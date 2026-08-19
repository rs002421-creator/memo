# Level2-8

1. echo password123 > secret.txt で secret.txt を作成する  

    使用コマンド  
    ```
    echo password123 > secret.txt
    ```  

2. git status で secret.txt が「Untracked files」に表示されることを確認する  

    使用コマンド  
    ```
    git status
    ```  

    出力結果  
    ```
    On branch main
    Untracked files:
    (use "git add <file>..." to include in what will be committed)
            secret.txt

    nothing added to commit but untracked files present (use "git add" to track)
    ```  


3. echo secret.txt > .gitignore で .gitignore ファイルを作成し、secret.txt を除外設定する  

    使用コマンド  
    ```
    echo secret.txt > .gitignore
    ```  


4. git status を再度実行し、secret.txt が表示されなくなったことを確認する  

    使用コマンド  
    ```
    git status
    ```  

    出力結果  
    ```
    On branch main
    Untracked files:
    (use "git add <file>..." to include in what will be committed)
            .gitignore

    nothing added to commit but untracked files present (use "git add" to track)
    ```  


5. .gitignore 自体をステージングして git commit -m ".gitignoreを追加" でコミットする  

    1. .gitignoreをステージング  

        使用コマンド  

        ```
        git add .gitignore
        ```  

    2. コミットする  
  
        使用コマンド  

        ```
        git commit -m ".gitignoreを追加"
        ```  

        出力結果  
        
        ```
        [main 2743d72] .gitignoreを追加
        1 file changed, 1 insertion(+)
        create mode 100644 .gitignore
        ```  