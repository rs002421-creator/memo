# Level5-4

1. git checkout -b feature/rebase-test でブランチを作成する

    使用コマンド  
    ```
    git checkout -b feature/rebase-test
    ```  

    出力結果  
    ```
    Switched to a new branch 'feature/rebase-test'
    ```  



1. echo テスト > rebase1.txt を作成してコミットする（メッセージ："リベーステスト1"）

    1. テキストファイルを生成  

        使用コマンド  
        ```
        echo テスト > rebase1.txt
        ```  

    2. 生成したファイルをステージングにadd  

        使用コマンド  
        ```
        git add rebase1.txt
        ```  

    3. ステージングのファイルをコミット  

        使用コマンド  
        ```
        git commit -m "リベーステスト１"
        ```  

        出力結果  
        ```
        [feature/rebase-test e9c5b17] リベーステスト１
        1 file changed, 1 insertion(+)
        create mode 100644 rebase1.txt
        ```  



1. git checkout main に戻り、echo mainに追加 > main-new.txt を作成してコミットする

    1. mainブランチに移動

        使用コマンド  
        ```
        git checkout main
        ```  

        出力結果  
        ```
        Switched to branch 'main'
        Your branch is ahead of 'origin/main' by 8 commits.
        (use "git push" to publish your local commits)
        ```  

    2. テキストファイルを生成  

        使用コマンド  
        ```
        echo mainに追加 > main-new.txt
        ```  

    3. 生成したファイルをステージングにadd  

        使用コマンド  
        ```
        git add main-new.txt
        ```  

    4. ステージングのファイルをコミット  

        使用コマンド  
        ```
        git commit -m "リベーステスト１:main"
        ```  

        出力結果  
        ```
        [main 4a99c9c] リベーステスト１:main
        1 file changed, 1 insertion(+)
        create mode 100644 main-new.txt
        ```  



1. git log --oneline --graph --all でブランチが分岐している様子を確認する

    使用コマンド  
    ```
    git log --oneline --graph --all
    ```  

    出力結果  
    ```
    * 4a99c9c (HEAD -> main) リベーステスト１:main
    | * e9c5b17 (feature/rebase-test) リベーステスト１
    |/
    * fa24d3c 新しいmainの変更
    *   1d5e190 コンフリクトを解決
            ・
            ・（省略）
            ・
    * 2743d72 .gitignoreを追加
    * 3563944 file3.txtを削除
    * 000cd1b 初回コミット:hello.txtを追加”
    * d447031 最初のコミット
    ```  



2. git checkout feature/rebase-test に切り替える

    使用コマンド  
    ```
    git checkout feature/rebase-tes
    ```  

    出力結果  
    ```
    Switched to branch 'feature/rebase-test'
    ```  



1. git rebase main を実行する

    使用コマンド  
    ```
    git rebase main
    ```  

    出力結果  
    ```
    Successfully rebased and updated refs/heads/feature/rebase-test.
    ```  



1. git log --oneline --graph --all でコミット履歴が一直線になったことを確認する

    使用コマンド  
    ```
    git log --oneline --graph --all
    ```  

    出力結果  
    ```
    * f12ac2f (HEAD -> feature/rebase-test) リベーステスト１
    * 4a99c9c (main) リベーステスト１:main
    * fa24d3c 新しいmainの変更
    *   1d5e190 コンフリクトを解決
            ・
            ・（省略）
            ・
    * 2743d72 .gitignoreを追加
    * 3563944 file3.txtを削除
    * 000cd1b 初回コミット:hello.txtを追加”
    * d447031 最初のコミット
    ```  


