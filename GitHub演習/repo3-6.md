# Level3-6

1. git branch でブランチ一覧を確認する  

    使用コマンド  
    ```
    git branch
    ```  

    出力結果  
    ```
      feature/add-greeting
    * main
    ```  

2. git branch -d feature/add-greeting でマージ済みブランチを削除する  

    使用コマンド  
    ```
    git branch -d feature/add-greeting
    ```  

    出力結果  
    ```
    Deleted branch feature/add-greeting (was 7d9a30c).
    ```  

3. git branch でブランチが削除されたことを確認する  

    使用コマンド  
    ```
    git branch
    ```  

    出力結果  
    ```
    * main
    ```  

4. 試しに存在しないブランチを -d で削除しようとするとどうなるか確認する  

    使用コマンド  
    ```
    git branch -d feature/add-greeting
    ```  

    出力結果  
    ```
    error: branch 'feature/add-greeting' not found
    ```  

5. まだマージしていないブランチを強制削除するには -D（大文字）を使うことを確認する  

    1. git branch feature/testで新しいブランチを作成  

        使用コマンド  
        ```
        git branch feature/test
        ```  


    2. git branch -d feature/testで作成したブランチを削除  
        使用コマンド  
        ```
        git branch -d feature/test
        ```  

        出力結果  
        ```
        Deleted branch feature/test (was 7d9a30c).
        ```  

    3. git branchで確認するとブランチが削除されたことを確認できた  
        使用コマンド  
        ```
        git branch
        ```  

        出力結果  
        ```
        * main
        ```  
    
    作成したばかりのファイルでも-dで正常に削除を行うことができた  
    **マージするべきファイルが存在しない場合は-dで削除できる可能性があると考えられる**  
  
    ファイルに変更を加えて再度確認する  

    4. git branch feature/testで新しいブランチを作成  

        使用コマンド  
        ```
        git branch feature/test
        ```  

    5. git branchでブランチが作成されたことを確認  

        使用コマンド  
        ```
        git branch
        ```  

        出力結果  
        ```
          feature/test
        * main
        ```  
   
    6. git checkout feature/testで作成したブランチに移動  

        使用コマンド  
        ```
        git checkout feature/test
        ```  

        出力結果  
        ```
        Switched to branch 'feature/test'
        ```  
    
    7. echo test > test.txtで新しいファイルを作成  
        使用コマンド  
        ```
        echo test > test.txt
        ```  

    8. 作成したファイルをステージング  
        使用コマンド  
        ```
        git add test.txt
        ```  
    
    9. git commit -m "テスト"で変更をコミット  
        使用コマンド  
        ```
        git commit -m "テスト"
        ```  

        出力結果  
        ```
        [feature/test b18e97e] テスト
        1 file changed, 1 insertion(+)
        create mode 100644 test.txt
        ```  

    10. 再度メインブランチに移動  
        使用コマンド  
        ```
        git checkout main
        ```  

        出力結果  
        ```
        Switched to branch 'main'
        ```  

    11. -dでブランチの削除を実行  

        使用コマンド  
        ```
        git branch -d feature/test
        ```  

        出力結果  
        ```
        error: the branch 'feature/test' is not fully merged
        hint: If you are sure you want to delete it, run 'git branch -D feature/test'
        hint: Disable this message with "git config set advice.forceDeleteBranch false"
        ```  

        **ブランチが完全にマージされてない**といった内容のエラーが出た

    12. -Dでブランチの削除を実行  

        使用コマンド  
        ```
        git branch -D feature/test
        ```  

        出力結果  
        ```
        Deleted branch feature/test (was b18e97e).
        ```  

    13. git branchで削除が完了したか確認  

        使用コマンド  
        ```
        git branch
        ```  

        出力結果  
        ```
        * main
        ```  
    
        マージ前のファイルも強制的に削除を行うことができた