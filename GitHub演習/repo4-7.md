# Level4-7

1. git checkout -b feature/new-feature で新しいブランチを作成・切り替える

    使用コマンド  
    ```
    git checkout -b feature/new-feature
    ```  

    出力結果  
    ```
    Switched to a new branch 'feature/new-feature'
    ```  


1. echo 新機能 > new-feature.txt でファイルを作成してコミットする（メッセージ："新機能を追加"）


    1. テキストファイルを生成  

        使用コマンド  
        ```
        echo 新機能 > new-feature.txt
        ```  

    2. 生成したファイルをステージングにadd  

        使用コマンド  
        ```
        git add new-feature.txt
        ```  

    3. ステージングのファイルをコミット  

        使用コマンド  
        ```
        git commit -m "新機能を追加"
        ```  

        出力結果  
        ```
        [feature/new-feature 8486ea3] 新機能を追加
        1 file changed, 1 insertion(+)
        create mode 100644 new-feature.txt
        ```  



1. git push origin feature/new-feature でGitHubにプッシュする

    使用コマンド  
    ```
    git push origin feature/new-feature
    ```  

    出力結果  
    ```
    Enumerating objects: 4, done.
    Counting objects: 100% (4/4), done.
    Delta compression using up to 8 threads
    Compressing objects: 100% (2/2), done.
    Writing objects: 100% (3/3), 316 bytes | 9.00 KiB/s, done.
    Total 3 (delta 1), reused 0 (delta 0), pack-reused 0 (from 0)
    remote: Resolving deltas: 100% (1/1), completed with 1 local object.
    remote:
    remote: Create a pull request for 'feature/new-feature' on GitHub by visiting:
    remote:      https://github.com/jmorimoto18/my-first-repo/pull/new/feature/new-feature
    remote:
    To https://github.com/jmorimoto18/my-first-repo.git
    * [new branch]      feature/new-feature -> feature/new-feature
    ```  


2. GitHubのブラウザでリポジトリを開き、feature/new-feature ブランチが作成されていることを確認する  

    feature/new-feature ブランチがGitHubブラウザ上で確認できた。




1. git branch -a でリモートブランチも含めた一覧を確認する

    使用コマンド  
    ```
    git branch -a
    ```  

    出力結果  
    ```
    feature/footer
    feature/header
    * feature/new-feature
    main
    remotes/origin/feature/new-feature
    remotes/origin/main
    ```  

