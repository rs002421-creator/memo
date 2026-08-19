# Level3-1

1. git branch で現在のブランチ一覧を確認する  

    使用コマンド  
    ```
    git branch
    ```  

    出力結果  
    ```
    * main
    ```  


2. git branch feature/add-greeting で新しいブランチを作成する  

    使用コマンド  
    ```
    git branch feature/add-greeting
    ```  


3. git branch でブランチが作成されたことを確認する  

    使用コマンド  
    ```
    git branch
    ```  

    出力結果  
    ```
      feature/add-greeting
    * main
    ```  


4. git checkout feature/add-greeting でブランチを切り替える  

    使用コマンド  
    ```
    git checkout feature/add-greeting
    ```  

    出力結果  
    ```
    Switched to branch 'feature/add-greeting'
    ```  


5. git branch で * が feature/add-greeting に移ったことを確認する  

    使用コマンド  
    ```
    git branch
    ```  

    出力結果  
    ```
    * feature/add-greeting
      main
    ```