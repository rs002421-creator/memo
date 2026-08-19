# Level6-5

1. git log --oneline でコミット履歴を確認し、2〜3つ前のコミットハッシュをメモする

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    c10f439 (HEAD -> main, origin/new-branch-name, origin/main, origin/HEAD, new-branch-name) コミット２
    efd6f62 (tag: v1.0.0) 緊急修正
    530db8d テスト2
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
    7d9a30c 挨拶ファイルを追加
    2743d72 .gitignoreを追加
    3563944 file3.txtを削除
    000cd1b 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```  

1. git checkout ハッシュ でそのコミット時点に移動する

    使用コマンド  
    ```
    git checkout 530db8d
    ```  

    出力結果  
    ```
    Note: switching to '530db8d'.

    You are in 'detached HEAD' state. You can look around, make experimental
    changes and commit them, and you can discard any commits you make in this
    state without impacting any branches by switching back to a branch.

    If you want to create a new branch to retain commits you create, you may
    do so (now or later) by using -c with the switch command. Example:

    git switch -c <new-branch-name>

    Or undo this operation with:

    git switch -

    Turn off this advice by setting config variable advice.detachedHead to false

    HEAD is now at 530db8d テスト2
    ```  

1. detached HEAD state という警告が表示されることを確認する

    git checkout 530db8d コマンドを実行したときに "detached HEAD state"という文章が確認できた

2. type hello.txt でその時点のファイルの内容を確認する

    使用コマンド  
    ```
    type hello.txt
    ```  

    出力結果  
    ```
    Hello, Git and GitHub!
    ```  

3. git log --oneline でコミット履歴が変わっていることを確認する

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    530db8d (HEAD) テスト2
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
    7d9a30c 挨拶ファイルを追加
    2743d72 .gitignoreを追加
    3563944 file3.txtを削除
    000cd1b 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```  

4. git checkout main で現在の main ブランチに戻る

    使用コマンド  
    ```
    git checkout main
    ```  

    出力結果  
    ```
    Previous HEAD position was 530db8d テスト2
    Switched to branch 'main'
    Your branch is up to date with 'origin/main'.
    ```  

5. git log --oneline で元の状態に戻ったことを確認する

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    c10f439 (HEAD -> main, origin/new-branch-name, origin/main, origin/HEAD, new-branch-name) コミット２
    efd6f62 (tag: v1.0.0) 緊急修正
    530db8d テスト2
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
    7d9a30c 挨拶ファイルを追加
    2743d72 .gitignoreを追加
    3563944 file3.txtを削除
    000cd1b 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```  
