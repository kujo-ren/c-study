#include <stdio.h>
#include <time.h>

int main(void){
    int mode;
    printf("UNIXタイムスタンプ 日時相互変換ツール\n");
    printf("1, 現在のUNIXタイムスタンプを確認する。\n");
    printf("2, UNIXタイムスタンプから日時に変換\n");
    printf("3, 日時からUNIXタイムスタンプ変換\n");

    if (scanf("%d", &mode) != 1) {
        printf("無効な入力です。\n");
        return 1;
    }

    if (mode == 1) {
        time_t now = time(NULL);
        struct tm *t = localtime(&now);
        char buf[64];
        strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", t);
        
        printf("\n現在日時: %s\n", buf);
        printf("UNIX時間: %ld\n", (long)now);

    } else if (mode == 2){
        long ts;
        printf("\n変換したいUNIXスタンプを入力: ");
        if (scanf("%ld", &ts) != 1) {
            printf("数値を入力してください。\n");
            return 1;
        }

        time_t raw = (time_t)ts;
        struct tm *t = localtime(&raw);
        if (t == NULL) {
            printf("変換できない範囲の数値です。\n");
            return 1;
        }
        char buf[64];
        strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S (%a)", t);
        printf("変換結果: %s\n", buf);

    } else if (mode == 3) {
        int y, m, d, hour, min, sec;
        printf("\n日時を「年 月 日 時 分 秒」の順でスペース区切りで入力してください\n");
        printf("例: 2026 12 31 23 59 59\n> ");

        if (scanf("%d %d %d %d %d %d", &y, &m, &d, &hour, &min, &sec) != 6) {
            printf("入力形式が正しくありません。\n");
            return 1;
        }

        struct tm t = {0};
        t.tm_year = y - 1900;
        t.tm_mon = m - 1;
        t.tm_mday = d;
        t.tm_hour = hour;
        t.tm_min = min;
        t.tm_sec = sec;
        t.tm_isdst = -1;

        time_t result = mktime(&t);

        if (result == -1) {
            printf("無効な日時です。\n");
            return 1;
        }
        printf("UNIXタイムスタンプ: %ld\n", (long)result);

    } else {
        printf("1~3の番号を選んでください。\n");
    }

    return 0;
}
