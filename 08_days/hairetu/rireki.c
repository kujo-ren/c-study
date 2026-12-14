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

int main( void){
    int data[5] = {0, 0, 0, 0, 0};
    int input_id;

    printf("ログイン履歴(最新の5個だけ対象)\n");

    while ( 1){
        printf("\nログインするユーザーのIDを入力(0で終了)");
        scanf("%d", &input_id);

        if( input_id == 0) {
            break;
        }

        for (int i = 4; i > 0; i--) {
            data[i] = data[i - 1];
        }

        data[0] = input_id;

        printf("【最新履歴】");
        for ( int i = 0; i < 5; i++) {
            if (data[i] == 0) {
                printf("なし ");
            } else {
                printf("ID:%d", data[i]);
            }
        }
        printf("\n");
    }

    return 0;
}
