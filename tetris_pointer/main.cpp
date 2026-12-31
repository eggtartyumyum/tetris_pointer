#include <stdio.h>
#include <windows.h> // API 사용을 위한 헤더
#include <conio.h>

#include "pointer.h" // 내가 만든 파일을 include할때는 " " 로
#include "main.h"


void gotoxy(int x, int y) {
    COORD Pos; // 커서의 좌표를 저장하는 구조체
    Pos.X = x;
    Pos.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), Pos);
}

void setcolor(int text_color, int bg_color)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), text_color + (bg_color << 4));
}


//background  작업한 내용을 배열로 다 바꿔보자
// background[j][i]  --->  *(*(background + j) + i)

void make_background() // background 가로 22줄을 실행하기 위한 for문
{
    for (int j = 0; j < 22; j++)
    {
        for (int i = 0; i < 12; i++) // background 세로 12줄을 실행하기 위한 for문
        {
            //if (background[j][i] > 0) // background = 1이면 *를 출력
            if (*(*(background + j) + i) > 0)
            {
                //if (background[j][i] > 1)
                if (*(*(background + j) + i) > 1)
                {
                    setcolor(*(*(background + j) + i), 0);
                    gotoxy(i, j);
                    printf("*");
                }
                else if (*(*(background + j) + i) == 1)
                {
                    setcolor(7, 0);
                    gotoxy(i, j);
                    printf("*");
                }
            }



            else if (*(*(background + j) + i) == 0)
            {
                setcolor(7, 0);
                gotoxy(i, j);
                printf("-");
            }
        }

    }
}


void make_background_value()
{
    for (int j = 0; j < 22; j++)
    {
        for (int i = 0; i < 12; i++)
        {

            if (*(*(background + j) + i) > 1)
            {
                setcolor(*(*(background + j) + i), 0);
                gotoxy(i + 15, j);
            }
            else
            {
                setcolor(7, 0);
                gotoxy(i + 15, j);
            }

            printf("%d", *(*(background + j) + i));

        }
    }
}



// 테트리스 블락을 출력하기 위한 함수
void make_block(global_variable_t* global_var_p) // x, y: background에서 블락 제일 왼쪽, 위를 가리키는 위치 값
{
    block_variable_t* block_var_p = global_var_p->block_var_p;

    for (int j = 0; j < 4; j++) // j: 가로줄 출력
    {
        for (int i = 0; i < 4; i++) // i: 세로줄 출력
        {
            if (block[block_var_p->which_block][block_var_p->rotate][j][i] == 1)
            {
                gotoxy(i + block_var_p->x, j + block_var_p->y);
                setcolor(color_array[block_var_p->which_block], 0);
                printf("*");
                
            }
        }
    }
}

void delete_block(global_variable_t* global_var_p)
{
    block_variable_t* block_var_p = global_var_p->block_var_p;
    ghost_variable_t* ghost_var_p = global_var_p->ghost_var_p;

    ghost_var_p->prev_x = block_var_p->x; // 현재 x를 prev_x에 업데이트해둠

    ghost_var_p->prev_rotate = block_var_p->rotate;
    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[block_var_p->which_block][block_var_p->rotate][j][i] == 1)
            {
                if (background[j + block_var_p->y][i + block_var_p->x] != 1)
                {
                    gotoxy(i + block_var_p->x, j + block_var_p->y);
                    setcolor(7, 0);  // 7 : gray color
                    printf("-");
                }
                else
                {
                    gotoxy(i + block_var_p->x, j + block_var_p->y);
                    setcolor(7, 0);  // 7 : gray color
                    printf("*");
                }
            }
        }
    }
}

// make ghost block
void make_ghost_block(global_variable_t* global_var_p, int x, int y) // x, y : 백그라운드에서 블락 제일 왼쪽/위를 가리키는 위치 값
{
    block_variable_t* block_var_p = global_var_p->block_var_p;
    ghost_variable_t* ghost_var_p = global_var_p->ghost_var_p;

    ghost_var_p->prev_ghost_y = y ;

    for (int j = 0; j < 4; j++) // j : 가로줄 출력
    {
        for (int i = 0; i < 4; i++) // i : 세로줄 출력
        {
            if (block[block_var_p->which_block][block_var_p->rotate][j][i] == 1)
            {
                gotoxy(i + x, j + y);
                setcolor(8, 0);  // red color
                printf("*");
            }
        }
    }
}

