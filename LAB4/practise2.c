
#include <stdio.h>
#include <stdlib.h>

struct node {
    int coef;
    int exp;
    struct node *next;
};

void add(struct node *f, struct node *s) {
    struct node *c, *h = NULL, *l = NULL;

    while (f != NULL && s != NULL) {
        if (f->exp == s->exp) {
            c = (struct node*)malloc(sizeof(struct node));
            c->coef = f->coef + s->coef;
            c->exp = f->exp;
            c->next = NULL;

            if (h == NULL) {
                h = l = c;
            } else {
                l->next = c;
                l = c;
            }
            f = f->next;
            s = s->next;
        } else if (f->exp > s->exp) {

            c = (struct node*)malloc(sizeof(struct node));
            c->coef = s->coef;
            c->exp = s->exp;
            c->next = NULL;

            if (h == NULL) {
                h = l = c;
            } else {
                l->next = c;
                l = c;
            }
            s = s->next;
        } else {
            c = (struct node*)malloc(sizeof(struct node));
            c->coef = f->coef;
            c->exp = f->exp;
            c->next = NULL;

            if (h == NULL) {
                h = l = c;
            } else {
                l->next = c;
                l = c;
            }
            f = f->next;
        }
    }


    while (f != NULL) {
        c = (struct node*)malloc(sizeof(struct node));
        c->coef = f->coef;
        c->exp = f->exp;
        c->next = NULL;

        if (h == NULL) {
            h = l = c;
        } else {
            l->next = c;
            l = c;
        }
        f = f->next;
    }


    while (s != NULL) {
        c = (struct node*)malloc(sizeof(struct node));
        c->coef = s->coef;
        c->exp = s->exp;
        c->next = NULL;

        if (h == NULL) {
            h = l = c;
        } else {
            l->next = c;
            l = c;
        }
        s = s->next;
    }

    c = h;
    while (c != NULL) {
        printf("%d x^%d ", c->coef, c->exp);
        if (c->next != NULL) {
            printf("+ ");
        }
        c = c->next;
    }
    printf("\n");
}


void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sort(struct node **head, int a) {
    struct node *ptr;
    struct node *ptr1 = NULL;
    int swapped;


    do {
        swapped = 0;
        ptr = *head;

        while (ptr->next != ptr1) {
            if (ptr->exp > ptr->next->exp) {
                swap(&ptr->coef, &ptr->next->coef);
                swap(&ptr->exp, &ptr->next->exp);
                swapped = 1;
            }
            ptr = ptr->next;
        }
        ptr1 = ptr;
    } while (swapped);
}

void display(struct node *head) {
    struct node *ptr = head;
    printf("Polynomial is: ");
    while (ptr != NULL) {
        printf("%dX^%d", ptr->coef, ptr->exp);
        ptr = ptr->next;
        if (ptr != NULL) {
            printf(" +  ");
        }
    }
    printf("\n");
}

void input_poly(struct node** head, int a) {
    int x, y;
    struct node *c, *l = NULL;

    for (int i = 0; i < a; i++) {
        printf("Enter the coefficient: ");
        scanf("%d", &x);
        printf("Enter the exponent: ");
        scanf("%d", &y);

        c = (struct node*)malloc(sizeof(struct node));
        c->coef = x;
        c->exp = y;
        c->next = NULL;

        if (*head == NULL) {
            *head = l = c;
        } else {
            l->next = c;
            l = c;
        }
    }
}

int main() {
    struct node *first = NULL, *second = NULL;
    int n1, n2;

    printf("Enter the number of elements for the first polynomial: ");
    scanf("%d", &n1);
    input_poly(&first, n1);
    sort(&first, n1);
    printf("Sorted first polynomial: ");
    display(first);
    printf("Enter the number of elements for the second polynomial: ");
    scanf("%d", &n2);
    input_poly(&second, n2);
    sort(&second, n2);
    printf("Sorted second polynomial: ");
    display(second);
    add(first,second);
    return 0;
}

