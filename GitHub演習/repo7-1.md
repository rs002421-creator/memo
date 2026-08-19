# Level7-1


1. git checkout -b feature/contact-page でブランチを作成する

    使用コマンド  
    ```
    git checkout -b feature/contact-page
    ```  

    出力結果  
    ```
    Switched to a new branch 'feature/contact-page'
    ```  



2. echo お問い合わせページ > contact.txt を作成してコミットする

    1. テキストファイルを作成

        使用コマンド  
        ```
        echo お問い合わせページ > contact.txt
        ```  

    1. 変更をステージング
    
        使用コマンド  
        ```
        git add contact.txt
        ```  
    
    2. 変更をコミット


        使用コマンド  
        ```
        git commit -m "お問い合わせページを追加"
        ```  

        出力結果  
        ```
        [feature/contact-page c80b382] お問い合わせページを追加
        1 file changed, 1 insertion(+)
        create mode 100644 contact.txt
        ```  


3. git push origin feature/contact-page でGitHubにプッシュする

    使用コマンド  
    ```
    git push origin feature/contact-page
    ```  

    出力結果  
    ```
    Enumerating objects: 4, done.
    Counting objects: 100% (4/4), done.
    Delta compression using up to 8 threads
    Compressing objects: 100% (2/2), done.
    Writing objects: 100% (3/3), 347 bytes | 9.00 KiB/s, done.
    Total 3 (delta 1), reused 0 (delta 0), pack-reused 0 (from 0)
    remote: Resolving deltas: 100% (1/1), completed with 1 local object.
    remote:
    remote: Create a pull request for 'feature/contact-page' on GitHub by visiting:
    remote:      https://github.com/jmorimoto18/my-first-repo/pull/new/feature/contact-page
    remote:
    To https://github.com/jmorimoto18/my-first-repo.git
    * [new branch]      feature/contact-page -> feature/contact-page
    ```  



1. GitHubのブラウザでリポジトリを開く


1. 「Compare & pull request」ボタンをクリックしてPRを作成する

    タイトル：お問い合わせページの追加

    説明:変更内容を簡単に記載


1. 「Merge pull request」でマージする


1. ローカルに戻り、git checkout main → git pull origin main で main を最新にする

    1. git checkout mainでmainに移動


        使用コマンド  
        ```
        git checkout main
        ```  

        出力結果  
        ```
        Switched to branch 'main'
        Your branch is up to date with 'origin/main'.
        ```  

    1. mainを最新に更新

        使用コマンド  
        ```
        git pull origin main
        ```  

        出力結果  
        ```
        remote: Enumerating objects: 1, done.
        remote: Counting objects: 100% (1/1), done.
        remote: Total 1 (delta 0), reused 0 (delta 0), pack-reused 0 (from 0)
        Unpacking objects: 100% (1/1), 950 bytes | 6.00 KiB/s, done.
        From https://github.com/jmorimoto18/my-first-repo
        * branch            main       -> FETCH_HEAD
        c10f439..a929200  main       -> origin/main
        Updating c10f439..a929200
        Fast-forward
        contact.txt | 1 +
        1 file changed, 1 insertion(+)
        create mode 100644 contact.txt
        ```  



2. git branch -d feature/contact-page でローカルブランチを削除する

    使用コマンド  
    ```
    git branch -d feature/contact-page
    ```  

    出力結果  
    ```
    Deleted branch feature/contact-page (was c80b382).
    ```  


