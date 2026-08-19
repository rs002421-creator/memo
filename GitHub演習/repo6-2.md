# Level6-2

1. git log --oneline で現在のコミット履歴を確認する

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    efd6f62 (HEAD -> main) 緊急修正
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
    7d9a30c (origin/main, origin/HEAD) 挨拶ファイルを追加
    2743d72 .gitignoreを追加
    3563944 file3.txtを削除
    000cd1b 初回コミット:hello.txtを追加”
    d447031 最初のコミット
    ```  


1. git tag -a v1.0.0 -m "バージョン1.0.0" でタグを作成する

    使用コマンド  
    ```
    git tag -a v1.0.0 -m "バージョン1.0.0"
    ```  


1. git tag でタグ一覧を確認する

    使用コマンド  
    ```
    git tag
    ```  

    出力結果  
    ```
    v1.0.0
    ```  


1. git show v1.0.0 でタグの詳細情報を確認する

    使用コマンド  
    ```
    git show v1.0.0
    ```  

    出力結果  
    ```
    tag v1.0.0
    Tagger: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 14:15:21 2026 +0900

    バージョン1.0.0

    commit efd6f620e8e451c0628f74ef9c8ba97ffac19866 (HEAD -> main, tag: v1.0.0)
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 13:21:40 2026 +0900

        緊急修正

    diff --git a/hotfix.txt b/hotfix.txt
    new file mode 100644
    index 0000000..dc1be1f
    --- /dev/null
    +++ b/hotfix.txt
    @@ -0,0 +1 @@
    +緊急修正
    ```  


1. git push origin v1.0.0 でGitHubにタグをプッシュする

    使用コマンド  
    ```
    git push origin v1.0.0
    ```  

    出力結果  
    ```
    Enumerating objects: 41, done.
    Counting objects: 100% (41/41), done.
    Delta compression using up to 8 threads
    Compressing objects: 100% (28/28), done.
    Writing objects: 100% (40/40), 3.66 KiB | 29.00 KiB/s, done.
    Total 40 (delta 14), reused 0 (delta 0), pack-reused 0 (from 0)
    remote: Resolving deltas: 100% (14/14), done.
    To https://github.com/jmorimoto18/my-first-repo.git
     * [new tag]         v1.0.0 -> v1.0.0
    ```  


1. GitHubのブラウザで「Tags」または「Releases」にタグが表示されることを確認する
    GitHub上でTagsにタグが表示されることが確認できた。


