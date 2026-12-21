#include <stdio.h>

int main(void)
{
    int table[10];
    int n, key, target;
    int h, pos, probes = 0;

    // ハッシュテーブルの初期化
    for (int i = 0; i < 10; i++)
    {
        table[i] = -1;
    }

    scanf("%d", &n);

    // キーの挿入
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &key);
        h = key % 10;

        for (int step = 0; step < 10; step++)
        {
            pos = (h + step) % 10;

            if (table[pos] == key)
            {
                break;
            }

            if (table[pos] == -1)
            {
                table[pos] = key;
                break;
            }
        }
    }

    scanf("%d", &target);
    h = target % 10;

    // 線形探査によるキーの探索
    for (int step = 0; step < 10; step++)
    {
        pos = (h + step) % 10;
        probes++;

        if (table[pos] == target)
        {
            printf("idx=%d probes=%d\n", pos, probes);
            return 0;
        }

        if (table[pos] == -1)
        {
            break;
        }
    }

    printf("idx=-1 probes=%d\n", probes);

    return 0;
}