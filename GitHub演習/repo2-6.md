# Level2-6

1. git log --oneline でコミット履歴を確認する  

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    3355b44 (HEAD -> main) 3つのファイルを追加”
    d447031 最初のコミット
    ```  

2. git commit --amend -m "初回コミット：hello.txtを追加" を実行する  

    使用コマンド  
    ```
    git commit --amend -m "初回コミット:hello.txtを追加”
    ```  

    出力結果  
    ```
    [main 000cd1b] 初回コミット:hello.txtを追加”
    Date: Fri Apr 24 09:53:35 2026 +0900
    4 files changed, 4 insertions(+), 1 deletion(-)
    create mode 100644 file1.txt
    create mode 100644 file2.txt
    create mode 100644 file3.txt
    ```  

3. git log --oneline で修正されたことを確認する  
   
    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    000cd1b (HEAD -> main) 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```


    直前のコミットメッセージが変更されたことを確認できた。  