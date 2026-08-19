# Level4-5


1. GitHubのブラウザで practice-repo に新しいファイルを追加・コミットする

1. ローカルで git fetch origin を実行する

    使用コマンド  
    ```
    git fetch origin
    ```  

    出力結果  
    ```
    remote: Enumerating objects: 4, done.
    remote: Counting objects: 100% (4/4), done.
    remote: Compressing objects: 100% (2/2), done.
    remote: Total 3 (delta 0), reused 0 (delta 0), pack-reused 0 (from 0)
    Unpacking objects: 100% (3/3), 969 bytes | 2.00 KiB/s, done.
    From https://github.com/jmorimoto18/practice-repo
    7a636b0..5674b45  main       -> origin/main
    ```  


1. git status を確認する（「Your branch is behind」と表示されることを確認）

    使用コマンド  
    ```
    git status
    ```  

    出力結果  
    ```
    On branch main
    Your branch is behind 'origin/main' by 1 commit, and can be fast-forwarded.
    (use "git pull" to update your local branch)

    nothing to commit, working tree clean
    ```  


1. git log --oneline --all で origin/main がローカルの main より先に進んでいることを確認する

    使用コマンド  
    ```
    git log --oneline --all
    ```  

    出力結果  
    ```
    5674b45 (origin/main, origin/HEAD) test.txtを作成
    7a636b0 (HEAD -> main) notes.txtの作成
    ed298f8 README.mdのフォントを修正
    fc2bed6 README.mdを追加
    ```  


1. git merge origin/main を実行してローカルに統合する

    使用コマンド  
    ```
    git merge origin/main
    ```  

    出力結果  
    ```
    Updating 7a636b0..5674b45
    Fast-forward
    test.txt | 1 +
    1 file changed, 1 insertion(+)
    create mode 100644 test.txt
    ```  


1. git log --oneline --all で main と origin/main が同じコミットを指していることを確認する

    使用コマンド  
    ```
    git log --oneline --all
    ```  

    出力結果  
    ```
    5674b45 (HEAD -> main, origin/main, origin/HEAD) test.txtを作成
    7a636b0 notes.txtの作成
    ed298f8 README.mdのフォントを修正
    fc2bed6 README.mdを追加
    ```  
