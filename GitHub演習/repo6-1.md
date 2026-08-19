# Level6-1

1. echo 作業中 > wip.txt でファイルを作成する（まだコミットしない）

    1. テキストファイルの作成  

        使用コマンド  
        ```
        echo 作業中 > wip.txt
        ```  

    2. 作成したファイルのステージング  

        使用コマンド  
        ```
        git add wip.txt
        ```  

2. git status で変更が「未追跡」または「変更あり」状態であることを確認する

    使用コマンド  
    ```
    git status
    ```  

    出力結果  
    ```
    On branch main
    Your branch is ahead of 'origin/main' by 13 commits.
    (use "git push" to publish your local commits)

    Changes to be committed:
    (use "git restore --staged <file>..." to unstage)
            new file:   wip.txt
    ```  


1. git stash で変更を退避する

    使用コマンド  
    ```
    git stash
    ```  

    出力結果  
    ```
    Saved working directory and index state WIP on main: 530db8d テスト2
    ```  


1. git status で変更が退避され、クリーンな状態になったことを確認する

    使用コマンド  
    ```
    git status
    ```  

    出力結果  
    ```
    Z:\実習\git\my-first-repo>git status
    On branch main
    Your branch is ahead of 'origin/main' by 13 commits.
    (use "git push" to publish your local commits)

    nothing to commit, working tree clean
    ```  


1. git stash list で退避した内容が一覧に表示されることを確認する

    使用コマンド  
    ```
    git stash list
    ```  

    出力結果  
    ```
    stash@{0}: WIP on main: 530db8d テスト2
    ```  


1. echo 緊急修正 > hotfix.txt を作成してコミットする（メッセージ："緊急修正"）

    1. テキストファイルの作成  

        使用コマンド  
        ```
        echo 緊急修正 > hotfix.txt
        ```  

    2. 作成したファイルのステージング  

        使用コマンド  
        ```
        git add wip.txt
        ```  

    3. 作成したファイルのコミット

        使用コマンド  
        ```
        git commit -m "緊急修正"
        ```  

        出力結果  
        ```
        [main efd6f62] 緊急修正
        1 file changed, 1 insertion(+)
        create mode 100644 hotfix.txt
        ```  


2. git stash pop で退避した変更を元の状態に戻す

    使用コマンド  
    ```
    git stash pop
    ```  

    出力結果  
    ```
    [main efd6f62] 緊急修正
    1 file changed, 1 insertion(+)
    create mode 100644 hotfix.txt

    Z:\実習\git\my-first-repo>git stash pop
    On branch main
    Your branch is ahead of 'origin/main' by 14 commits.
        (use "git push" to publish your local commits)

    Changes to be committed:
        (use "git restore --staged <file>..." to unstage)
            new file:   wip.txt

    Dropped refs/stash@{0} (b2c9fe3260b8f96956123a6f06d142bb27a9b62f)
    ```  


1. git status で wip.txt が戻ってきたことを確認する

    使用コマンド  
    ```
    git status
    ```  

    出力結果  
    ```
    Z:\実習\git\my-first-repo>git status
    On branch main
    Your branch is ahead of 'origin/main' by 14 commits.
        (use "git push" to publish your local commits)

    Changes to be committed:
        (use "git restore --staged <file>..." to unstage)
            new file:   wip.txt
    ```  

