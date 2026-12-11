#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>

int main()
{
    setlocale(LC_ALL, "RUS");
    srand((unsigned int)time(NULL));

    int n, m, choice;
    double a[100][100];

    printf("Ââåäèòå êîëè÷åñòâî ñòðîê: ");
    scanf("%d", &n);

    printf("Ââåäèòå êîëè÷åñòâî ñòîëáöîâ: ");
    scanf("%d", &m);

    if (n < 2 || m < 2 || n > 100 || m > 100)
    {
        printf("Îøèáêà! Ðàçìåðû ìàññèâà äîëæíû áûòü îò 2 äî 100.\n");
        return 0;
    }

    printf("\nÂûáåðèòå ñïîñîá çàïîëíåíèÿ ìàññèâà:\n");
    printf("1 - Ñóììà èíäåêñîâ ýëåìåíòà\n");
    printf("2 - Áóêâà ïî íîìåðó ñòîëáöà\n");
    printf("3 - Ïåðâûé èíäåêñ - öåëàÿ ÷àñòü, âòîðîé - äðîáíàÿ\n");
    printf("4 - Îòíîøåíèå íîìåðà ýëåìåíòà â ñòðîêå ê íîìåðó ñòîëáöà\n");
    printf("5 - Ñëó÷àéíîå âåùåñòâåííîå ÷èñëî\n");
    printf("6 - ×èñëî, ãäå åäèíèöû - íîìåð ñòðîêè, òûñÿ÷è - íîìåð ñòîëáöà\n");

    printf("Âàø âûáîð: ");
    scanf("%d", &choice);

    if (choice < 1 || choice > 6)
    {
        printf("Íåâåðíûé âûáîð!\n");
        return 0;
    }

    // Çàïîëíåíèå ìàññèâà
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            switch (choice)
            {
            case 1:
                a[i][j] = i + j;
                break;

            case 2:
                a[i][j] = 'A' + j;
                break;

            case 3:
                a[i][j] = i + (j + 1) / 100.0;
                break;

            case 4:
                a[i][j] = (double)(j + 1) / (j + 1);
                break;

            case 5:
                a[i][j] = (double)rand() / RAND_MAX *
                    ((j + 1) - (i + 1)) + (i + 1);
                break;

            case 6:
                a[i][j] = (i + 1) + (j + 1) * 1000;
                break;
            }
        }
    }

    // Âûâîä ìàññèâà
    printf("\nÒàáëèöà ìàññèâà:\n\n");

    printf("     ");
    for (int j = 0; j < m; j++)
        printf("%10d", j + 1);

    printf("\n");

    for (int i = 0; i < n; i++)
    {
        printf("%4d ", i + 1);

        for (int j = 0; j < m; j++)
        {
            if (choice == 2)
                printf("%10c", (char)a[i][j]);
            else
                printf("%10.2f", a[i][j]);
        }

        printf("\n");
    }

    // Âûâîä óãëîâûõ ýëåìåíòîâ
    printf("\nÓãëîâûå ýëåìåíòû ìàññèâà:\n");

    printf("Ïðàâûé âåðõíèé óãîë: %.2f\n", a[0][m - 1]);
    printf("Ëåâûé íèæíèé óãîë: %.2f\n", a[n - 1][0]);
    printf("Ïðàâûé íèæíèé óãîë: %.2f\n", a[n - 1][m - 1]);
    printf("Ëåâûé âåðõíèé óãîë: %.2f\n", a[0][0]);

    // Âòîðàÿ ñòðîêà
    printf("\nÝëåìåíò âòîðîé ñòðîêè: %.2f\n", a[1][0]);

    // Ïðåäïîñëåäíèé ñòîëáåö
    printf("Ýëåìåíò ïðåäïîñëåäíåãî ñòîëáöà: %.2f\n",
        a[0][m - 2]);

    // Ìèíèìàëüíûé ýëåìåíò â çàäàííîé ñòðîêå
    int row;
    printf("\nÂâåäèòå íîìåð ñòðîêè äëÿ ïîèñêà ìèíèìóìà: ");
    scanf("%d", &row);

    if (row >= 1 && row <= n)
    {
        double min = a[row - 1][0];

        for (int j = 1; j < m; j++)
        {
            if (a[row - 1][j] < min)
                min = a[row - 1][j];
        }

        printf("Ìèíèìàëüíûé ýëåìåíò ñòðîêè: %.2f\n", min);
    }
    else
        printf("Íåâåðíûé íîìåð ñòðîêè!\n");

    // Ìàêñèìàëüíûé ýëåìåíò â óêàçàííîì ñòîëáöå
    int col;
    printf("\nÂâåäèòå íîìåð ñòîëáöà äëÿ ïîèñêà ìàêñèìóìà: ");
    scanf("%d", &col);

    if (col >= 1 && col <= m)
    {
        double max = a[0][col - 1];

        for (int i = 1; i < n; i++)
        {
            if (a[i][col - 1] > max)
                max = a[i][col - 1];
        }

        printf("Ìàêñèìàëüíûé ýëåìåíò ñòîëáöà: %.2f\n", max);
    }
    else
        printf("Íåâåðíûé íîìåð ñòîëáöà!\n");

    // Ïîèñê çàäàííîãî çíà÷åíèÿ íà äèàãîíàëè
    double value;
    int found = 0;

    printf("\nÂâåäèòå çíà÷åíèå äëÿ ïîèñêà íà äèàãîíàëè: ");
    scanf("%lf", &value);

    for (int i = 0; i < n && i < m; i++)
    {
        if (a[i][i] == value)
        {
            printf("Ýëåìåíò íàéäåí íà äèàãîíàëè: ñòðîêà %d, ñòîëáåö %d\n",
                i + 1, i + 1);
            found = 1;
        }
    }

    if (!found)
        printf("Çíà÷åíèå íà äèàãîíàëè íå íàéäåíî.\n");

    return 0;
}
