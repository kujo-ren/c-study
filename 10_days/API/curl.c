#include <curl/curl.h>

int main(void) {
    CURL *curl = curl_easy_init();
    if (curl) {
        curl_easy_setopt(curl, CURLOPT_URL, "https://apis-cloud.net/quotes/1");
        curl_easy_perform(curl); //表示させることができる
        curl_easy_cleanup(curl);
    }
    return 0;
}