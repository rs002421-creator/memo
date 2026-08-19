# Level5-1

1. git checkout main で main ブランチに移動する

    使用コマンド  
    ```
    git checkout main
    ```  

    出力結果  
    ```
    Switched to branch 'main'
    Your branch is up to date with 'origin/main'.
    ```  


1. echo main更新 > main-update.txt を作成してコミットする（メッセージ："mainを更新"）


    1. テキストファイルを生成  

        使用コマンド  
        ```
        echo main更新 > main-update.txt
        ```  

    2. 生成したファイルをステージングにadd  

        使用コマンド  
        ```
        git add main-update.txt
        ```  

    3. ステージングのファイルをコミット  

        使用コマンド  
        ```
        git commit -m "mainを更新"
        ```  

        出力結果  
        ```
        [main 805362a] mainを更新
        1 file changed, 1 insertion(+)
        create mode 100644 main-update.txt
        ```  



1. git checkout -b feature/sidebar でブランチを作成・切り替える

    使用コマンド  
    ```
    git checkout -b feature/sidebar
    ```  

    出力結果  
    ```
    Switched to a new branch 'feature/sidebar'
    ```  


1. echo サイドバー > sidebar.txt を作成してコミットする（メッセージ："サイドバー追加"）

    1. テキストファイルを生成  

        使用コマンド  
        ```
        echo サイドバー > sidebar.txt
        ```  

    2. 生成したファイルをステージングにadd  

        使用コマンド  
        ```
        git add sidebar.txt
        ```  

    3. ステージングのファイルをコミット  

        使用コマンド  
        ```
        git commit -m "サイドバー追加"
        ```  

        出力結果  
        ```
        [feature/sidebar e27f444] サイドバー追加
        1 file changed, 1 insertion(+)
        create mode 100644 sidebar.txt
        ```  


1. git checkout main で main ブランチに戻る

    使用コマンド  
    ```
    git checkout main
    ```  

    出力結果  
    ```
    Switched to branch 'main'
    Your branch is ahead of 'origin/main' by 1 commit.
    (use "git push" to publish your local commits)
    ```  


1. git merge --no-ff feature/sidebar -m "feature/sidebarをマージ" でマージする

    使用コマンド  
    ```
    git merge --no-ff feature/sidebar -m "feature/sidebarをマージ"
    ```  

    出力結果  
    ```
    Merge made by the 'ort' strategy.
    sidebar.txt | 1 +
    1 file changed, 1 insertion(+)
    create mode 100644 sidebar.txt
    ```  


1. git log --oneline --graph でマージコミットとグラフを確認する


    使用コマンド  
    ```
    git log --oneline --graph
    ```  

    出力結果  
    ```
    *   4fb1ad8 (HEAD -> main) feature/sidebarをマージ
    |\
    | * e27f444 (feature/sidebar) サイドバー追加
    * | 805362a mainを更新
    |/
    * 7d9a30c (origin/main, origin/HEAD) 挨拶ファイルを追加
    * 2743d72 .gitignoreを追加
    * 3563944 file3.txtを削除
    * 000cd1b 初回コミット:hello.txtを追加”
    * d447031 最初のコミット
    ```  
