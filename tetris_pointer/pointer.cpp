#include <stdio.h>

void pointer_func()
{
    //------------------------------------ 12/30 wed 15:30부터 시작한내용
    char bb = 3; // bb는 일반 변수, 그냥 값을 가리키는...
    char* aa; // aa는 point 변수
    aa = &bb;  // bb가 어디있는지 위치 //일반 변수에 &를 붙이면 주소가 됨

    char cc;
    cc = *aa; //포인트변수가 갖는 값을 추출
    printf("bb=%d, aa=%p, cc=%d", bb, aa, cc);


    // 1차원 배열과 포인터 관계
    char aaa[3] = { 1, 2, 3 }; // 1 byte
    printf("aaa = %p aaa[0] = %d, aaa[1] = %d \n", aaa, *(aaa + 0), *(aaa + 1));

    int bbb[3] = { 4, 5, 6 }; // 4 byte
    printf("bbb = %p, bbb[0] = %d \n", bbb, *(bbb + 0), *(bbb + 1));
    printf("bbb[1] = %d(%d), bbb[2] = %d(%d) \n", bbb[1], *(bbb + 1), bbb[2], *(bbb + 2));


    // 2차원 배열과 포인터 관계
    int ccc[2][3] = {
        { 1, 2, 3 },
        { 4, 5, 6 }
    };

    printf("ccc[0][1] = %d, *(ccc[0] + 1) = %d, *(*(ccc+0) + 1) = %d \n", ccc[0][1], *(ccc[0] + 1), *(*(ccc + 0) + 1));


    // 3차원 배열과 포인터와의 관계

    int ddd[2][2][3] = {
        {
            { 1, 2, 3 },
            { 4, 5, 6 }
        },
        {
            { 7, 8, 9 },
            { 'a', 'b', 'c' }
        }

    };

    printf("ddd[0][1][1] = %d, *(ddd[0][1] + 1) = %d \n", ddd[0][1][1], *(ddd[0][1] + 1));
    printf("ddd[1][1][2] = %c, *(ddd[1][1] + 2) = %c \n", ddd[1][1][2], *(ddd[1][1] + 2));
    printf("*(ddd[1][1] + 2) = %c, *(*(ddd[1]+1) + 2) = %c \n", *(ddd[1][1] + 2), *(*(ddd[1] + 1) + 2));
    printf("*(ddd[1][1] + 2) = %c , *(*(ddd[1]+1) + 2) = %c \n", *(ddd[1][1] + 2), *(*(ddd[1] + 1) + 2));
    printf("*(*(ddd[1]+1) + 2) = %c, *(*(*(ddd+1)+1) + 2) = %c \n", *(*(ddd[1] + 1) + 2), *(*(*(ddd + 1) + 1) + 2));
}

void pointer_func_1()
{
    printf("haha \n");

    char aa = 3;
    char *bb; // 3이 들어있는 공간의 주소
    bb = &aa;
    char cc = *bb; // 주소의 공간
    printf("aa = %d, bb = %p, cc = %d", aa, bb, cc);

    // 배열과 포인터

    char aaa[3] = { 1, 2, 3 };

    printf("aaa = %p, *(aaa + 0) = %d, *(aaa + 1) = %d \n", aaa, *(aaa + 0), *(aaa + 1));


    // 2차원 배열과 포인터의 관계
    int bbb[2][3] = {
        { 1, 2, 3 },
        { 4, 5, 6 }
    };

    // bbb -> bbb + 1 은 3 byte 증가    bbb는 1, 2, 3을 가리키는 주소, bbb + 1은 4,5,6을 가리키는 주소
    printf("bbb= %p, (bbb + 1) = %p \n", bbb, bbb+1);
    printf("*(bbb[0] + 1) = %d, *(bbb[1] + 2) = %d \n", *(bbb[0] + 1), *(bbb[1] + 2));
    printf("*(*(bbb + 0) + 1) = %d, *(*(bbb + 1) + 2)= %d \n", *(*(bbb + 0) + 1), *(*(bbb + 1) + 2));
 
    // 구조체

    int ddd = 5;

    struct abc
    {
        char a; // 1 byte
        int b; // 4 byte
        short c; // 2 byte
    }; // 근데 4 byte씩 align하기때무네... char a도 4 byte로 잡히고... short c도 4 byte로 잡히고 ...

    struct abc abc;


    printf("sizeof(aa) = %d, sizeof(ddd) = %d, sizeof(abc) = %d \n", sizeof(aa), sizeof(ddd), sizeof(abc));

    abc.a = 2;
    abc.b = 3;
    abc.c = 4;

    printf("abc.a = %d, abc.b = %d, abc.c = %d \n", abc.a, abc.b, abc.c);

    struct abc* abc_p; // 구조체를 포인터로 선언
    abc_p = &abc;
    printf("abc_p->a = %d \n", abc_p->a);



    // 구조체 포인터

    typedef char ch;
    ch aaaa = '1';
    printf("aaaa = %c \n", aaaa);

    typedef struct
    {
        int a;
        short b;
        char c;
        
    }abcd_t;

    abcd_t abcd;
    abcd.a = 2;
    abcd.b = 3;
    abcd.c = 4;

    printf("abcd.a = %d \n", abcd.a);

    typedef struct
    {
        char a;
        short b;
        int c;
    }efgh_t;

    efgh_t efgh;
    efgh.a = 2;
    efgh.b = 3;
    efgh.c = 4;

    //efgh_t efgh =
    //{
    //    .a = 2,
    //    .b = 3,
    //    .c = 4

    //};

    efgh_t* efgh_p = &efgh;
    printf("efgh_p->a = %d \n", efgh_p->a);

    typedef struct
    {
        abcd_t* abcd_p;
        efgh_t* efgh_p;
    }abcdefgh_t;

    abcdefgh_t abcdefgh;
    abcdefgh.abcd_p = &abcd;
    abcdefgh.efgh_p = &efgh;

    abcdefgh_t *abcdefgh_p = &abcdefgh;

    printf("abcdefgh_p->abcd_p->a = %d \n", abcdefgh_p->abcd_p->a);


    abcd_t* abcd_p = abcdefgh_p->abcd_p;

    printf("abcd_p->a = %d \n", abcd_p->a);




    //---------------------------------------------------------------------------------------------------------------------------------

    while (1);
}
