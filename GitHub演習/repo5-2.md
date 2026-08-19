# Level5-2

1. echo 最初の内容 > conflict-test.txt を作成・コミットする

    1. テキストファイルを生成  

        使用コマンド  
        ```
        echo 最初の内容 > conflict-test.txt
        ```  

    2. 生成したファイルをステージングにadd  

        使用コマンド  
        ```
        git add conflict-test.txt
        ```  

    3. ステージングのファイルをコミット  

        使用コマンド  
        ```
        git commit -m "コンフリクトの解決"
        ```  

        出力結果  
        ```
        [main 8abecd2] コンフリクトの解決
        1 file changed, 1 insertion(+)
        create mode 100644 conflict-test.txt
        ```  


1. git checkout -b feature/edit-A でブランチを作成し、conflict-test.txt を Aチームの変更 に書き換えてコミットする

    1. テキストファイルを生成  

        使用コマンド  
        ```
        git checkout -b feature/edit-A
        ```  

        出力結果  
        ```
        Switched to a new branch 'feature/edit-A'
        ```  

    2. テキストファイルの中身を変更  

        使用コマンド  
        ```
        echo Aチームの変更 > conflict-test.txt
        ```  

    3. 変更したファイルをステージングにadd  

        使用コマンド  
        ```
        git add conflict-test.txt
        ```  

    4. ステージングのファイルをコミット  

        使用コマンド  
        ```
        git commit -m "Aチームの変更"
        ```  

        出力結果  
        ```
        [feature/edit-A b07b4b4] Aチームの変更
        1 file changed, 1 insertion(+), 1 deletion(-)
        ```  


1. git checkout main に戻り、conflict-test.txt を mainの変更 に書き換えてコミットする

    1. main ブランチに移動  

        使用コマンド  
        ```
        git checkout main
        ```  

        出力結果  
        ```
        Switched to branch 'main'
        Your branch is ahead of 'origin/main' by 4 commits.
        (use "git push" to publish your local commits)
        ```  

    2. テキストファイルの中身を変更  

        使用コマンド  
        ```
        echo mainの変更 > conflict-test.txt
        ```  

    3. 変更したファイルをステージングにadd  

        使用コマンド  
        ```
        git add conflict-test.txt
        ```  

    4. ステージングのファイルをコミット  

        使用コマンド  
        ```
        git commit -m "mainの変更"
        ```  

        出力結果  
        ```
        [main 1c23950] mainの変更
        1 file changed, 1 insertion(+), 1 deletion(-)
        ```  


1. git merge feature/edit-A でマージするとコンフリクトが発生することを確認する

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


1. conflict-test.txt をメモ帳などで開き、コンフリクトマーカー（<<<<<<<、=======、>>>>>>>）を確認する  

    コンフリクトが起こったテキストファイルの内容  
    ```
    <<<<<<< HEAD
    mainの変更
    =============
    Aチームの変更
    >>>>>>> feature/edit-A
    ```


1. マーカーを取り除き、最終的な内容に編集して保存する  

    変更後の内容  
    
    ```
    mainの変更 
    Aチームの変更
    ```


2. git add conflict-test.txt → git commit -m "コンフリクトを解決" でコミットする

    使用コマンド  
    ```
    git commit -m "コンフリクトを解決"
    ```  

    出力結果  
    ```
    [main 1d5e190] コンフリクトを解決
    ```  