# Level2-3

1. memo.txt というファイルを作成する  

    使用コマンド  

    ```
    echo memo > memo.txt
    ```  

2. git add memo.txt でステージングする  



    使用コマンド  

    ```
    git add memo.txt
    ```  


3. git status でステージングされていることを確認する  


    使用コマンド  

    ```
    git status
    ```  

    出力結果  
  
    ```
    Your branch is up to date with 'origin/main'.

    Changes to be committed:
    (use "git restore --staged <file>..." to unstage)
            new file:   memo.txt
    ```  

4. git restore --staged memo.txt でステージングを取り消す  

    使用コマンド  

    ```
    git restore --staged memo.txt
    ```  


5. git status でステージングが取り消されたことを確認する  
  
    使用コマンド  

    ```
    git status
    ```  

    出力結果  
  
    ```
    On branch main
    Untracked files:
      (use "git add <file>..." to include in what will be committed)
            memo.txt

    nothing added to commit but untracked files present (use "git add" to track)
    ```  

