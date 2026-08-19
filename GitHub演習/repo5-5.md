# Level5-5

1. echo 間違えた変更 > mistake.txt を作成してコミットする

    1. テキストファイルを生成  

        使用コマンド  
        ```
        echo 間違えた変更 > mistake.txt
        ```  

    2. 生成したファイルをステージングにadd  

        使用コマンド  
        ```
        git add mistake.txt
        ```  

    3. ステージングのファイルをコミット  

        使用コマンド  
        ```
        git commit -m "間違えた変更を追加"
        ```  

        出力結果  
        ```
        [main 95de0b6] 間違えた変更を追加
        1 file changed, 1 insertion(+)
        create mode 100644 mistake.txt
        ```  



2. git log --oneline で取り消したいコミットのハッシュ（英数字のID）を確認する

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    95de0b6 (HEAD -> main) 間違えた変更を追加
    4a99c9c リベーステスト１:main
    fa24d3c 新しいmainの変更
    1d5e190 コンフリクトを解決
    1c23950 mainの変更
    b07b4b4 Aチームの変更
    8abecd2 コンフリクトの解決
    4fb1ad8 feature/sidebarをマージ
    e27f444 (feature/sidebar) サイドバー追加
    805362a mainを更新
    7d9a30c (origin/main, origin/HEAD) 挨拶ファイルを追加
    2743d72 .gitignoreを追加
    3563944 file3.txtを削除
    000cd1b 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```  



3. git revert ハッシュ を実行する

    使用コマンド  
    ```
    git revert 95de0b6
    ```  

    出力結果  
    ```
    [main 5a2f16e] Revert "間違えた変更を追加"
    1 file changed, 1 deletion(-)
    delete mode 100644 mistake.txt
    ```  



4. エディタが開いた場合はコミットメッセージを確認して保存・閉じる

5. git log --oneline で「Revert」コミットが追加されたことを確認する

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    5a2f16e (HEAD -> main) Revert "間違えた変更を追加"
    95de0b6 間違えた変更を追加
    4a99c9c リベーステスト１:main
    fa24d3c 新しいmainの変更
    1d5e190 コンフリクトを解決
    1c23950 mainの変更
    b07b4b4 Aチームの変更
    8abecd2 コンフリクトの解決
    4fb1ad8 feature/sidebarをマージ
    e27f444 (feature/sidebar) サイドバー追加
    805362a mainを更新
    7d9a30c (origin/main, origin/HEAD) 挨拶ファイルを追加
    2743d72 .gitignoreを追加
    3563944 file3.txtを削除
    000cd1b 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```  



6. dir コマンドで mistake.txt が削除されたことを確認する

    使用コマンド  
    ```
    dir
    ```  

    出力結果  
    ```
    2026/04/29  10:42    <DIR>          .
    2026/04/28  09:17    <DIR>          ..
    2026/04/27  09:40                13 .gitignore
    2026/04/29  09:12                19 conflict-test.txt
    2026/04/24  09:43                 9 file1.txt
    2026/04/24  09:43                 9 file2.txt
    2026/04/27  11:43                34 greeting.txt
    2026/04/24  13:35                25 hello.txt
    2026/04/29  10:20                13 main-new.txt
    2026/04/28  14:59                13 main-update.txt
    2026/04/27  09:40                14 secret.txt
    2026/04/28  14:59                18 sidebar.txt
                10 File(s)            167 bytes
                2 Dir(s)  2,741,659,004,928 bytes free
    ```  


