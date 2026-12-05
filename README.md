# Pong (C + raylib)

C + raylib を用いた初めてのゲーム制作プロジェクト。
コードの意味を理解しつつ Pong を再現しています。

## ノート

C プログラムが実行されるまで:

1. `main.c`: ソースコード
2. 前処理（Preprocessing）
3. `main.i`: 前処理済ソースコード
4. コンパイル（Compilation）
5. `main.s`: アセンブリコード
6. アセンブル（Assembly）
7. `main.o`: オブジェクトファイル（機械語）
8. リンク（Linking）
9. `pong`  : 実行可能ファイル

確認:

```bash
gcc -E main.c -o main.i # 前処理
gcc -S main.i -o main.s # コンパイル
gcc -c main.s -o main.o # アセンブル
gcc main.o -o pong \    # リンク
    -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
```

コンパイルオプション（`Makefile` 参照）:

```bash
-E       # 前処理のみ
-S       # アセンブリコードの生成まで
-c       # オブジェクトファイルの生成まで
-o       # 出力ファイル名の指定
-std=c17 # C17 規格の使用
-Wall    # 基本的な警告の有効化
-Wextra  # 追加の警告の有効化
-g       # デバッグ情報の負荷
-l<name> # ライブラリのリンク
-I<path> # ヘッダーファイルの探索先の追加
-L<path> # ライブラリの探索先の追加
-O2      # コンパイラによる最適化
```

リンクしているライブラリ:

```bash
raylib  # 開発のための各種機能
GL      # OpenGL によるグラフィックス
m       # 数学関数
pthread # スレッド処理
dl      # 動的ライブラリの読み込み
rt      # POSIX リアルタイム関連機能
X11     # Linux のウィンドウシステム
```

静的ライブラリと動的ライブラリ:

- 静的ライブラリ `.a`: 必要なライブラリを実行ファイルにリンクする。
- 動的ライブラリ `.so`: 実行時に共有ライブラリを利用する。

確認:

```bash
ldd ./pong
```
