# Level5-6

1. テスト用のコミットをいくつか作成する

    1. コミット1を作成する  

       1. テキストファイルを作成

            使用コマンド  
            ```
            echo テスト１ > test1.txt
            ```  

       2. 変更をステージング  

            使用コマンド  
            ```
            git add test1.txt
            ```  

       3. 変更をコミット  

            使用コマンド  
            ```
            git commit -m "テスト１"
            ```  

            出力結果  
            ```
            [main c6f7672] テスト１
            1 file changed, 1 insertion(+)
            create mode 100644 test1.txt
            ```  
    
    1. コミット2を作成する  

       1. テキストファイルを作成

            使用コマンド  
            ```
            echo テスト2 > test2.txt
            ```  

       2. 変更をステージング  

            使用コマンド  
            ```
            git add test2.txt
            ```  

       3. 変更をコミット  

            使用コマンド  
            ```
            git commit -m "テスト2"
            ```  

            出力結果  
            ```
            [main 530db8d] テスト2
            1 file changed, 1 insertion(+)
            create mode 100644 test2.txt
            ```  

    1. コミット3を作成する  

       1. テキストファイルを作成

            使用コマンド  
            ```
            echo テスト3 > test3.txt
            ```  

       2. 変更をステージング  

            使用コマンド  
            ```
            git add test3.txt
            ```  

       3. 変更をコミット  

            使用コマンド  
            ```
            git commit -m "テスト3"
            ```  

            出力結果  
            ```
            [main aa20332] テスト3
            1 file changed, 1 insertion(+)
            create mode 100644 test3.txt
            ```  


1. git reset HEAD~1 を実行し、直前のコミットが取り消されてファイルが「変更あり（未ステージング）」状態になることを確認する

    1. git reset HEAD~1を実行

        使用コマンド  
        ```
        git reset HEAD~1
        ```  

    1. 直前のコミットが取り消されたことの確認

        使用コマンド  
        ```
        git log --oneline
        ```  

        出力結果  
        ```
        530db8d (HEAD -> main) テスト2
        c6f7672 テスト１
        5a2f16e Revert "間違えた変更を追加"
        95de0b6 間違えた変更を追加
        4a99c9c リベーステスト１:main
        fa24d3c 新しいmainの変更
        1d5e190 コンフリクトを解決
        1c23950 mainの変更
        b07b4b4 Aチームの変更
        8abecd2 コンフリクトの解決
        4fb1ad8 feature/sidebarをマージ
        e27f444 (feature/sidebar) サイドバー追加
        805362a mainを更新
        7d9a30c (origin/main, origin/HEAD) 挨拶ファイルを追加
        2743d72 .gitignoreを追加
        3563944 file3.txtを削除
        000cd1b 初回コミット:hello.txtを追加”
        d447031 最初のコミット
        ```  
    
    1. ファイルが未ステージングになったことを確認

        使用コマンド  
        ```
        git status
        ```  

        出力結果  
        ```
        On branch main
        Your branch is ahead of 'origin/main' by 13 commits.
        (use "git push" to publish your local commits)

        Untracked files:
        (use "git add <file>..." to include in what will be committed)
                test3.txt

        nothing added to commit but untracked files present (use "git add" to track)
        ```  



2. 別のテストコミットを作り、git reset --soft HEAD~1 を試す

    1. 再度test.3をステージング  

        使用コマンド  
        ```
        git add test3.txt
        ```  

    2. 再度test.3をコミット  

        使用コマンド  
        ```
        git commit -m "テスト3：2度目"
        ```  

        出力結果  
        ```
        [main 370cc08] テスト3：2度目
        1 file changed, 1 insertion(+)
        create mode 100644 test3.txt
        ```  

    3. git reset --soft HEAD~1を実行

        使用コマンド  
        ```
        git reset --soft HEAD~1
        ```  

    
    2. ファイルが未ステージングになったことを確認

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
                new file:   test3.txt
        ```  


3. 別のテストコミットを作り、git reset --hard HEAD~1 を試す

    1. 再度test.3をステージング  

        使用コマンド  
        ```
        git add test3.txt
        ```  

    2. 再度test.3をコミット  

        使用コマンド  
        ```
        git commit -m "テスト3：3度目"
        ```  

        出力結果  
        ```
        [main f6bbe87] テスト3：3度目
        1 file changed, 1 insertion(+)
        create mode 100644 test3.txt
        ```  

    3. git reset --hard HEAD~1を実行

        使用コマンド  
        ```
        git reset --hard HEAD~1
        ```  

        出力結果  
        ```
        HEAD is now at 530db8d テスト2
        ```
    
    4. ファイルが未ステージングになったことを確認

        使用コマンド  
        ```
        git status
        ```  

        出力結果  
        ```
        On branch main
        Your branch is ahead of 'origin/main' by 13 commits.
        (use "git push" to publish your local commits)

        nothing to commit, working tree clean
        ```  

