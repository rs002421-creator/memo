# Level2-1

1. hello.txtを作成  

    使用コマンド  

    ```
    echo Hello, Git! > hello.txt
    ```  

1. git add hello.txt でステージングエリアに追加する  

    使用コマンド  

    ```
    git add hello.txt
    ```  

1. git status で状態を確認する  

    使用コマンド  

    ```
    git status
    ```  

    出力結果  
    
    ```
    On branch main

    No commits yet

    Changes to be committed:
    (use "git rm --cached <file>..." to unstage)
        new file:   hello.txt
    ```  

1. git commit -m "最初のコミット" コマンドを実行し、ステージングのhello.txtファイルを"最初のコミット"というコミットメッセージとともにコミット  

    使用コマンド  

    ```
    git commit -m "最初のコミット"
    ```  

    出力結果  
    
    ```
    [main (root-commit) d447031] 最初のコミット
    1 file changed, 1 insertion(+)
    create mode 100644 hello.txt
    ```  

1. git log コマンドを実行し、コミットが完了したことを確認  

    使用コマンド  

    ```
    git log
    ```  

    出力結果  
    
    ```
    commit d4470316a6a6ce8592d8bf4a06d256937722ae78 (HEAD -> main)
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Fri Apr 24 09:11:17 2026 +0900

        最初のコミット

    Z:\実習\git\my-first-repo>git status
    On branch main
    nothing to commit, working tree clean
    ```  

