# LEvel6-3

1. git checkout -b develop でブランチを作成する

    使用コマンド  
    ```
    git checkout -b develop
    ```  

    出力結果  
    ```
    Switched to a new branch 'develop'
    ```  


1. 以下の3つのコミットを作成する

    1. echo コミット1 > c1.txt → コミット（メッセージ："コミット1"）

        1. テキストファイルを作成

            使用コマンド  
            ```
            echo コミット2 > c2.txt
            ```  

        2. 変更をステージング  

            使用コマンド  
            ```
            git add c2.txt
            ```  

        3. 変更をコミット  

            使用コマンド  
            ```
            git commit -m "コミット2"
            ```  

            出力結果  
            ```
            [develop 6d31e4a] コミット２
            1 file changed, 1 insertion(+)
            create mode 100644 c2.txt
            ```  


    1. echo コミット2 > c2.txt → コミット（メッセージ："コミット2"）

        1. テキストファイルを作成

            使用コマンド  
            ```
            echo コミット1 > c1.txt
            ```  

        2. 変更をステージング  

            使用コマンド  
            ```
            git add c1.txt
            ```  

        3. 変更をコミット  

            使用コマンド  
            ```
            git commit -m "コミット１"
            ```  

            出力結果  
            ```
            [develop a5a283f] コミット１
            1 file changed, 1 insertion(+)
            create mode 100644 c1.txt
            ```  


    1. echo コミット3 > c3.txt → コミット（メッセージ："コミット3"）

        1. テキストファイルを作成

            使用コマンド  
            ```
            echo コミット3 > c3.txt
            ```  

        2. 変更をステージング  

            使用コマンド  
            ```
            git add c3.txt
            ```  

        3. 変更をコミット  

            使用コマンド  
            ```
            git commit -m "コミット3"
            ```  

            出力結果  
            ```
            [develop 8685f26] コミット３
            1 file changed, 1 insertion(+)
            create mode 100644 c3.txt
            ```  



1. git log --oneline で「コミット2」のハッシュ（例：a1b2c3d）を確認する

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    8685f26 (HEAD -> develop) コミット３
    6d31e4a コミット２
    a5a283f コミット１
    efd6f62 (tag: v1.0.0, main) 緊急修正
    530db8d テスト2
    c6f7672 テスト１
    5a2f16e Revert "間違えた変更を追加"
    95de0b6 間違えた変更を追加
    4a99c9c リベーステスト１:main
    fa24d3c 新しいmainの変更
    1d5e190 コンフリクトを解決
    1c23950 mainの変更
    b07b4b4 Aチームの変更
    8abecd2 コンフリクトの解決
    4fb1ad8 feature/sidebarをマージ
    e27f444 (feature/sidebar) サイドバー追加
    805362a mainを更新
    7d9a30c (origin/main, origin/HEAD) 挨拶ファイルを追加
    2743d72 .gitignoreを追加
    3563944 file3.txtを削除
    000cd1b 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```  


1. git checkout main に移動する

    使用コマンド  
    ```
    git checkout main
    ```  

    出力結果  
    ```
    Switched to branch 'main'
    Your branch is ahead of 'origin/main' by 14 commits.
    (use "git push" to publish your local commits)
    ```  


1. git cherry-pick コミット2のハッシュ を実行する

    使用コマンド  
    ```
    git cherry-pick 6d31e4a
    ```  

    出力結果  
    ```
    [main c10f439] コミット２
    Date: Wed Apr 29 14:44:52 2026 +0900
    1 file changed, 1 insertion(+)
    create mode 100644 c2.txt
    ```  


1. git log --oneline で「コミット2」だけが main に取り込まれたことを確認する

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    c10f439 (HEAD -> main) コミット２
    efd6f62 (tag: v1.0.0) 緊急修正
    530db8d テスト2
    c6f7672 テスト１
    5a2f16e Revert "間違えた変更を追加"
    95de0b6 間違えた変更を追加
    4a99c9c リベーステスト１:main
    fa24d3c 新しいmainの変更
    1d5e190 コンフリクトを解決
    1c23950 mainの変更
    b07b4b4 Aチームの変更
    8abecd2 コンフリクトの解決
    4fb1ad8 feature/sidebarをマージ
    e27f444 (feature/sidebar) サイドバー追加
    805362a mainを更新
    7d9a30c (origin/main, origin/HEAD) 挨拶ファイルを追加
    2743d72 .gitignoreを追加
    3563944 file3.txtを削除
    000cd1b 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```  

