# Level5-3


1. コンフリクトが発生するような状況を用意する  

    1. feature/edit-A ブランチでコミットを作成する  

       1. feature/edit-A ブランチに移動  

            使用コマンド  
            ```
            git checkout feature/edit-A
            ```  

            出力結果  
            ```
            Switched to branch 'feature/edit-A'
            ```  

       2. conflict-test.txtの内容を変更

            使用コマンド  
            ```
            echo 新しいAチームの変更 > conflict-test.txt
            ```  

       3. 変更をステージング  

            使用コマンド  
            ```
            git add conflict-test.txt
            ```  

       4. 変更をコミット  

            使用コマンド  
            ```
            git commit -m "新しいAチームの変更"
            ```  

            出力結果  
            ```
            [feature/edit-A e8ceb4b] 新しいAチームの変更
            1 file changed, 1 insertion(+), 1 deletion(-)
            ```  
    
    2. main ブランチでコミットを作成する

       1. main ブランチに移動  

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

       2. conflict-test.txtの内容を変更

            使用コマンド  
            ```
            echo 新しいmainの変更 > conflict-test.txt
            ```  

       3. 変更をステージング  

            使用コマンド  
            ```
            git add conflict-test.txt
            ```  

       4. 変更をコミット  

            使用コマンド  
            ```
            git commit -m "新しいmainの変更"
            ```  

            出力結果  
            ```
            [main fa24d3c] 新しいmainの変更
            1 file changed, 1 insertion(+), 3 deletions(-)
            ```  


2. git merge feature/edit-A でコンフリクトを発生させる

    使用コマンド  
    ```
    git merge feature/edit-A
    ```  

    出力結果  
    ```
    Auto-merging conflict-test.txt
    CONFLICT (content): Merge conflict in conflict-test.txt
    Automatic merge failed; fix conflicts and then commit the result.
    ```  


3. git status でコンフリクトが発生していることを確認する  

    使用コマンド  
    ```
    git status
    ```  

    出力結果  
    ```
    On branch main
    Your branch is ahead of 'origin/main' by 8 commits.
    (use "git push" to publish your local commits)

    You have unmerged paths.
    (fix conflicts and run "git commit")
    (use "git merge --abort" to abort the merge)

    Unmerged paths:
    (use "git add <file>..." to mark resolution)
            both modified:   conflict-test.txt

    no changes added to commit (use "git add" and/or "git commit -a")
    ```  




4. git merge --abort でマージを中止する

    使用コマンド  
    ```
    git merge --abort
    ```  


5. git status でマージ前の状態に戻ったことを確認する

    使用コマンド  
    ```
    git status
    ```  

    出力結果  
    ```
    On branch main
    Your branch is ahead of 'origin/main' by 8 commits.
    (use "git push" to publish your local commits)

    nothing to commit, working tree clean
    ```  

