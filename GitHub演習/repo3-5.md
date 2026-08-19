# Level3-5


1. git checkout main で main ブランチに移動する

    使用コマンド  
    ```
    git checkout main
    ```  

    出力結果  
    ```
    Switched to branch 'main'
    ```  

2. git log --oneline で main には greeting.txt のコミットがないことを確認する

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    2743d72 (HEAD -> main) .gitignoreを追加
    3563944 file3.txtを削除
    000cd1b 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```  

3. git merge feature/add-greeting でマージを実行する

    使用コマンド  
    ```
    git merge feature/add-greeting
    ```  

    出力結果  
    ```
    Updating 2743d72..7d9a30c
    Fast-forward
    greeting.txt | 1 +
    1 file changed, 1 insertion(+)
    create mode 100644 greeting.txt
    ```  

    Fast-fowardが行われ、greeting.txtファイル1つがマージされたことが確認できた  

1. git log --oneline で feature/add-greeting のコミットが main に取り込まれたことを確認する

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    7d9a30c (HEAD -> main, feature/add-greeting) 挨拶ファイルを追加
    2743d72 .gitignoreを追加
    3563944 file3.txtを削除
    000cd1b 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```  

2. dir コマンドで greeting.txt が main ブランチにも存在することを確認する

    使用コマンド  
    ```
    dir
    ```  

    出力結果  
    ```
    ドライブ Z のボリューム ラベルは train_submit です
    ボリューム シリアル番号は C01E-8984 です

    Z:\実習\git\my-first-repo のディレクトリ

    2026/04/27  11:43    <DIR>          .
    2026/04/23  15:41    <DIR>          ..
    2026/04/27  09:40                13 .gitignore
    2026/04/24  09:43                 9 file1.txt
    2026/04/24  09:43                 9 file2.txt
    2026/04/27  11:43                34 greeting.txt
    2026/04/24  13:35                25 hello.txt
    2026/04/27  09:40                14 secret.txt
                6 個のファイル                 104 バイト
                2 個のディレクトリ  2,741,688,373,248 バイトの空き領域
    ```  
