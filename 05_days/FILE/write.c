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
	FILE *fp;

	//ファイル書き込みモード"w"で開く
	//ファイルがなかったら新しく作られる
	fp = fopen("output.txt", "w");

	// ファイルが開けたかcheck
	if (fp == NULL) {
		printf("エラー:ファイルの作成ができませんでした\n");
		return 1;
	}

	//ファイルを書き込むときはfprintfでつかう(printfとほぼ使い方は変わらないぜ)
	fprintf(fp, "write.cから書き込んでいるよーーー\n");
	fprintf(fp, "ﾍ(ﾟ∀ﾟﾍ)ｱﾋｬ\n");
	fprintf(fp, "たのしいね\n");

	//ファイルを閉じる(これで保存される)
	fclose(fp);

	printf("output.txtへの書き込みが完了しました!\n");

	return 0;
}
