# Level3-2


1. git branch で現在 feature/add-greeting ブランチにいることを確認する  

    使用コマンド  
    ```
    git branch
    ```  

    出力結果  
    ```
    * feature/add-greeting
      main
    ```  

2. echo こんにちは！Gitの世界へようこそ！ > greeting.txt でファイルを作成する  

    使用コマンド  
    ```
    echo こんにちは!Gitの世界へようこそ! > greeting.txt
    ```  

3. git add greeting.txt でステージングする  

    使用コマンド  
    ```
    git add greeting.txt
    ```  

4. git commit -m "挨拶ファイルを追加" でコミットする  

    使用コマンド  
    ```
    git commit -m "挨拶ファイルを追加"
    ```  

    出力結果  
    ```
    [feature/add-greeting 7d9a30c] 挨拶ファイルを追加
    1 file changed, 1 insertion(+)
    create mode 100644 greeting.txt
    ```  


5. git log --oneline でコミットが記録されたことを確認する  

    使用コマンド  
    ```
    git log --oneline
    ```

    出力結果  
    ```
    7d9a30c (HEAD -> feature/add-greeting) 挨拶ファイルを追加
    2743d72 (main) .gitignoreを追加
    3563944 file3.txtを削除
    000cd1b 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```
