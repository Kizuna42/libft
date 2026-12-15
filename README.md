# libft

42 の最初の C ライブラリ課題です。文字列とメモリを扱う関数を実装し、静的ライブラリ `libft.a` として利用できます。

## 使い始める

```sh
make
cc -Wall -Wextra -Werror -I. -x c - -x none libft.a -o example <<'C'
#include "libft.h"

int main(void)
{
    char text[8] = "42";
    size_t needed = ft_strlcat(text, " Tokyo!", sizeof(text));
    ft_putendl_fd(text, 1);
    return needed != 9;
}
C
./example
```

表示は `42 Toky` です。8バイトの領域に終端の1バイトを残して書き込み、切り詰めなかった場合の長さ `9` を返します。

## 関数をたどる

| 目的 | 実装 |
| --- | --- |
| 文字の分類と変換 | [分類](src/ft_is) · [変換](src/ft_to) |
| バイト列の検索、移動、初期化 | [メモリ操作](src/ft_mem) |
| 部分文字列、連結、分割 | [文字列操作](src/ft_str) |
| ファイル記述子への出力 | [出力](src/ft_put) |
| 連結リストの追加、変換、解放 | [ボーナス](src/ft_lst) |

`make bonus` でリスト関数を同じアーカイブに追加します。公開する関数の宣言は [libft.h](libft.h) にあります。`ft_substr` や `ft_split` などが確保したメモリは呼び出し側で解放します。

## 検査

```sh
make bonus
ar t libft.a
make test
```

通常版のオブジェクトは34個、ボーナスを含めると43個です。[テスト](tests/test_main.c)は AddressSanitizer と UndefinedBehaviorSanitizer を使い、容量0、指定範囲に終端のない文字列、極端な長さ指定、リスト変換に失敗した場合の解放も確認します。
