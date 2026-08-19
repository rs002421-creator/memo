# Level3-7

1. main ブランチにいることを確認する  

    使用コマンド  
    ```
    git branch
    ```  

    出力結果  
    ```
    * main
    ```  

2. git checkout -b feature/header でブランチを作成し切り替える  

    使用コマンド  
    ```
    git checkout -b feature/header
    ```  

    出力結果  
    ```
    Switched to a new branch 'feature/header'
    ```  

3. echo ヘッダー部分 > header.txt で header.txt を作成してコミットする  

    1. テキストファイルを生成  

        使用コマンド  
        ```
        echo ヘッダー部分 > header.txt
        ```  

    2. 生成したファイルをステージングにadd  

        使用コマンド  
        ```
        git add header.txt
        ```  

    3. ステージングのファイルをコミット  

        使用コマンド  
        ```
        git commit -m "ヘッダー追加"
        ```  

        出力結果  
        ```
        [feature/header 6edbd94] ヘッダー追加
        1 file changed, 1 insertion(+)
        create mode 100644 header.txt
        ```  



4. git checkout main で main ブランチに戻る  

    使用コマンド  
    ```
    git checkout main
    ```  

    出力結果  
    ```
    Switched to branch 'main'
    ```  


5. git checkout -b feature/footer でブランチを作成し切り替える  

    使用コマンド  
    ```
    git checkout -b feature/footer
    ```  

    出力結果  
    ```
    Switched to a new branch 'feature/footer'
    ```  


6. echo フッター部分 > footer.txt で footer.txt を作成してコミットする  

    1. テキストファイルを生成  

        使用コマンド  
        ```
        echo フッター部分 > footer.txt
        ```  

    2. 生成したファイルをステージングにadd  

        使用コマンド  
        ```
        git add footer.txt
        ```  

    3. ステージングのファイルをコミット  

        使用コマンド  
        ```
        git commit -m "フッター追加"
        ```  

        出力結果  
        ```
        [feature/footer 6dbb05f] フッター追加
        1 file changed, 1 insertion(+)
        create mode 100644 footer.txt
        ```  


7. git log --oneline --graph --all でブランチの分岐状態をグラフで確認する  

    使用コマンド  
    ```
    git log --oneline --graph --all
    ```  

    出力結果  
    ```
    * 6dbb05f (feature/footer) フッター追加
    | * 6edbd94 (feature/header) ヘッダー追加
    |/
    * 7d9a30c (HEAD -> main) 挨拶ファイルを追加
    * 2743d72 .gitignoreを追加
    * 3563944 file3.txtを削除
    * 000cd1b 初回コミット:hello.txtを追加”
    * d447031 最初のコミット
    ```  

