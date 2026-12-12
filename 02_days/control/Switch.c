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

 int main(void) {
    //飲み物
    const char *drink[] = {"コーラ", "ソーダ", "緑茶"};
    //値段を書く
    int nedann[] = {150, 130, 120};
    int kaitayatu;

    printf("1:%s(%d円) 2:%s(%d円) 3:%s(%d円)\n",
         drink[0], nedann[0],
         drink[1], nedann[1],
         drink[2], nedann[2]);
    printf("番号を選んでください: ");
    scanf("%d", &kaitayatu);

    //Switch文で分岐点を作る
    switch (kaitayatu) {
        case 1:
            printf("【%s】を選択しました。(%d円)\n",drink[0], nedann[0]);
            break;
        case 2:
            printf("【%s】を選択しました。(%d円)\n",drink[1], nedann[1]);
            break;
        case 3:
            printf("【%s】を選択しました。(%d円)\n",drink[2], nedann[2]);
            break;
        default:
            printf("1から3の数字を入力してください。\n");
            break;
    }

    return 0;

 }
