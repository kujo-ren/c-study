/*
 * MIT License
 *
 * Copyright (c) 2026 kujo-ren
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in all
 * copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
 * SOFTWARE.
 */

#include <stdio.h>
#include <string.h>
#include "ango.h"

int main(void) {
    char message[MAX_LEN];
    int shift, mode;

    printf("===配列テーブル式 シーザー暗号ツール ===\n");
    printf("英数字の文字を入力:");
    fgets(message, MAX_LEN, stdin);
    message[strcspn(message, "\n")] = '\0';

    printf("ずらす文字数(1~25)");
    if (scanf("%d", &shift) != 1) return 1;

    printf("1:暗号化する 2: 復号化する > ");
    if (scanf("%d", &mode) != 1) return 1;

    if (mode == 1){
        encrypt(message, shift);
        printf("\n 【暗号化結果】: %s\n", message);
    } else if (mode == 2){
        decrypt(message, shift);
        printf("\n 【復号結果】 : %s\n", message);
    } else {
        printf("無効な選択です\n");
    }

    return 0;
}