// delete ghost block  // 수정필요
void delete_ghost_block(global_variable_t* global_var_p, int x, int y)
{
    block_variable_t* block_var_p = global_var_p->block_var_p;
    ghost_variable_t* ghost_var_p = global_var_p->ghost_var_p;

    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[block_var_p->which_block][ghost_var_p->prev_rotate][j][i] == 1)
            {
                if (background[j + y][i + x] == 0) 
                {
                    gotoxy(i + x, j + y);
                    setcolor(7, 0);  
                    printf("-");
                }
            }
        }
    }
}



int overlap_check(global_variable_t* global_var_p, int x, int y)
{
    block_variable_t* block_var_p = global_var_p->block_var_p;
    //block_var_p->y += overlap_check_for_ghost; 

    int overlap_count = 0;

    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[block_var_p->which_block][block_var_p->rotate][j][i] >= 1 && background[j + y][i + x] > 0)
            {
                overlap_count++;
            }
        }
    }
   
    return overlap_count;
}

int overlap_check_rotate(global_variable_t* global_var_p)
{
    block_variable_t* block_var_p = global_var_p->block_var_p;

    int overlap_count = 0;
    int rotate_temp = block_var_p->rotate;
    rotate_temp++;
    if (rotate_temp == 4)
    {
        rotate_temp = 0;
    }


    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[block_var_p->which_block][rotate_temp][j][i] == 1 && background[j + block_var_p->y][i + block_var_p->x] > 0) // 여기 강사님은 > 1로 되있음
            {
                overlap_count++;

            }
        }
    }

    return overlap_count;
}



// insert_block: 블락값 1을 백그라운드 배열에 집어넣는다
void insert_block(global_variable_t* global_var_p)
{
    block_variable_t* block_var_p = global_var_p->block_var_p;

    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[block_var_p->which_block][block_var_p->rotate][j][i] == 1) // 블락값이 1이면
            {
                background[j + block_var_p->y][i + block_var_p->x] = color_array[block_var_p->which_block];
               
            }
        }
    }
}


void line_check(global_variable_t* global_var_p, int line_num)
{
    block_variable_t* block_var_p = global_var_p->block_var_p;

    int block_number_in_line = 0;

    // 20번줄(line_num) 10개를 체크해서 별이 몇 개인지 counting한다
    for (int i = 0; i < 10; i++)
    {
        if (background[line_num][i + 1] > 1)
        {
            block_number_in_line++;
        }
    }

    if (block_number_in_line == 10)
    {
        //그 줄(20번줄) 위의 모든 줄을 copy한다. (19번줄 -> 20번줄, 18번줄-> 19번줄 ...)
        for (int j = line_num; j > 1; j--)
        {
            // 위(19번)의 줄의 10개 값을 아래 줄(20번줄)에 모두 복사한다
            for (int i = 0; i < 10; i++)
            {
                background[j][i + 1] = background[j - 1][i + 1]; // 19번줄을 20번 줄로 쭈욱 내리고,, 18번줄을 19번 줄로 내리고... 반복
            }

        }

        //백그라운드의 백그라운드 값을 다시 업데이트한다
        make_background();
        make_background_value();

        block_var_p->total_score += 10;
        caculate_score(block_var_p->total_score);



    }
}

void caculate_score(int score)
{
    gotoxy(0, 25);
    printf("Total Score = %d", score);
}

void preview_block(global_variable_t* global_var_p)
{
    block_variable_t* block_var_p = global_var_p->block_var_p;

    for (int j = 0; j < 4; j++) // j: 가로줄 출력
    {
        for (int i = 0; i < 4; i++) // i: 세로줄 출력
        {
            if (block[block_var_p->preview_block_num][block_var_p->rotate][j][i] == 1)
            {
                gotoxy(i + 30, j);
                setcolor(color_array[block_var_p->preview_block_num], 0);
                printf("*");
            }
            else if (block[block_var_p->preview_block_num][block_var_p->rotate][j][i] == 0)
            {
                gotoxy(i + 30, j);
                setcolor(7, 0);
                printf("-");
            }
        }
    }

}

