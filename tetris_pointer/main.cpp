#include <stdio.h>
#include <windows.h> // API 사용을 위한 헤더
#include <conio.h>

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



//char block_L[4][4] =
//{
//    { 0, 0, 0, 0 },
//    { 0, 1, 0, 0 },
//    { 0, 1, 1, 1 },
//    { 0, 0, 0, 0 }
//};

//for(int k=0 ; k<10 ; k++)
//{
//    for (int j = 0; j < 4; j++)
//    {
//        for (int i = 0; i < 4; i++)
//        {
//            if (block_L[j][i] == 1)
//            {
//                gotoxy(i, j+k);
//                printf("*");
//            }
//            else if (block_L[j][i] == 0)
//            {
//                gotoxy(i, j+k);
//                printf("-");
//            }
//        }
//    }
// Sleep(1000);

//for (int j = 0 ; j < 4; j++)
//{
//    for (int i = 0; i < 4; i++)
//    {
//        if (block_L[j][i] == 1)
//        {
//            gotoxy(i, j + k);
//            printf(" ");
//        }
//        else if (block_L[j][i] == 0)
//        {
//            gotoxy(i, j + k);
//            printf(" ");
//        }
//    }
//}


//}




//for (int j = 0 ; j < 4; j++)
//{
//    for (int i = 0; i < 4; i++)
//    {
//        if (block_L[j][i] == 1)
//        {
//            gotoxy(i, j);
//            printf("*");
//        }
//        else if (block_L[j][i] == 0)
//        {
//            gotoxy(i, j);
//            printf("-");
//        }
//    }
//}
//
//Sleep(1000);

//for (int j = 0; j < 4; j++)
//{
//    for (int i = 0; i < 4; i++)
//    {
//        if (block_L[j][i] == 1)
//        {
//            gotoxy(i, j+1);
//            printf("*");
//        }
//        else if (block_L[j][i] == 0)
//        {
//            gotoxy(i, j+1);
//            printf("-");
//        }
//    }
//}

//Sleep(1000);

//for (int j = 0; j < 4; j++)
//{
//    for (int i = 0; i < 4; i++)
//    {
//        if (block_L[j][i] == 1)
//        {
//            gotoxy(i, j + 2);
//            printf("*");
//        }
//        else if (block_L[j][i] == 0)
//        {
//            gotoxy(i, j + 2);
//            printf("-");
//        }
//    }
//}
//make_block(0, 0);
//Sleep(1000); 

//delete_block(0, 0);
//make_block(0, 1);


char background[22][12] =
{
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 },
};

//char block_L[4][4] =
//{
//    { 0, 0, 0, 0 },
//    { 0, 1, 0, 0 },
//    { 0, 1, 1, 1 },
//    { 0, 0, 0, 0 }
//};  // 2차원 배열

// block_L[회전][가로줄][세로줄] (3차원 버전)
//char block_L[4][4][4] = {
//    {
//        { 0, 0, 0, 0 },
//        { 0, 1, 0, 0 },
//        { 0, 1, 1, 1 },
//        { 0, 0, 0, 0 }
//    },
//    {
//        { 0, 0, 0, 0 },
//        { 0, 1, 1, 0 },
//        { 0, 1, 0, 0 },
//        { 0, 1, 0, 0 }
//    },
//    {
//        { 0, 0, 0, 0 },
//        { 1, 1, 1, 0 },
//        { 0, 0, 1, 0 },
//        { 0, 0, 0, 0 }
//    },
//    {
//        { 0, 0, 1, 0 },
//        { 0, 0, 1, 0 },
//        { 0, 1, 1, 0 },
//        { 0, 0, 0, 0 }
//    },
//
//
//};

