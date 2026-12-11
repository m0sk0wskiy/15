#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>

#define N 7

// Çàïîëíåíèå ìàññèâà ñëó÷àéíûìè ÷èñëàìè
void fillArray(int a[N][N])
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            a[i][j] = rand() % 21 - 10;
        }
    }
}

// Âûâîä ìàññèâà íà ýêðàí
void printArray(int a[N][N])
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            printf("%5d", a[i][j]);
        }
        printf("\n");
    }
}

// Òðàíñïîíèðîâàíèå ìàññèâà
void transposeArray(int a[N][N], int b[N][N])
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            b[j][i] = a[i][j];
        }
    }
}

// Âû÷èñëåíèå ñóìì è êîëè÷åñòâà ýëåìåíòîâ
void calculate(int a[N][N])
{
    int sum1 = 0, sum2 = 0, sum7 = 0;
    int count1 = 0, count2 = 0;
    int sum5 = 0, count5 = 0;
    int sum6 = 0, count6 = 0;

    // 1. Ñóììà ýëåìåíòîâ âòîðîãî ñòîëáöà, áîëüøèõ 10
    for (int i = 0; i < N; i++)
    {
        if (a[i][1] > 10)
            sum1 += a[i][1];
    }

    // 2. Ñóììà ýëåìåíòîâ òðåòüåé ñòðîêè, íå ïðåâûøàþùèõ 25
    for (int j = 0; j < N; j++)
    {
        if (a[2][j] <= 25)
            sum2 += a[2][j];
    }

    // 3. Êîëè÷åñòâî íåíóëåâûõ ýëåìåíòîâ ïåðâîé ñòðîêè
    for (int j = 0; j < N; j++)
    {
        if (a[0][j] != 0)
            count1++;
    }

    // 4. Êîëè÷åñòâî ýëåìåíòîâ âòîðîãî ñòîëáöà, ìåíüøèõ -5
    for (int i = 0; i < N; i++)
    {
        if (a[i][1] < -5)
            count2++;
    }

    // 5. Ñðåäíåå àðèôìåòè÷åñêîå ÷åòíûõ ýëåìåíòîâ òðåòüåãî ñòîëáöà
    for (int i = 0; i < N; i++)
    {
        if (a[i][2] % 2 == 0)
        {
            sum5 += a[i][2];
            count5++;
        }
    }

    // 6. Ñðåäíåå àðèôìåòè÷åñêîå ýëåìåíòîâ ÷åòâåðòîé ñòðîêè, êðàòíûõ 3
    for (int j = 0; j < N; j++)
    {
        if (a[3][j] % 3 == 0)
        {
            sum6 += a[3][j];
            count6++;
        }
    }

    // 7. Ñóììà îòðèöàòåëüíûõ ýëåìåíòîâ ïÿòîé ñòðîêè
    for (int j = 0; j < N; j++)
    {
        if (a[4][j] < 0)
            sum7 += a[4][j];
    }

    printf("\nÐÅÇÓËÜÒÀÒÛ ÂÛ×ÈÑËÅÍÈÉ:\n");

    printf("1. Ñóììà ýëåìåíòîâ âòîðîãî ñòîëáöà > 10: %d\n", sum1);
    printf("2. Ñóììà ýëåìåíòîâ òðåòüåé ñòðîêè <= 25: %d\n", sum2);
    printf("3. Êîëè÷åñòâî íåíóëåâûõ ýëåìåíòîâ ïåðâîé ñòðîêè: %d\n", count1);
    printf("4. Êîëè÷åñòâî ýëåìåíòîâ âòîðîãî ñòîëáöà < -5: %d\n", count2);

    if (count5 > 0)
        printf("5. Ñðåäíåå ÷åòíûõ ýëåìåíòîâ òðåòüåãî ñòîëáöà: %.2f\n",
            (double)sum5 / count5);
    else
        printf("5. ×åòíûõ ýëåìåíòîâ â òðåòüåì ñòîëáöå íåò.\n");

    if (count6 > 0)
        printf("6. Ñðåäíåå ýëåìåíòîâ ÷åòâåðòîé ñòðîêè, êðàòíûõ 3: %.2f\n",
            (double)sum6 / count6);
    else
        printf("6. Ýëåìåíòîâ, êðàòíûõ 3, â ÷åòâåðòîé ñòðîêå íåò.\n");

    printf("7. Ñóììà îòðèöàòåëüíûõ ýëåìåíòîâ ïÿòîé ñòðîêè: %d\n", sum7);
}

// Ïîäñ÷åò îäèíàêîâûõ ñîñåäíèõ ýëåìåíòîâ
void countPairs(int a[N][N])
{
    int horizontal = 0;
    int vertical = 0;

    // Ïîèñê îäèíàêîâûõ ñîñåäåé â ñòðîêàõ
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N - 1; j++)
        {
            if (a[i][j] == a[i][j + 1])
                horizontal++;
        }
    }

    // Ïîèñê îäèíàêîâûõ ñîñåäåé â ñòîëáöàõ
    for (int j = 0; j < N; j++)
    {
        for (int i = 0; i < N - 1; i++)
        {
            if (a[i][j] == a[i + 1][j])
                vertical++;
        }
    }

    printf("\nÎäèíàêîâûå ñîñåäíèå ýëåìåíòû:\n");
    printf("Â îäíîé ñòðîêå: %d ïàð\n", horizontal);
    printf("Â îäíîì ñòîëáöå: %d ïàð\n", vertical);
    printf("Âñåãî ïàð: %d\n", horizontal + vertical);
}

// Ïîèñê ìàêñèìàëüíîãî ýëåìåíòà è åãî êîîðäèíàò
void findMax(int a[N][N])
{
    int max = a[0][0];
    int row = 0, col = 0;

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if (a[i][j] >= max)
            {
                max = a[i][j];
                row = i;
                col = j;
            }
        }
    }

    printf("\nÌàêñèìàëüíûé ýëåìåíò ìàññèâà: %d\n", max);
    printf("Êîîðäèíàòû: ñòðîêà %d, ñòîëáåö %d\n",
        row + 1, col + 1);
}

int main()
{
    setlocale(LC_ALL, "RUS");
    srand((unsigned int)time(NULL));

    int a[N][N];
    int b[N][N];

    // Çàïîëíåíèå èñõîäíîãî ìàññèâà
    fillArray(a);

    printf("Èñõîäíûé ìàññèâ:\n");
    printArray(a);

    // Òðàíñïîíèðîâàíèå
    transposeArray(a, b);

    printf("\nÒðàíñïîíèðîâàííûé ìàññèâ:\n");
    printArray(b);

    // Âû÷èñëåíèÿ
    calculate(a);

    // Ïîäñ÷åò îäèíàêîâûõ ñîñåäíèõ ýëåìåíòîâ
    countPairs(a);

    // Ïîèñê ìàêñèìàëüíîãî ýëåìåíòà
    findMax(a);

    return 0;
}
