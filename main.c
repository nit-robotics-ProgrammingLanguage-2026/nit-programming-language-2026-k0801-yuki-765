#include <stdio.h>

int main(void)
{
    int a, b, c;
    int *p, *q, *r; /* 整数型ポインタ変数 p, q, r を宣言 */

    p = &a; /* p に a のアドレスを代入 */
    q = &b; /* q に b のアドレスを代入 */
    r = &c; /* r に c のアドレスを代入 */

    scanf("%d", p); /* p を使って a に値を読み込む（p はすでにアドレスなので & は不要） */

    *q = 5;         /* b に 5 を代入 */
    *r = *p + *q;   /* a + b を計算して c に代入 */

    printf("%d,%d,%d", a, b, c);
    return 0;
}