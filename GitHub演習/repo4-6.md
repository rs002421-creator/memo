# Level4-6

1. GitHubで my-first-repo という名前の空のリポジトリを新規作成する

1. コマンドプロンプトで z:\実習\git\my-first-repo に移動する

    使用コマンド  
    1. Zドライブに移動  

        ```
        Z:
        ```  

    1. Z:\実習\git\my-first-repoに移動
        ```
        cd Z:\実習\git\my-first-repo
        ```  



1. git remote add origin https://github.com/ユーザー名/my-first-repo.git を実行する  

    使用コマンド  
    ```
    git remote add origin https://github.com/jmorimoto18/my-first-repo.git
    ```  

2. git remote -v でリモートが登録されたことを確認する

    使用コマンド  
    ```
    git remote -v
    ```  

    出力結果  
    ```
    origin  https://github.com/jmorimoto18/my-first-repo.git (fetch)
    origin  https://github.com/jmorimoto18/my-first-repo.git (push)
    ```  



1. git push -u origin main でGitHubにプッシュする

    使用コマンド  
    ```
    git push -u origin main
    ```  

    出力結果  
    ```
    Enumerating objects: 17, done.
    Counting objects: 100% (17/17), done.
    Delta compression using up to 8 threads
    Compressing objects: 100% (9/9), done.
    Writing objects: 100% (17/17), 1.45 KiB | 13.00 KiB/s, done.
    Total 17 (delta 2), reused 0 (delta 0), pack-reused 0 (from 0)
    remote: Resolving deltas: 100% (2/2), done.
    To https://github.com/jmorimoto18/my-first-repo.git
    * [new branch]      main -> main
    branch 'main' set up to track 'origin/main'.
    ```  



1. GitHubのブラウザでファイルが送信されたことを確認する  
    my-first-repoのファイルがGitHubブラウザ上で確認できた。




