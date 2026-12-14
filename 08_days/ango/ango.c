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

#include "ango.h"

const char LOWER_TABLE[26] = {
    'a','b','c','d','e','f','g','h','i','j','k','l','m',
    'n','o','p','q','r','s','t','u','v','w','x','y','z'
};

const char UPPER_TABLE[26] = {
    'A','B','C','D','E','F','G','H','I','J','K','L','M',
    'N','O','P','Q','R','S','T','U','V','W','X','Y','Z'
};

//配列の中から文字を探して何番目が探す
int findIndex(const char table[], char target) {
    for (int i = 0; i < 26; i++){
        if (table[i] == target) {
            return i;
        }
    }
    return -1; //アルファベット以外は-1
}

//暗号処理
void encrypt(char text[], int shift){
    for (int i = 0; text[i] != '\0'; i++){
        //小文字テーブルから探す
        int idx = findIndex(LOWER_TABLE, text[i]);
        if (idx != -1) {
            int new_idx = (idx + shift) % 26;
            text[i] = LOWER_TABLE[new_idx]; //ずらした文字に置き換え
            continue;
        }

        //大文字テーブルから探す
        idx = findIndex(UPPER_TABLE, text[i]);
        if (idx != -1){
            int new_idx = (idx + shift) % 26;
            text[i] = UPPER_TABLE[new_idx];
        }
    }
}

//複合処理
void decrypt(char text[], int shift){
    encrypt(text, 26 - (shift % 26));
}