// 4차원 배열 block_L[블락 종류][회전][가로줄][세로줄]
char block[7][4][4][4] = {
    //블락 L
    {
        {
            { 0, 0, 0, 0 },
            { 0, 1, 0, 0 },
            { 0, 1, 1, 1 },
            { 0, 0, 0, 0 }
        },
        {
            { 0, 0, 0, 0 },
            { 0, 1, 1, 0 },
            { 0, 1, 0, 0 },
            { 0, 1, 0, 0 }
        },
        {
            { 0, 0, 0, 0 },
            { 1, 1, 1, 0 },
            { 0, 0, 1, 0 },
            { 0, 0, 0, 0 }
        },
        {
            { 0, 0, 1, 0 },
            { 0, 0, 1, 0 },
            { 0, 1, 1, 0 },
            { 0, 0, 0, 0 }
        }

    },
    // 블락 ㅁ
    {
        {
            { 0, 0, 0, 0 },
            { 0, 1, 1, 0 },
            { 0, 1, 1, 0 },
            { 0, 0, 0, 0 }
        },
        {
            { 0, 0, 0, 0 },
            { 0, 1, 1, 0 },
            { 0, 1, 1, 0 },
            { 0, 0, 0, 0 }
        },
        {
            { 0, 0, 0, 0 },
            { 0, 1, 1, 0 },
            { 0, 1, 1, 0 },
            { 0, 0, 0, 0 }
        },
        {
            { 0, 0, 0, 0 },
            { 0, 1, 1, 0 },
            { 0, 1, 1, 0 },
            { 0, 0, 0, 0 }
        }
    },
    // 블락 ㅡ
    {
        {
            { 0, 0, 1, 0 },
            { 0, 0, 1, 0 },
            { 0, 0, 1, 0 },
            { 0, 0, 1, 0 }
        },
        {
            { 0, 0, 0, 0 },
            { 0, 0, 0, 0 },
            { 1, 1, 1, 1 },
            { 0, 0, 0, 0 }
        },
        {
            { 0, 1, 0, 0 },
            { 0, 1, 0, 0 },
            { 0, 1, 0, 0 },
            { 0, 1, 0, 0 }
        },
        {
            { 0, 0, 0, 0 },
            { 1, 1, 1, 1 },
            { 0, 0, 0, 0 },
            { 0, 0, 0, 0 }
        }
    },
    //블락 ㅗ
    {
       {
           { 0, 0, 0, 0 },
           { 0, 0, 1, 0 },
           { 0, 1, 1, 1 },
           { 0, 0, 0, 0 }
       },
       {
           { 0, 0, 0, 0 },
           { 0, 1, 0, 0 },
           { 0, 1, 1, 0 },
           { 0, 1, 0, 0 }
       },
       {
           { 0, 0, 0, 0 },
           { 1, 1, 1, 0 },
           { 0, 1, 0, 0 },
           { 0, 0, 0, 0 }
       },
       {
           { 0, 0, 1, 0 },
           { 0, 1, 1, 0 },
           { 0, 0, 1, 0 },
           { 0, 0, 0, 0 }
       }

    },
    //블락 _|-
    {
       {
           { 0, 0, 0, 0 },
           { 0, 0, 1, 1 },
           { 0, 1, 1, 0 },
           { 0, 0, 0, 0 }
       },
       {
           { 0, 0, 0, 0 },
           { 0, 1, 0, 0 },
           { 0, 1, 1, 0 },
           { 0, 0, 1, 0 }
       },
       {
           { 0, 0, 0, 0 },
           { 0, 1, 1, 0 },
           { 1, 1, 0, 0 },
           { 0, 0, 0, 0 }
       },
       {
           { 0, 1, 0, 0 },
           { 0, 1, 1, 0 },
           { 0, 0, 1, 0 },
           { 0, 0, 0, 0 }
       }

    },
    //블락 뒤집힌 ㄴ
    {
        {
            { 0, 0, 0, 0 },
            { 0, 0, 0, 1 },
            { 0, 1, 1, 1 },
            { 0, 0, 0, 0 }
        },
        {
            { 0, 0, 0, 0 },
            { 0, 1, 0, 0 },
            { 0, 1, 0, 0 },
            { 0, 1, 1, 0 }
        },
        {
            { 0, 0, 0, 0 },
            { 1, 1, 1, 0 },
            { 1, 0, 0, 0 },
            { 0, 0, 0, 0 }
        },
        {
            { 0, 1, 1, 0 },
            { 0, 0, 1, 0 },
            { 0, 0, 1, 0 },
            { 0, 0, 0, 0 }
        }

    },
    //블락 -|_
    {
        {
            { 0, 0, 0, 0 },
            { 0, 1, 1, 0 },
            { 0, 0, 1, 1 },
            { 0, 0, 0, 0 }
        },
        {
            { 0, 0, 0, 0 },
            { 0, 0, 1, 0 },
            { 0, 1, 1, 0 },
            { 0, 1, 0, 0 }
        },
        {
            { 0, 0, 0, 0 },
            { 1, 1, 0, 0 },
            { 0, 1, 1, 0 },
            { 0, 0, 0, 0 }
        },
        {
            { 0, 0, 1, 0 },
            { 0, 1, 1, 0 },
            { 0, 1, 0, 0 },
            { 0, 0, 0, 0 }
        }

    }

};