int find_y_for_ghost_block(global_variable_t* global_var_p)
{
    block_variable_t* block_var_p = global_var_p->block_var_p;

    int overlap_check_for_ghost = 1;

    while (1)
    {
        int overlap_count = overlap_check(global_var_p, block_var_p->x, block_var_p->y + overlap_check_for_ghost); // 임시로 아래쪽(y+1)을 overlap 이 있는지 체크한다.
        if (overlap_count == 0) // 아래쪽이 overlap 이 없을 때 블락을 지우고 그린다.
        {
            overlap_check_for_ghost++;
        }
        else
        {
            overlap_check_for_ghost--;

            break;
        }
    }

    return overlap_check_for_ghost;
}



char temp_background_line[10] = { 1, 1, 0, 1, 1, 1, 0, 1, 1, 0 };
// 제일 밑의 줄을 하나 추가하고 모든 줄을 위로 올리는 함수
void insert_line()
{
    for (int j = 1; j < 20; j++)
    {
        for (int i = 0; i < 10; i++)
        {
            background[j][i + 1] = background[j + 1][i + 1]; // 2번줄을 1번줄로 올리고, 3번줄을 2번줄로 올리고 ... 반복

        }
    }

    for (int i = 0; i < 10; i++)
    {
        background[20][i + 1] = temp_background_line[i];
    }

    make_background();
    make_background_value();
}


void ghost_block(global_variable_t* global_var_p)
{
    block_variable_t* block_var_p = global_var_p->block_var_p;
    ghost_variable_t* ghost_var_p = global_var_p->ghost_var_p;

    delete_ghost_block(global_var_p, ghost_var_p->prev_x, ghost_var_p->prev_ghost_y);
    //delete_ghost_block(global_var_p);
    int overlap_check_for_ghost_after = find_y_for_ghost_block(global_var_p);
    make_ghost_block(global_var_p, block_var_p->x, block_var_p->y + overlap_check_for_ghost_after);
}



void init_func(global_variable_t* global_var_p)
{
    block_variable_t* block_var_p = global_var_p->block_var_p;
    ghost_variable_t* ghost_var_p = global_var_p->ghost_var_p;


    block_var_p->x = 3;
    block_var_p->y = 1;
    block_var_p->count = 0;
    block_var_p->rotate = 0;
    block_var_p->which_block = 0;
    block_var_p->total_score = 0;
    block_var_p->preview_block_num = 1;
    block_var_p->overlap_check_for_ghost = 1;

    //----------------------------

    //----------------------------
}



