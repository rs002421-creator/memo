# Level6-4

1. git checkout -b old-branch-name でテスト用ブランチを作成する

    使用コマンド  
    ```
    git checkout -b old-branch-name
    ```  

    出力結果  
    ```
    Switched to a new branch 'old-branch-name'
    ```  

1. git branch でブランチ一覧を確認する

    使用コマンド  
    ```
    git branch
    ```  

    出力結果  
    ```
      develop
      feature/edit-A
      feature/footer
      feature/header
      feature/new-feature
      feature/rebase-test
      feature/sidebar
      main
    * old-branch-name
    ```  

1. git branch -m old-branch-name new-branch-name でブランチ名を変更する

    使用コマンド  
    ```
    git branch -m old-branch-name new-branch-name
    ```  

2. git branch で名前が変更されたことを確認する

    使用コマンド  
    ```
    git branch
    ```  

    出力結果  
    ```
      develop
      feature/edit-A
      feature/footer
      feature/header
      feature/new-feature
      feature/rebase-test
      feature/sidebar
      main
    * new-branch-name
    ```  

1. すでにリモートにプッシュ済みの場合の手順を確認する

    1. git push origin --delete old-branch-name でリモートの古いブランチを削除

        使用コマンド  
        ```
        git push origin --delete old-branch-name
        ```  

        出力結果  
        ```
        To https://github.com/jmorimoto18/my-first-repo.git
         - [deleted]         old-branch-name
        ```  

    1. git push origin new-branch-name で新しい名前でプッシュ

        使用コマンド  
        ```
        git push origin new-branch-name
        ```  

        出力結果  
        ```
        Total 0 (delta 0), reused 0 (delta 0), pack-reused 0 (from 0)
        remote:
        remote: Create a pull request for 'new-branch-name' on GitHub by visiting:
        remote:      https://github.com/jmorimoto18/my-first-repo/pull/new/new-branch-name
        remote:
        To https://github.com/jmorimoto18/my-first-repo.git
         * [new branch]      new-branch-name -> new-branch-name
        ```  