void caculate_score(int score); // 프로토타입 선언

//int x = 3;
//int y = 1;
//int count = 0;
//int rotate = 0;
//int which_block = 0;  
const int which_block_counting = 7;
char color_array[which_block_counting] = { 4, 9, 2, 5, 6, 3, 8 };

//int total_score = 0;
//int preview_block_num = 1;
//int overlap_check_for_ghost = 1;

//int prev_x = 0;
//int prev_rotate = 0;
//int prev_ghost_y = 0;

struct ghost_variable
{
    int prev_x = 0;
    int prev_rotate = 0;
    int prev_ghost_y = 0;
};

struct ghost_variable ghost_var;

typedef struct
{
    int x;
    int y;
} position_x_y;

position_x_y pos_x_y;

typedef struct
{
    int count;
    int rotate;
    int which_block;
    int total_score;
    int preview_block_num;
    int overlap_check_for_ghost;
}block_variable;
block_variable block_var;


typedef struct // 이번에는 포인터로 선언해보자
{
    struct ghost_variable* ghost_var_p;
    position_x_y* pos_x_y_p;
    block_variable* block_var_p;

}global_variable;

global_variable global_var; // 40byte ? maybe?

global_variable* global_var_p; // 포인트로 선언하면 4byte가 잡힘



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
                //if (background[j][i] == 2)
                //{
                //    setcolor(4, 0);
                //    gotoxy(i, j);
                //    printf("*");
                //}
                //else if (background[j][i] == 3)
                //{
                //    setcolor(9, 0);
                //    gotoxy(i, j);
                //    printf("*");
                //}
                //else if (background[j][i] == 4)
                //{
                //    setcolor(10, 0);
                //    gotoxy(i, j);
                //    printf("*");
                //}
                //else if (background[j][i] == 5)
                //{
                //    setcolor(13, 0);
                //    gotoxy(i, j);
                //    printf("*");
                //}
                //else if (background[j][i] == 6)
                //{
                //    setcolor(6, 0);
                //    gotoxy(i, j);
                //    printf("*");
                //}
                //else if (background[j][i] == 7)
                //{
                //    setcolor(1, 0);
                //    gotoxy(i, j);
                //    printf("*");
                //}
                //else if (background[j][i] == 8)
                //{
                //    setcolor(2, 0);
                //    gotoxy(i, j);
                //    printf("*");
                //}
                //else
                //setcolor(7, 0);
                //gotoxy(i, j);
                //printf("*");
            }



            else if (*(*(background + j) + i) == 0)
            {
                setcolor(7, 0);
                gotoxy(i, j);
                printf("-");
            }
            //else if (background[j][i] == 2)
            //{
            //    setcolor(4, 0);
            //    gotoxy(i, j);
            //    printf("*");
            //}
            //else if (background[j][i] == 3)
            //{
            //    setcolor(9, 0);
            //    gotoxy(i, j);
            //    printf("*");
            //}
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



            //    if (background[j][i] > 0)
            //    {
            //        if ((i > 0 && i < 11) && (j > 0 && j < 21))
            //        { 
            //            if (background[j][i] == 2)
            //            {
            //                setcolor(4, 0);
            //                gotoxy(i + 15, j);
            //                printf("2");
            //            }
            //            else if (background[j][i] == 3)
            //            {
            //                setcolor(9, 0);
            //                gotoxy(i + 15, j);
            //                printf("3");
            //            }
            //            else if (background[j][i] == 4)
            //            {
            //                setcolor(10, 0);
            //                gotoxy(i + 15, j);
            //                printf("4");
            //            }
            //            else if (background[j][i] == 5)
            //            {
            //                setcolor(13, 0);
            //                gotoxy(i + 15, j);
            //                printf("5");
            //            }
            //            else if (background[j][i] == 6)
            //            {
            //                setcolor(6, 0);
            //                gotoxy(i + 15, j);
            //                printf("6");
            //            }
            //            else if (background[j][i] == 7)
            //            {
            //                setcolor(1, 0);
            //                gotoxy(i + 15, j);
            //                printf("7");
            //            }
            //            else if (background[j][i] == 8)
            //            {
            //                setcolor(2, 0);
            //                gotoxy(i + 15, j);
            //                printf("8");
            //            }
            //           //gotoxy(i + 15, j);
            //           //printf("1");
            //        }
            //        else
            //        {
            //            setcolor(7, 0);
            //            gotoxy(i + 15, j);
            //            printf("1");
            //        }
            //    }

            //    else
            //    {
            //        setcolor(7, 0);
            //        gotoxy(i + 15, j);
            //        printf("0");
            //    }

        }
    }
}


