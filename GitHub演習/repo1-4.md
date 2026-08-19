# Level1-4

1. echo Hello, Git! > hello.txt コマンドで hello.txt を作成する  

    使用コマンド  

    ```
    echo Hello, Git! > hello.txt
    ```  

2. git status コマンドでリポジトリの状態を確認する  

    使用コマンド  

    ```
    git status
    ```  

    出力結果  

    ```
    On branch main

    No commits yet

    Untracked files:
       (use "git add <file>..." to include in what will be committed)
             hello.txt

    nothing added to commit but untracked files present (use "git add" to track)
    ```  

3. 表示された内容の中の「Untracked files」とは何か、自分の言葉で説明する  

   - Untracked filesとは、ワークスペースで使用しているファイルが、ステージングに送られていない状態です。ここに表示されているファイルに対してaddコマンドを行うことで、ステージングに送ることができます。  



