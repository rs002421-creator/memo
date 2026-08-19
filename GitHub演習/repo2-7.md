# Level2-7

1. git rm file3.txt を実行する（ファイルが削除され、ステージングされる）  

    使用コマンド  
    ```
    git rm file3.txt
    ```  

    出力結果  
    ```
    rm 'file3.txt'
    ```  

2. git status で削除がステージングされていることを確認する  

    使用コマンド  
    ```
    git status
    ```  

    出力結果  
    ```
    On branch main
    Changes to be committed:
    (use "git restore --staged <file>..." to unstage)
            deleted:    file3.txt
    ```  

3. git commit -m "file3.txtを削除" でコミットする  

    使用コマンド  
    ```
    git commit -m "file3.txtを削除"
    ```  

    出力結果  
    ```
    [main 3563944] file3.txtを削除
    1 file changed, 1 deletion(-)
    delete mode 100644 file3.txt
    ```  


4. git log --oneline で削除のコミットが記録されたことを確認する  

    使用コマンド  
    ```
    git log --oneline
    ```

    出力結果  
    ```
    3563944 (HEAD -> main) file3.txtを削除
    000cd1b 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```



5. dir コマンドで file3.txt が実際に消えていることを確認する  

    使用コマンド  
    ```
    dir
    ```  

    出力結果  
    ```
    2026/04/27  09:24    <DIR>          .
    2026/04/23  15:41    <DIR>          ..
    2026/04/24  09:43                 9 file1.txt
    2026/04/24  09:43                 9 file2.txt
    2026/04/24  13:35                25 hello.txt
                3 個のファイル                  43 バイト
                2 個のディレクトリ  2,741,717,221,376 バイトの空き領域
    ```