//void make_background_value()
//{
//    for (int j = 1; j < 21; j++)
//    {
//        for (int i = 1; i < 11; i++)
//        {
//            if (background[j][i] == 1)
//            {
//                setcolor(4, 0);
//                gotoxy(i + 15, j);
//                printf("1");
//            }
//            
//            else
//            {
//                setcolor(7, 0);
//                gotoxy(i + 15, j);
//                printf("0");
//            }
//            
//        }
//    }
//    for (int j = 0; j < 22; j++)
//    {
//        setcolor(7, 0);
//        gotoxy(15, j);
//        printf("1");
//
//        setcolor(7, 0);
//        gotoxy(26, j);
//        printf("1");
//    }
//    for (int i = 1; i < 11; i++)
//    {
//        setcolor(7, 0);
//        gotoxy(i + 15, 0);
//        printf("1");
//
//        setcolor(7, 0);
//        gotoxy(i + 15, 21);
//        printf("1");
//    }
//  
//} 내가만든버전

// 테트리스 블락을 출력하기 위한 함수
void make_block(int x, int y) // x, y: background에서 블락 제일 왼쪽, 위를 가리키는 위치 값
{

    for (int j = 0; j < 4; j++) // j: 가로줄 출력
    {
        for (int i = 0; i < 4; i++) // i: 세로줄 출력
        {
            if (block[global_var_p->block_var_p->which_block][global_var_p->block_var_p->rotate][j][i] == 1)
            {
                gotoxy(i + x, j + y);
                setcolor(color_array[global_var_p->block_var_p->which_block], 0);
                printf("*");
                //if (which_block == 0)
                //{
                //    gotoxy(i + x, j + y);
                //    setcolor(4, 0); // red color
                //    printf("*");
                //}
                //else if (which_block == 1)
                //{
                //    gotoxy(i + x, j + y);
                //    setcolor(9, 0); // blue color
                //    printf("*");
                //}
                //else if (which_block == 2)
                //{
                //    gotoxy(i + x, j + y);
                //    setcolor(10, 0); // green color
                //    printf("*");
                //}
                //else if (which_block == 3)
                //{
                //    gotoxy(i + x, j + y);
                //    setcolor(13, 0); // purple color
                //    printf("*");
                //}
                //else if (which_block == 4)
                //{
                //    gotoxy(i + x, j + y);
                //    setcolor(6, 0); // yellow color
                //    printf("*");
                //}
                //else if (which_block == 5)
                //{
                //    gotoxy(i + x, j + y);
                //    setcolor(1, 0); // blue color
                //    printf("*");
                //}
                //else if (which_block == 6)
                //{
                //    gotoxy(i + x, j + y);
                //    setcolor(2, 0); // gray color
                //    printf("*");
                //}
            }

            //else if (block_L[j][i] == 0)
            //{
            //    gotoxy(i + x, j + y);
            //    printf("-");
            //}
        }
    }
}

//블락을 지우는 함수
//void delete_block(int x, int y)
//{
// 
//    for (int j = 0; j < 4; j++)
//    {
//        for (int i = 0; i < 4; i++)
//        {
//            if (block_L[j][i] == 1 && background[j + y][i + x] == 1)
//            {
//                gotoxy(i + x, j + y);
//                setcolor(7, 0); // gray color
//                printf("*");
//            }
//            else if (block_L[j][i] == 1 && background[j + y][i + x] == 0)
//            {
//                gotoxy(i + x, j + y);
//                setcolor(7, 0); // gray color
//                printf("-");
//            }
//            //else if (block_L[j][i] == 0)
//            //{
//            //    gotoxy(i + x, j + y);
//            //    printf("-");
//            //}
//        }
//    }
//} // 12.24 목 ver



