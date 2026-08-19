# Level6-7

1. practice-repo フォルダに移動する

    使用コマンド  
    1. Zドライブに移動  

        ```
        Z:
        ```  

    2. Z:\実習\git\practice-repoに移動
        ```
        cd Z:\実習\git\practice-repo
        ```  


1. git submodule add https://github.com/hip-systrain/git-exercises.git libs/git-exercises を実行する

    使用コマンド  
    ```
    git submodule add https://github.com/hip-systrain/git-exercises.git libs/1. git-exercises
    ```  

    出力結果  
    ```
    Cloning into '//hst-saba/train_submit/j_morimoto/実習/git/practice-repo/libs/git-exercises'...
    remote: Enumerating objects: 3, done.
    remote: Counting objects: 100% (3/3), done.
    remote: Total 3 (delta 0), reused 0 (delta 0), pack-reused 0 (from 0)
    Receiving objects: 100% (3/3), done.
    warning: in the working copy of '.gitmodules', LF will be replaced by CRLF the next time Git touches it
    ```  


1. .gitmodules ファイルが作成されていることを確認し、内容を確認する

    1. ファイルが作成されていることの確認

        使用コマンド  
        ```
        dir
        ```  

        出力結果  
        ```
        Volume in drive Z is train_submit
        Volume Serial Number is C01E-8984

        Directory of Z:\実習\git\practice-repo

        2026/04/29  16:05    <DIR>          .
        2026/04/28  09:17    <DIR>          ..
        2026/04/29  16:05               117 .gitmodules
        2026/04/29  16:05    <DIR>          libs
        2026/04/28  13:05                 7 notes.txt
        2026/04/28  10:37                25 README.md
        2026/04/28  13:22                 6 test.txt
                    4 File(s)            155 bytes
                    3 Dir(s)  2,741,601,820,672 bytes free
        ```  

    1. 中身の確認

        使用コマンド  
        ```
        type .gitmodules
        ```  

        出力結果  
        ```
        [submodule "libs/git-exercises"]
                path = libs/git-exercises
                url = https://github.com/hip-systrain/git-exercises.git
        ```  


2. git status でサブモジュールが追加されていることを確認する

    使用コマンド  
    ```
    git status
    ```  

    出力結果  
    ```
    On branch main
    Your branch is up to date with 'origin/main'.

    Changes to be committed:
    (use "git restore --staged <file>..." to unstage)
            new file:   .gitmodules
            new file:   libs/git-exercises
    ```  


1. git commit -m "サブモジュールを追加" でコミットする

    使用コマンド  
    ```
    git commit -m "サブモジュールを追加"
    ```  

    出力結果  
    ```
    [main f7ddc4b] サブモジュールを追加
    2 files changed, 4 insertions(+)
    create mode 100644 .gitmodules
    create mode 160000 libs/git-exercises
    ```  


1. libs/git-exercises フォルダの中を確認し、外部リポジトリの内容が入っていることを確認する

    1. libs/git-exercisesに移動する

        使用コマンド  
        ```
        Z:\実習\git\practice-repo\libs\git-exercises
        ```  
    
    2. libs/git-exercises フォルダの中で、git logでコミット履歴を確認

        使用コマンド  
        ```
        git log
        ```  

        出力結果  
        ```
        commit d6a4f2a78146c5f1febe17a3ae515a951b299bb3 (HEAD -> main, origin/main, origin/HEAD, test)
        Author: 【HIP】システム技術研修 <hipsystrain@gmail.com>
        Date:   Thu Mar 26 11:55:41 2026 +0900

            Initial commit
        ```  



