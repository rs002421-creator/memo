# 7-3Level

1. git remote -v で upstream が登録されていることを確認する 

    使用コマンド  
    ```
    git remote -v
    ```  

    出力結果  
    ```
    origin　　https://github.com/jmorimoto18/git-exercises (fetch)
    origin　　https://github.com/jmorimoto18/git-exercises (push)
    upstream  https://github.com/hip-systrain/git-exercises.git (fetch)
    upstream  https://github.com/hip-systrain/git-exercises.git (push)
    ```  

1. git fetch upstream でオリジナルリポジトリの最新情報を取得する

    使用コマンド  
    ```
    git fetch upstream
    ```  

    出力結果  
    ```
    From https://github.com/hip-systrain/git-exercises
    * [new branch]      main       -> upstream/main
    ```  

2. git checkout main で main ブランチに移動する

    使用コマンド  
    ```
    git checkout main
    ```  

    出力結果  
    ```
    Switched to branch 'main'
    Your branch is up to date with 'origin/main'.
    ```  


1. git merge upstream/main でオリジナルの変更をローカルに統合する

    使用コマンド  
    ```
    git merge upstream/main
    ```  

    出力結果  
    ```
    Already up to date.
    ```  


1. git push origin main で自分のフォーク（GitHub）にも反映させる

    使用コマンド  
    ```
    git push origin main
    ```  

    出力結果  
    ```
    Everything up-to-date
    ```  

1. git log --oneline で最新の状態になったことを確認する

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    d6a4f2a (HEAD -> main, upstream/main, upstream/HEAD, origin/main, origin/HEAD) Initial commit
    ```  