void delete_block(int x, int y)
{
    //현재 x값을 이전 x값으로 사용하기 위해서 저장해둔다.
    global_var_p->ghost_var_p->prev_x = x; // 현재 x를 prev_x에 업데이트해둠

    global_var_p->ghost_var_p->prev_rotate = global_var_p->block_var_p->rotate;
    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[global_var_p->block_var_p->which_block][global_var_p->block_var_p->rotate][j][i] == 1)
            {
                if (background[j + y][i + x] != 1)
                {
                    gotoxy(i + x, j + y);
                    setcolor(7, 0);  // 7 : gray color
                    printf("-");
                }
                else
                {
                    gotoxy(i + x, j + y);
                    setcolor(7, 0);  // 7 : gray color
                    printf("*");
                }
            }
            //else if (block_L[j][i] == 0)
            //{
            //    gotoxy(i + x, j + y);
            //    printf("-");
            //}
        }
    }
}

// 강사님 버전 make ghost block
void make_ghost_block(int x, int y) // x, y : 백그라운드에서 블락 제일 왼쪽/위를 가리키는 위치 값
{
    global_var_p->ghost_var_p->prev_ghost_y = y;

    for (int j = 0; j < 4; j++) // j : 가로줄 출력
    {
        for (int i = 0; i < 4; i++) // i : 세로줄 출력
        {
            if (block[global_var_p->block_var_p->which_block][global_var_p->block_var_p->rotate][j][i] == 1)
            {
                gotoxy(i + x, j + y);
                setcolor(8, 0);  // red color
                printf("*");
            }
        }
    }
}

// 강사님 버전 delete ghost block
void delete_ghost_block(int x, int y)
{
    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[global_var_p->block_var_p->which_block][global_var_p->ghost_var_p->prev_rotate][j][i] == 1)
            {
                if (background[j + y][i + x] == 0)
                {
                    gotoxy(i + x, j + y);
                    setcolor(7, 0);  // 7 : gray color
                    printf("-");
                }
            }
        }
    }
}

//setcolor(7, 0);  // blue color
int overlap_check(int x, int y)
{
    int overlap_count = 0;

    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[global_var_p->block_var_p->which_block][global_var_p->block_var_p->rotate][j][i] >= 1 && background[j + y][i + x] > 0)
            {
                overlap_count++;

                //gotoxy(i + x, j + y);
                //setcolor(9, 0); // 9 : 밝은 blue
                //printf("*");
            }
        }
    }

    //gotoxy(1, 25);
    //printf("overlap_count = %d ", overlap_count);

    return overlap_count;
}

int overlap_check_rotate(int x, int y, int rotate)
{
    int overlap_count = 0;
    int rotate_temp = rotate;
    rotate_temp++;
    if (rotate_temp == 4)
    {
        rotate_temp = 0;
    }


    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[global_var_p->block_var_p->which_block][rotate_temp][j][i] == 1 && background[j + y][i + x] > 0) // 여기 강사님은 > 1로 되있음
            {
                overlap_count++;

            }
        }
    }

    return overlap_count;
}

// insert_block: 블락값 1을 백그라운드 배열에 집어넣는다
void insert_block(int x, int y)
{
    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block[global_var_p->block_var_p->which_block][global_var_p->block_var_p->rotate][j][i] == 1) // 블락값이 1이면
            {
                background[j + y][i + x] = color_array[global_var_p->block_var_p->which_block];
                //if (which_block == 0)
                //{
                //    background[j + y][i + x] = 2;
                //}
                //else if (which_block == 1)
                //{
                //    background[j + y][i + x] = 3;
                //}
                //else if (which_block == 2)
                //{
                //    background[j + y][i + x] = 4;
                //}
                //else if (which_block == 3)
                //{
                //    background[j + y][i + x] = 5;
                //}
                //else if (which_block == 4)
                //{
                //    background[j + y][i + x] = 6;
                //}
                //else if (which_block == 5)
                //{
                //    background[j + y][i + x] = 7;
                //}
                //else if (which_block == 6)
                //{
                //    background[j + y][i + x] = 8;
                //}
                //background[j + y][i + x] = 1; // x/y를 기준으로 하는 i/j 위치에 값을 넣는다

            }
        }
    }
}


