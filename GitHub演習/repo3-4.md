# Level3-4

1. git branch でローカルブランチの一覧を表示する  

    使用コマンド  
    ```
    git branch
    ```  

    出力結果  

    ```
    * feature/add-greeting
    　main
    ```  

2. git branch -a でリモートブランチも含めた全ブランチを表示する

    使用コマンド  
    ```
    git branch -a
    ```

    出力結果  
    ```
    * feature/add-greeting
    　main
    ```  

    現在はリモートリポジトリで作業を行っていないため、git branchとgit branch -aは同じものが出力される  

3. git branch -v で各ブランチの最新コミット情報を含めて表示する

    使用コマンド  
    ```
    git branch -v
    ```  

    出力結果  
    ```
    * feature/add-greeting 7d9a30c 挨拶ファイルを追加
    　main                 2743d72 .gitignoreを追加
    ```  