# Level4-4

1. GitHubのブラウザでリポジトリを開く

2. 「Add file」→「Create new file」から notes.txt を作成する

3. 「Commit new file」でGitHub上でコミットする

1. コマンドプロンプトに戻り、git pull origin main を実行する

    使用コマンド  
    ```
    git pull origin main
    ```  

    出力結果  
    ```
    remote: Enumerating objects: 4, done.
    remote: Counting objects: 100% (4/4), done.
    remote: Compressing objects: 100% (2/2), done.
    remote: Total 3 (delta 0), reused 0 (delta 0), pack-reused 0 (from 0)
    Unpacking objects: 100% (3/3), 943 bytes | 2.00 KiB/s, done.
    From https://github.com/jmorimoto18/practice-repo
    * branch            main       -> FETCH_HEAD
    ed298f8..7a636b0  main       -> origin/main
    Updating ed298f8..7a636b0
    Fast-forward
    notes.txt | 1 +
    1 file changed, 1 insertion(+)
    create mode 100644 notes.txt
    ```  




2. git log --oneline で新しいコミットが取り込まれたことを確認する

    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    7a636b0 (HEAD -> main, origin/main) notes.txtの作成
    ed298f8 README.mdのフォントを修正
    fc2bed6 README.mdを追加
    ```  


1. dir コマンドで notes.txt がローカルにも作成されたことを確認する

    使用コマンド  
    ```
    dir
    ```  

    出力結果  
    ```
    Volume in drive Z is train_submit
    Volume Serial Number is C01E-8984

    Directory of Z:\実習\git\practice-repo

    2026/04/28  13:05    <DIR>          .
    2026/04/28  09:17    <DIR>          ..
    2026/04/28  13:05                 7 notes.txt
    2026/04/28  10:37                25 README.md
                2 File(s)             32 bytes
                2 Dir(s)  2,741,687,529,472 bytes free
    ```  