////setcolor(9, 0); // blue color
//int overlap_check(int x, int y)
//{
//    int overlap_count = 0;
//
//    for (int j = 0; j < 4; j++)
//    {
//        for (int i = 0; i < 4; i++)
//        { 
//            if (block_L[j][i] == 1 && background[j+y][i+x] == 1)
//            {
//                overlap_count++;
//                gotoxy(i + x, j + y);
//                setcolor(9, 0); //blue color
//                printf("*");
//            }
//        }
//    }
//    
//    gotoxy(1, 25);
//    printf("overlap_count = %d", overlap_count);
//
//    return overlap_count;
//
//} // 12.24 목 ver


//int x = 3;
//int y = 1;
//int count = 0;
//int rotate = 0;

// bit: 1과 0 => 8 bit (1 1 1 1_0 0 0 0) -> 1 byte -> 헥사(0xf0) : 16 bit
// 32bit 기준 (변수를 담는 공간 - 메모리) char: 1 byte, short: 2 byte,  

// %d 정수, %c 문자, %a 문자열, %x 헥사, %p 포인터 
// \n: 줄내리기, \r: 캐리지리턴 , \b: back, \t: tab


// for(a; b; c)
// {
// d
// }
// a: 초기값, b: 조건, c: 증감, d: 실행 
// a -> b -> d, c -> b -> d, c -> b -> d

void line_check(int line_num)
{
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

        global_var_p->block_var_p->total_score += 10;
        caculate_score(global_var_p->block_var_p->total_score);



    }
}

void caculate_score(int score)
{
    gotoxy(0, 25);
    printf("Total Score = %d", score);
}

void preview_block()
{
    for (int j = 0; j < 4; j++) // j: 가로줄 출력
    {
        for (int i = 0; i < 4; i++) // i: 세로줄 출력
        {
            if (block[global_var_p->block_var_p->preview_block_num][global_var_p->block_var_p->rotate][j][i] == 1)
            {
                gotoxy(i + 30, j);
                setcolor(color_array[global_var_p->block_var_p->preview_block_num], 0);
                printf("*");
            }
            else if (block[global_var_p->block_var_p->preview_block_num][global_var_p->block_var_p->rotate][j][i] == 0)
            {
                gotoxy(i + 30, j);
                setcolor(7, 0);
                printf("-");
            }
        }
    }

}

// 강사님 버전 ghost block 함수 
int find_y_for_ghost_block(int x, int y)
{
    global_var_p->block_var_p->overlap_check_for_ghost = 1;

    while (1)
    {
        int overlap_count = overlap_check(x, y + global_var_p->block_var_p->overlap_check_for_ghost); // 임시로 아래쪽(y+1)을 overlap 이 있는지 체크한다.
        if (overlap_count == 0) // 아래쪽이 overlap 이 없을 때 블락을 지우고 그린다.
        {
            global_var_p->block_var_p->overlap_check_for_ghost++;
        }
        else
        {
            global_var_p->block_var_p->overlap_check_for_ghost--;

            break;
        }
    }

    return global_var_p->block_var_p->overlap_check_for_ghost;
}

// 강사님 버전


//유빈스 버전 ghost block
//void ghost_block()
//{
//    int prev_y = y; // 현재 위치 복사하기
//
//    while (1)
//    {
//        int overlap_count = overlap_check(x, prev_y + 1); //아래쪽에 블록이 있는지 검사하기
//
//        if (overlap_count == 0)
//        {
//            prev_y++;
//        }
//        else
//        {
//            break;
//        }
//    }
//
//    for (int j = 0; j < 4; j++) //계산한 위치에 블록 그리기
//    {
//        for (int i = 0; i < 4; i++)
//        {
//            if (block[which_block][rotate][j][i] == 1)
//            {
//                gotoxy(i + x, j + prev_y);
//                setcolor(8, 0);
//                printf("*");
//            }
//        }
//    }
//}
// 여기까지 유빈스버전



    //int overlap_check_for_ghost = 1;
    //while (1)
    //{
    //    int overlap_count = overlap_check(x, y + overlap_check_for_ghost); // 임시로 아래쪽(y+1)을 overlap이 있는지 체크한다
    //    if (overlap_count == 0) // 아래쪽 overlap이 없을 때 블락을 지우고 그린다
    //    {
    //        overlap_check_for_ghost++;
    //    }
    //    else
    //    {
    //        delete_block(x, y + overlap_check_for_ghost);
    //        //y++;
    //        make_block(x, y + overlap_check_for_ghost);

    //        break;
    //    }
    //}
