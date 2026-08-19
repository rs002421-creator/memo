# Level3-3

1. 現在 feature/add-greeting ブランチにいることを git branch で確認する  

    使用コマンド  
    ```
    git branch
    ```  

    出力結果  
    ```
    * feature/add-greeting
      main
    ```  

2. dir コマンドで greeting.txt が存在することを確認する

    使用コマンド  
    ```
    dir
    ```  

    出力結果  
    ```
    2026/04/27  10:37    <DIR>          .
    2026/04/23  15:41    <DIR>          ..
    2026/04/27  09:40                13 .gitignore
    2026/04/24  09:43                 9 file1.txt
    2026/04/24  09:43                 9 file2.txt
    2026/04/27  10:37                34 greeting.txt
    2026/04/24  13:35                25 hello.txt
    2026/04/27  09:40                14 secret.txt
                6 個のファイル                 104 バイト
                2 個のディレクトリ  2,741,700,104,192 バイトの空き領域
    ```  


3. git checkout main で main ブランチに切り替える

    使用コマンド  
    ```
    git checkout main
    ```  

    出力結果  
    ```
    Switched to branch 'main'
    ```  

4. dir コマンドで greeting.txt が消えていることを確認する

    使用コマンド  
    ```
    dir
    ```  

    出力結果  
    ```
    2026/04/27  10:54    <DIR>          .
    2026/04/23  15:41    <DIR>          ..
    2026/04/27  09:40                13 .gitignore
    2026/04/24  09:43                 9 file1.txt
    2026/04/24  09:43                 9 file2.txt
    2026/04/24  13:35                25 hello.txt
    2026/04/27  09:40                14 secret.txt
                5 個のファイル                  70 バイト
                2 個のディレクトリ  2,741,699,805,184 バイトの空き領域
    ```  

    先ほどは表示されていたgreeting.txtファイルが消えていることが確認できる

5. git checkout feature/add-greeting で再び切り替えると greeting.txt が戻ることを確認する

    1. ブランチの切り替え

        使用コマンド  
        ```
        git checkout feature/add-greeting
        ```  

        出力結果  
        ```
        Switched to branch 'feature/add-greeting'
        ```  
    
    2. ファイルの確認  

        使用コマンド  
        ```
        dir
        ```  

        出力結果  
        ```
        2026/04/27  10:55    <DIR>          .
        2026/04/23  15:41    <DIR>          ..
        2026/04/27  09:40                13 .gitignore
        2026/04/24  09:43                 9 file1.txt
        2026/04/24  09:43                 9 file2.txt
        2026/04/27  10:55                34 greeting.txt
        2026/04/24  13:35                25 hello.txt
        2026/04/27  09:40                14 secret.txt
                    6 個のファイル                 104 バイト
                    2 個のディレクトリ  2,741,699,268,608 バイトの空き領域
        ```  

        greeting.txtファイルが再び表示されたことが確認できる