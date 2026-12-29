
#include <stdio.h>
#define MAX 50

typedef struct
{
    int row;
    int col;
    int value;
} Term;

void readSparse(Term a[]);
void display(Term a[]);
void transpose(Term a[], Term t[]);
int add(Term a[], Term b[], Term s[]);

void readSparse(Term a[])
{
    int rows, cols;
    int i, j, value;
    int k = 1;

    printf("Enter rows and columns: ");
    scanf("%d%d", &rows, &cols);

    a[0].row = rows;
    a[0].col = cols;

    printf("Enter matrix elements:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &value);

            if (value != 0)
            {
                a[k].row = i;
                a[k].col = j;
                a[k].value = value;
                k++;
            }
        }
    }

    a[0].value = k - 1;
}

void display(Term a[])
{
    int i;

    for (i = 0; i <= a[0].value; i++)
    {
        printf("%d\t%d\t%d\n",
               a[i].row,
               a[i].col,
               a[i].value);
    }
}

void transpose(Term a[], Term t[])
{
    int i, j, k = 1;

    t[0].row = a[0].col;
    t[0].col = a[0].row;
    t[0].value = a[0].value;

    for (i = 0; i < a[0].col; i++)
    {
        for (j = 1; j <= a[0].value; j++)
        {
            if (a[j].col == i)
            {
                t[k].row = a[j].col;
                t[k].col = a[j].row;
                t[k].value = a[j].value;
                k++;
            }
        }
    }
}

int add(Term a[], Term b[], Term s[])
{
    int i = 1, j = 1, k = 1;

    if (a[0].row != b[0].row ||
        a[0].col != b[0].col)
        return 0;

    s[0].row = a[0].row;
    s[0].col = a[0].col;

    while (i <= a[0].value &&
           j <= b[0].value)
    {
        if (a[i].row == b[j].row &&
            a[i].col == b[j].col)
        {
            s[k].row = a[i].row;
            s[k].col = a[i].col;
            s[k].value = a[i].value + b[j].value;

            if (s[k].value != 0)
                k++;

            i++;
            j++;
        }
        else if (a[i].row < b[j].row ||
                (a[i].row == b[j].row &&
                 a[i].col < b[j].col))
        {
            s[k++] = a[i++];
        }
        else
        {
            s[k++] = b[j++];
        }
    }

    while (i <= a[0].value)
        s[k++] = a[i++];

    while (j <= b[0].value)
        s[k++] = b[j++];

    s[0].value = k - 1;

    return 1;
}

int main()
{
    Term A[MAX], B[MAX], S[MAX], T[MAX];

    printf("Enter Matrix A\n");
    readSparse(A);

    printf("\nEnter Matrix B\n");
    readSparse(B);

    printf("\nMatrix A in Triplet Form:\n");
    display(A);

    printf("\nMatrix B in Triplet Form:\n");
    display(B);

    if (add(A, B, S))
    {
        printf("\nA + B:\n");
        display(S);
    }
    else
    {
        printf("\nAddition not possible.\n");
    }

    transpose(A, T);

    printf("\nTranspose of A:\n");
    display(T);



    return 0;
}
