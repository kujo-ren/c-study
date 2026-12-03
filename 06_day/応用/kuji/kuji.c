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
	int kuji;
	//今の時間を使い毎回ランダムになるようにする
	//当然だけどこれがなかったらずっと大凶になるww
	srand((unsigned int)time(NULL));
	kuji = rand() % 4; //ランダムな数字を使い4で割った余りを出す(0,1,2,3のどれかになるよ)
	//意味がわからなかったら小学校の算数やり直してきてねw
	if (kuji == 0){
		printf("【大吉】:よかったね。\n");
	} else if (kuji == 1) {
		printf("【中吉】:なんともいえない....\n");
	} else if (kuji == 2) {
		printf("【小吉】:乙wwwwwwwwワロタ\n");
	} else {
		printf("【大凶】:まじでお疲れwwwクラウドに凶斬りしてもらえwww\n");
	}

	return 0;
}