// 여기는 쓰잘데기 없는거


// 이것도 유빈스 버전
//void ghost_delete_block()
//{
//    make_background();
//    ghost_block();
//    make_block(x, y);
//}
//이것도 유빈스 버전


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

// 요거는 강사님 추가 버전 ghost block
void ghost_block(int x, int y)
{
    delete_ghost_block(global_var_p->ghost_var_p->prev_x, global_var_p->ghost_var_p->prev_ghost_y);
    int overlap_check_for_ghost_after = find_y_for_ghost_block(x, y);
    make_ghost_block(x, y + overlap_check_for_ghost_after);
}
//  요거는 강사님 추가 버전 ghost block


void init_func()
{
    global_var_p = &global_var;
    global_var_p->ghost_var_p = &ghost_var;
    global_var_p->pos_x_y_p = &pos_x_y;
    global_var_p->block_var_p = &block_var;


    global_var_p->pos_x_y_p->x = 3;
    global_var_p->pos_x_y_p->y = 1;
    global_var_p->block_var_p->count = 0;
    global_var_p->block_var_p->rotate = 0;
    global_var_p->block_var_p->which_block = 0;
    global_var_p->block_var_p->total_score = 0;
    global_var_p->block_var_p->preview_block_num = 1;
    global_var_p->block_var_p->overlap_check_for_ghost = 1;

    //----------------------------

    //----------------------------
}

//void pointer_func()
//{
//    //------------------------------------ 12/30 wed 15:30부터 시작한내용
//    char bb = 3; // bb는 일반 변수, 그냥 값을 가리키는...
//    char* aa; // aa는 point 변수
//    aa = &bb;  // bb가 어디있는지 위치
//
//    char cc;
//    cc = *aa; //포인트변수가 갖는 값을 추출
//    printf("bb=%d, aa=%p, cc=%d", bb, aa, cc);
//
//
//    // 1차원 배열과 포인터 관계
//    char aaa[3] = { 1, 2, 3 }; // 1 byte
//    printf("aaa = %p aaa[0] = %d, aaa[1] = %d \n", aaa, *(aaa + 0), *(aaa + 1));
//
//    int bbb[3] = { 4, 5, 6 }; // 4 byte
//    printf("bbb = %p, bbb[0] = %d \n", bbb, *(bbb + 0), *(bbb + 1));
//    printf("bbb[1] = %d(%d), bbb[2] = %d(%d) \n", bbb[1], *(bbb + 1), bbb[2], *(bbb + 2));
//
//
//    // 2차원 배열과 포인터 관계
//    int ccc[2][3] = {
//        { 1, 2, 3 },
//        { 4, 5, 6 }
//    };
//
//    printf("ccc[0][1] = %d, *(ccc[0] + 1) = %d, *(*(ccc+0) + 1) = %d \n", ccc[0][1], *(ccc[0] + 1), *(*(ccc + 0) + 1));
//
//
//    // 3차원 배열과 포인터와의 관계
//
//    int ddd[2][2][3] = {
//        {
//            { 1, 2, 3 },
//            { 4, 5, 6 }
//        },
//        {
//            { 7, 8, 9 },
//            { 'a', 'b', 'c' }
//        }
//
//    };
//
//    printf("ddd[0][1][1] = %d, *(ddd[0][1] + 1) = %d \n", ddd[0][1][1], *(ddd[0][1] + 1));
//    printf("ddd[1][1][2] = %c, *(ddd[1][1] + 2) = %c \n", ddd[1][1][2], *(ddd[1][1] + 2));
//    printf("*(ddd[1][1] + 2) = %c, *(*(ddd[1]+1) + 2) = %c \n", *(ddd[1][1] + 2), *(*(ddd[1] + 1) + 2));
//    //printf(" \n", ); 두줄 더 있는데 놓쳤어 엉엉
//}

