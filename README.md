# 第2回 JavaScript × WASMで、C言語に挑戦！！

JavaScriptとWebAssemblyの組み合わせで、C言語の学習を試みた内容の動画に使用したファイルです。最終的に、自作した簡易速読トレーナーアプリにおける、テキスト分割処理を WebAssembly（C言語）へ移植し、長文処理の高速化とメモリ管理の最適化を検証してみました。今回は第2回目として、C言語のポインタや初歩的なメモリ管理について、私なりの解釈を紹介しています。

- 📺 **解説動画（YouTube）:** [動画タイトルをここに入力](https://www.youtube.com/watch?v=k8h8lxdaSbA)

---

## ✨ 動作環境

- **M4  Mac mini 24GB** 
- **docker**
- **vscode**

## ✨ 主なポイント等

- **確保される変数のメモリ領域が、一般的なパソコン環境(64ビットOS)とWasm環境(32ビット)で異なります。最初は64ビット環境と同じだと勘違いしていました。ポインタの初期化時点での、アドレス先の設定も違うようです。**
- **Makefileは、_以降を除いて使用して下さい。**

## 📁 ディレクトリ構成

```text
.
├── docker compose.yml         # docker のymlファイル
├── index_no1.html          # プレビュー画面
├── index_no2.html
├── pointa.c        # ポインタに文字列を設定しただけのC言語ソースコード
├── upper_c.c       # 文字列を小文字から大文字に変更するC言語ソースコード
├── Makefile_no1           # Emscripten ビルド設定(pointa.c)
├── Makefile_no2           # Emscripten ビルド設定(upper_c)
├── pointa_c.js             # Emscripten 生成グルーコード
├── upper_c.js             # Emscripten 生成グルーコード
├── pointa_c.wasm           # コンパイル済み WebAssembly バイナリ
├── upper_c.wasm           # コンパイル済み WebAssembly バイナリ
├── LICENSE          # MIT
└── README.md

## License
This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.

