#include <stdlib>

int main(void) {
    //systemを使えばどんな環境でもコマンドが吐いてくれる!!!1
    system("curl-s https://apis-cloud.net/quotes/1") //名言APIをsystemで叩く
    return 0;
}