void main()
{




    //------------------------------------
    init_func();

    make_background();
    make_background_value();
    preview_block();
    caculate_score(0);

    //  ghost_delete_block(); point를 이용할때는 .이 아니라 화살표 -> 이용
    make_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
    ghost_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);


    while (1)    // while문 안의 괄호에 0이 아닌 숫자 넣으면 참이다...?
    {
        if (_kbhit())
        {
            char key = _getch();

            if (key == 'a')
            {
                int overlap_count = overlap_check(global_var_p->pos_x_y_p->x - 1, global_var_p->pos_x_y_p->y);
                if (overlap_count == 0)
                {

                    //ghost_delete_block();
                    delete_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
                    global_var_p->pos_x_y_p->x--;
                    ghost_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
                    make_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);

                }

            }
            else if (key == 'd')
            {
                int overlap_count = overlap_check(global_var_p->pos_x_y_p->x + 1, global_var_p->pos_x_y_p->y);
                if (overlap_count == 0)
                {
                    delete_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
                    global_var_p->pos_x_y_p->x++;
                    //ghost_delete_block();
                    ghost_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
                    make_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
                }
            }
            else if (key == 's')
            {
                int overlap_count = overlap_check(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y + 1);
                if (overlap_count == 0)
                {
                    delete_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
                    global_var_p->pos_x_y_p->y++;
                    //ghost_delete_block();
                    make_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
                }
            }
            else if (key == ' ')
            {
                while (1)
                {
                    int overlap_count = overlap_check(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y + 1); // 임시로 아래쪽(y+1)을 overlap이 있는지 체크한다
                    if (overlap_count == 0) // 아래쪽 overlap이 없을 때 블락을 지우고 그린다
                    {
                        delete_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
                        global_var_p->pos_x_y_p->y++;
                        //ghost_delete_block();
                        make_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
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
                int overlap_count = overlap_check_rotate(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y, global_var_p->block_var_p->rotate);
                if (overlap_count == 0)
                {
                    delete_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
                    global_var_p->block_var_p->rotate++;
                    if (global_var_p->block_var_p->rotate == 4)
                    {
                        global_var_p->block_var_p->rotate = 0;
                    }
                    //ghost_delete_block();
                    ghost_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
                    make_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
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

            int overlap_count = overlap_check(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y + 1); // 임시로 아래쪽(y+1)을 overlap이 있는지 체크한다
            if (overlap_count == 0) // 아래쪽 overlap이 없을 때 블락을 지우고 그린다
            {

                delete_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
                global_var_p->pos_x_y_p->y++;
                //ghost_delete_block();
                make_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
            }





            //if(y < 18)
            //{ 
            //    delete_block(x, y);
            //    y++;
            //    make_block(x, y);
            //}
            //
            //overlap_check(x, y);



            else // 블락이 바닥에 닿았을 대 블락을 새로 내린다
            {
                insert_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y); // background에 블락값을 넣는다
                make_background_value(); // 백그라운드 값을 출력한다


                // 각 라인을 체크하여 10개가 있으면 그 줄을 지우고 내린다.
                for (int i = 1; i < 21; i++)
                {
                    line_check(i);
                }
                //line_check(19);
                //line_check(20); // 20번 줄이 모두 찼는지 체크한다
                //

                // 새로 내리기 위한 초기화 작업
                global_var_p->pos_x_y_p->x = 3;
                global_var_p->pos_x_y_p->y = 1;
                global_var_p->block_var_p->rotate = 0;

                global_var_p->block_var_p->which_block = global_var_p->block_var_p->preview_block_num;

                global_var_p->block_var_p->preview_block_num++;

                if (global_var_p->block_var_p->preview_block_num == which_block_counting)
                {
                    global_var_p->block_var_p->preview_block_num = 0;
                }
                preview_block();
                make_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);

                //ghost_delete_block();


                 // 바닥에 닿았을 때 바로 ghost block 을 만든다.
                int overlap_check_for_ghost_after = find_y_for_ghost_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y);
                make_ghost_block(global_var_p->pos_x_y_p->x, global_var_p->pos_x_y_p->y + overlap_check_for_ghost_after);
                //----------------------

            }

        }
        ////--------------------------------

        global_var_p->block_var_p->count++; // count1++ == count = count + 1 != (count1 + 1)
        Sleep(10);
        //--------------------------------

    }
}
