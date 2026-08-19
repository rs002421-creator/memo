# Level7-2


1. ブラウザで https://github.com/hip-systrain/git-exercises を開く


1. 右上の「Fork」ボタンをクリックし、自分のアカウントにフォークする


2. フォークされたリポジトリ（https://github.com/自分のアカウント/git-exercises）をクローンする

    1. Zドライブに移動
    
        使用コマンド  
        ```
        Z:
        ```  


    1. z:\実習\gitに移動
    
        使用コマンド  
        ```
        cd z:\実習\git
        ```  
    
    2. リポジトリをクローン


        使用コマンド  
        ```
        git clone https://github.com/jmorimoto18/git-exercises.git
        ```  

        出力結果  
        ```
        Cloning into 'git-exercises'...
        remote: Enumerating objects: 3, done.
        remote: Counting objects: 100% (3/3), done.
        remote: Total 3 (delta 0), reused 0 (delta 0), pack-reused 0 (from 0)
        Receiving objects: 100% (3/3), done.
        ```  

    1. git-exercisesに移動

        使用コマンド  
        ```
        cd git-exercises
        ```  



3. オリジナルリポジトリを upstream として登録する

    使用コマンド  
    ```
    git remote add upstream https://github.com/hip-systrain/git-exercises.git
    ```  


1. git remote -v で origin（自分のフォーク）と upstream（元リポジトリ）の両方が登録されていることを確認する

    使用コマンド  
    ```
    git remote -v
    ```  

    出力結果  
    ```
    origin　　  https://github.com/jmorimoto18/git-exercises (fetch)
    origin　　  https://github.com/jmorimoto18/git-exercises (push)
    upstream　　https://github.com/hip-systrain/git-exercises.git (fetch)
    upstream　　https://github.com/hip-systrain/git-exercises.git (push)
    ```  


1. git checkout -b fix/my-edit でブランチを作成して何か変更・コミットする

    1. ブランチの作成

        使用コマンド  
        ```
        git checkout -b fix/my-edit
        ```  

        出力結果  
        ```
        Switched to a new branch 'fix/my-edit'
        ```  

    2. テキストファイルを作成

        使用コマンド  
        ```
        echo テスト > test.txt
        ```  

    1. 変更をステージング  

        使用コマンド  
        ```
        git add test.txt
        ```  

    3. 変更をコミット  

        使用コマンド  
        ```
        git commit -m "test.txtを作成"
        ```  

        出力結果  
        ```
        [fix/my-edit 76612e1] test.txtを作成
        1 file changed, 1 insertion(+)
        create mode 100644 test.txt
        ```  


1. git push origin fix/my-edit でプッシュする

    使用コマンド  
    ```
    git push origin fix/my-edit
    ```  

    出力結果  
    ```
    Enumerating objects: 4, done.
    Counting objects: 100% (4/4), done.
    Delta compression using up to 8 threads
    Compressing objects: 100% (2/2), done.
    Writing objects: 100% (3/3), 306 bytes | 11.00 KiB/s, done.
    Total 3 (delta 0), reused 0 (delta 0), pack-reused 0 (from 0)
    remote:
    remote: Create a pull request for 'fix/my-edit' on GitHub by visiting:
    remote:      https://github.com/jmorimoto18/git-exercises/pull/new/fix/my-edit
    remote:
    To https://github.com/jmorimoto18/git-exercises
    * [new branch]      fix/my-edit -> fix/my-edit
    ```  

1. GitHubブラウザで自分のフォーク先リポジトリを開き、hip-systrain/git-exercises へのPull Requestを作成する

    GitHub ブラウザでPull Request画面にあるNew Pull Requestボタンからプルリクエストを作成する