# Level6-6

1. 特定ファイルの履歴を見る

    使用コマンド  
    ```
    git log --hello.txt
    ```  

    出力結果  
    ```
    commit 000cd1b9ed050690ab0ba3818ee082b219c37d19
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Fri Apr 24 09:53:35 2026 +0900

        初回コミット:hello.txtを追加”

    commit d4470316a6a6ce8592d8bf4a06d256937722ae78
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Fri Apr 24 09:11:17 2026 +0900

        最初のコミット
    ```  

1. 期間で絞り込む

    使用コマンド  
    ```
    git log --after="2026-04-27" --before="2026-04-29"
    ```  

    出力結果  
    ```
    commit c10f439a962b6dd8755c54230dc7894ba7598984 (HEAD -> main, origin/new-branch-name, origin/main, origin/HEAD, new-branch-name)
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 14:44:52 2026 +0900

        コミット２

    commit efd6f620e8e451c0628f74ef9c8ba97ffac19866 (tag: v1.0.0)
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 13:21:40 2026 +0900

        緊急修正

    commit 530db8d7f2f2e5ec2027dfd3d9bbf0bcca842f8d
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 11:14:17 2026 +0900

        テスト2

    commit c6f76722eb1bac9028e5d42c661bd9be589011af
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 11:13:52 2026 +0900

        テスト１

    commit 5a2f16e5210b0b25cb2aa484b3da81c258fdc7ea
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 10:42:38 2026 +0900

        Revert "間違えた変更を追加"

        This reverts commit 95de0b60bda25cfdd5461b7c0a4e5f615b13d7f5.
    ```  

1. コミットメッセージで検索する

    使用コマンド  
    ```
    git log --grep="追加"
    ```  

    出力結果  
    ```
    commit 5a2f16e5210b0b25cb2aa484b3da81c258fdc7ea
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 10:42:38 2026 +0900

        Revert "間違えた変更を追加"

        This reverts commit 95de0b60bda25cfdd5461b7c0a4e5f615b13d7f5.

    commit 95de0b60bda25cfdd5461b7c0a4e5f615b13d7f5
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 10:41:51 2026 +0900

        間違えた変更を追加

    commit e27f444322d1370f9e7cb52dc670adecae5bae24 (feature/sidebar)
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Tue Apr 28 14:58:57 2026 +0900

        サイドバー追加

    commit 7d9a30cf1faf900b700e8a26a2bfb4cf3b4ac328
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Mon Apr 27 10:38:24 2026 +0900

        挨拶ファイルを追加

    commit 2743d7299da0332a872464e45fbe1704dae62564
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Mon Apr 27 09:42:55 2026 +0900

        .gitignoreを追加

    commit 000cd1b9ed050690ab0ba3818ee082b219c37d19
    ```  

1. 作者で絞り込む

    使用コマンド  
    ```
    git log --author="森本仁"
    ```  

    出力結果  
    ```
    commit c10f439a962b6dd8755c54230dc7894ba7598984 (HEAD -> main, origin/new-branch-name, origin/main, origin/HEAD, new-branch-name)
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 14:44:52 2026 +0900

        コミット２

    commit efd6f620e8e451c0628f74ef9c8ba97ffac19866 (tag: v1.0.0)
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 13:21:40 2026 +0900

        緊急修正

    commit 530db8d7f2f2e5ec2027dfd3d9bbf0bcca842f8d
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 11:14:17 2026 +0900

        テスト2

    commit c6f76722eb1bac9028e5d42c661bd9be589011af
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 11:13:52 2026 +0900

        テスト１

    commit 5a2f16e5210b0b25cb2aa484b3da81c258fdc7ea
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Wed Apr 29 10:42:38 2026 +0900

        Revert "間違えた変更を追加"

        This reverts commit 95de0b60bda25cfdd5461b7c0a4e5f615b13d7f5.
    ```  