void main()
{

    global_variable_t* global_var_p = &global_var;
    global_var_p->ghost_var_p = &ghost_var;
    global_var_p->block_var_p = &block_var;
    
    block_variable_t* block_var_p = global_var_p->block_var_p;
    ghost_variable_t* ghost_var_p = global_var_p->ghost_var_p;
    
    init_func(global_var_p);


    make_background();
    make_background_value();
    preview_block(global_var_p);
    caculate_score(0);

    //  ghost_delete_block(); point를 이용할때는 .이 아니라 화살표 -> 이용
    make_block(global_var_p);
    ghost_block(global_var_p);


    while (1)    // while문 안의 괄호에 0이 아닌 숫자 넣으면 참이다...?
    {
        if (_kbhit())
        {
            char key = _getch();

            if (key == 'a')
            {
                int overlap_count = overlap_check(global_var_p, block_var_p->x - 1, block_var_p->y);
                if (overlap_count == 0)
                {
                    delete_block(global_var_p);
                    global_var_p->block_var_p->x--;
                    ghost_block(global_var_p);
                    make_block(global_var_p);

                }

            }
            else if (key == 'd')
            {
                int overlap_count = overlap_check(global_var_p, global_var_p->block_var_p->x + 1, global_var_p->block_var_p->y);
                if (overlap_count == 0)
                {
                    delete_block(global_var_p);
                    global_var_p->block_var_p->x++;
                    ghost_block(global_var_p);
                    make_block(global_var_p);
                }
            }
            else if (key == 's')
            {
                int overlap_count = overlap_check(global_var_p, global_var_p->block_var_p->x, global_var_p->block_var_p->y + 1);
                if (overlap_count == 0)
                {
                    delete_block(global_var_p);
                    global_var_p->block_var_p->y++;
                    make_block(global_var_p);
                }
            }
            else if (key == ' ')
            {
                while (1)
                {
                    int overlap_count = overlap_check(global_var_p, global_var_p->block_var_p->x, global_var_p->block_var_p->y + 1); // 임시로 아래쪽(y+1)을 overlap이 있는지 체크한다
                    if (overlap_count == 0) // 아래쪽 overlap이 없을 때 블락을 지우고 그린다
                    {
                        delete_block(global_var_p);
                        global_var_p->block_var_p->y++;
                        make_block(global_var_p);
                    }

                    else
                    {
                        break;
                    }

                    Sleep(10);
                }

            }
            else if (key == 'r')
            {
                int overlap_count = overlap_check_rotate(global_var_p);
                if (overlap_count == 0)
                {
                    delete_block(global_var_p);
                    global_var_p->block_var_p->rotate++;
                    if (global_var_p->block_var_p->rotate == 4)
                    {
                        global_var_p->block_var_p->rotate = 0;
                    }
                    ghost_block(global_var_p);
                    make_block(global_var_p);
                }
            }
            else if (key == 'i')
            {
                // 제일 밑에 있는 줄을 임의로 채운다
                // 그리고 기존의 블락들은 한 줄씩 위로 올린다.

                insert_line();
            }
        }
        //--------------------------------
        if (global_var_p->block_var_p->count == 30)
        {
            global_var_p->block_var_p->count = 0;

            int overlap_count = overlap_check(global_var_p, global_var_p->block_var_p->x, global_var_p->block_var_p->y + 1); // 임시로 아래쪽(y+1)을 overlap이 있는지 체크한다
            if (overlap_count == 0) // 아래쪽 overlap이 없을 때 블락을 지우고 그린다
            {

                delete_block(global_var_p);
                global_var_p->block_var_p->y++;
                make_block(global_var_p);
            }



            else // 블락이 바닥에 닿았을 대 블락을 새로 내린다
            {
                insert_block(global_var_p); // background에 블락값을 넣는다
                make_background_value(); // 백그라운드 값을 출력한다


                // 각 라인을 체크하여 10개가 있으면 그 줄을 지우고 내린다.
                for (int i = 1; i < 21; i++)
                {
                    line_check(global_var_p, i);
                }
                //line_check(19);
                //line_check(20); // 20번 줄이 모두 찼는지 체크한다
                //

                // 새로 내리기 위한 초기화 작업
                global_var_p->block_var_p->x = 3;
                global_var_p->block_var_p->y = 1;
                global_var_p->block_var_p->rotate = 0;

                global_var_p->block_var_p->which_block = global_var_p->block_var_p->preview_block_num;

                global_var_p->block_var_p->preview_block_num++;

                if (global_var_p->block_var_p->preview_block_num == which_block_counting)
                {
                    global_var_p->block_var_p->preview_block_num = 0;
                }
                preview_block(global_var_p);
                make_block(global_var_p);

                //ghost_delete_block();


                 // 바닥에 닿았을 때 바로 ghost block 을 만든다.
                int overlap_check_for_ghost_after = find_y_for_ghost_block(global_var_p);
                //make_ghost_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y + overlap_check_for_ghost_after);
                make_ghost_block(global_var_p, block_var_p->x, block_var_p->y + overlap_check_for_ghost_after);
                //----------------------

            }

        }
        ////--------------------------------

        global_var_p->block_var_p->count++; // count1++ == count = count + 1 != (count1 + 1)
        Sleep(10);
        //--------------------------------

    }
}
