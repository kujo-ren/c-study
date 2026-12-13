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
#include <stdlib.h>
#include <time.h>

int main(void) {
    int nums[10]; //ここで数を変えられるよ
    int count = sizeof(nums) / sizeof(nums[0]);

    //毎回違う乱数が出るようにシードを設定する
    srand((unsigned int)time(NULL));

    //ランダムは数字を配列に入れる
    printf("並べ替え前: ");
    for (int i = 0; i < count; i++){
        nums[i] = rand() % 100 + 1; //ここの300とかかえると1から300になる
        printf("%d ", nums[i]);
    }
    printf("\n");

    for (int i = 0; i< count - 1; i++) {
        for (int j = 0; j < count - 1 - i; j++) {
            //左の数字より右の数字が大きければ入れ替える
            if (nums[j] < nums[j + 1]) {
                int temp = nums[j]; //いったん避難用の変数に撤退する(?)
                nums[j] = nums[j + 1]; //右の値を左へコピー
                nums[j + 1] = temp; //撤退した値を左へ入れる
            }
        }
    }

    printf("大きい順 :");
    //結果を表示
    for (int i = 0; i < count; i++) {
        printf("%d ", nums[i]); 
    }
    printf("\n");

    return 0;
}
