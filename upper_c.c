#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <emscripten.h>

EMSCRIPTEN_KEEPALIVE
void to_upper(char* str) {
    if (str == NULL) return; // メモリ確保失敗のチェック    
    printf("c側 確保されたメモリのアドレス(ポインタ):, %p\n", &str[0]);
    printf("c側 確保されたメモリ量:, %zu bytes\n", strlen(str)+1);
    // strの内容を大文字に変換する
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = (char)toupper((unsigned char)str[i]);
    }
}
