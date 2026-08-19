# Level7-4


## 準備（mainブランチ）

1. echo 元のコード > app.txt を作成・コミットする（メッセージ："app.txt初期作成"）

    1. mainブランチに居ることを確認

        使用コマンド  
        ```
        git branch
        ```  

        出力結果  
        ```
        fix/my-edit
        * main
        ```  

    1. app.txtファイルを作成

        使用コマンド  
        ```
        echo 元のコード > app.txt
        ```  

    1. 作成したファイルをステージング

        使用コマンド  
        ```
        git add app.txt
        ```  

    1. ファイルをコミット

        使用コマンド  
        ```
        git commit -m "app.txt初期作成"
        ```  

        出力結果  
        ```
        [main 4aa85bd] app.txt初期作成
        1 file changed, 1 insertion(+)
        create mode 100644 app.txt
        ```  




## Aliceの作業

1. git checkout -b dev-alice でブランチを作成する

    使用コマンド  
    ```
    git checkout -b dev-alice
    ```  

    出力結果  
    ```
    Switched to a new branch 'dev-alice'
    ```  

2. echo Aliceの変更 > app.txt に書き換えてコミットする（メッセージ："Alice: app.txtを編集"）

    1. app.txtファイルを編集

        使用コマンド  
        ```
        echo Aliceの変更 > app.txt
        ```  

    1. 作成したファイルをステージング

        使用コマンド  
        ```
        git add app.txt
        ```  

    1. ファイルをコミット

        使用コマンド  
        ```
        git commit -m "Alice:app.txtを編集"
        ```  

        出力結果  
        ```
        [dev-alice 94871a0] Alice:app.txtを編集
        1 file changed, 1 insertion(+), 1 deletion(-)
        ```  

## Bobの作業

1. git checkout main に戻る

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

2. git checkout -b dev-bob でブランチを作成する

    使用コマンド  
    ```
    git checkout -b dev-bob
    ```  

    出力結果  
    ```
    Switched to a new branch 'dev-bob'
    ```  


3. echo Bobの変更 > app.txt に書き換えてコミットする（メッセージ："Bob: app.txtを編集"）

    1. app.txtファイルを編集

        使用コマンド  
        ```
        echo Bobの変更 > app.txt
        ```  

    1. 作成したファイルをステージング

        使用コマンド  
        ```
        git add app.txt
        ```  

    1. ファイルをコミット

        使用コマンド  
        ```
        git commit -m "Bob:app.txtを編集"
        ```  

        出力結果  
        ```
        [dev-bob 161a448] Bob:app.txtを編集
        1 file changed, 1 insertion(+), 1 deletion(-)
        ```  


## マージ（レビュー後の統合）

1. git checkout main に戻る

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


2. git merge dev-alice でAliceの変更をマージする

    使用コマンド  
    ```
    git merge dev-alice
    ```  

    出力結果  
    ```
    Updating 4aa85bd..94871a0
    Fast-forward
    app.txt | 2 +-
    1 file changed, 1 insertion(+), 1 deletion(-)
    ```  

3. git merge dev-bob でBobの変更をマージする → コンフリクトが発生！

    使用コマンド  
    ```
    git merge dev-bob
    ```  

    出力結果  
    ```
    Auto-merging app.txt
    CONFLICT (content): Merge conflict in app.txt
    Automatic merge failed; fix conflicts and then commit the result.
    ```  


4. app.txt を開いてコンフリクトマーカーを確認・解決する

    app.txtの状態

    ```
    <<<<<<< HEAD
    Aliceの変更 
    =======
    Bobの変更 
    >>>>>>> dev-bob
    ```


5. git add app.txt → git commit -m "コンフリクト解決：AliceとBobの変更をマージ" でコミットする

    1. 変更したファイルをステージング

        使用コマンド  
        ```
        git add app.txt
        ```  

    1. 変更をコミット

        使用コマンド  
        ```
        git commit -m "コンフリクト解決:AliceとBobの変更をマージ"
        ```  

        出力結果  
        ```
        [main 01681b0] コンフリクト解決:AliceとBobの変更をマージ
        ```  

6. git log --oneline --graph でマージの流れをグラフで確認する

    使用コマンド  
    ```
    git log --oneline --graph
    ```  

    出力結果  
    ```
    *   01681b0 (HEAD -> main) コンフリクト解決:AliceとBobの変更をマージ
    |\
    | * 161a448 (dev-bob) Bob:app.txtを編集
    * | 94871a0 (dev-alice) Alice:app.txtを編集
    |/
    * 4aa85bd app.txt初期作成
    * d6a4f2a (upstream/main, upstream/HEAD, origin/main, origin/HEAD) Initial commit
    ```  


