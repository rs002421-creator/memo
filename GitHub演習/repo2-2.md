# Level2-2

1. テキストファイルを3つ作成する  

    使用コマンド  

    file1の作成  
    ```
    echo File 1 > file1.txt
    ```  

    file2の作成  
    ```
    echo File 2 > file2.txt
    ```  


    file3の作成  
    ```
    echo File 3 > file3.txt
    ```  

2. git status で3つのファイルが「Untracked」になっていることを確認する  

    使用コマンド  

    ```
    git status
    ```  

    出力結果  
  
    ```
    On branch main
    Untracked files:
    (use "git add <file>..." to include in what will be committed)
            file1.txt
            file2.txt
            file3.txt

    nothing added to commit but untracked files present (use "git add" to track)
    ```  

3. 3つのファイルをそれぞれ git add でステージングする  

    使用コマンド  

    file1のステージング  
    ```
    git add file1.txt
    ```  

    file2のステージング  
    ```
    git add file2.txt
    ```  


    file3のステージング  
    ```
    git add file3.txt
    ```  


4. git status で3つとも「Changes to be committed」に移ったことを確認する  


    使用コマンド  

    ```
    git status
    ```  

    出力結果  
    
    ```
    On branch main
    Changes to be committed:
    (use "git restore --staged <file>..." to unstage)
            new file:   file1.txt
            new file:   file2.txt
            new file:   file3.txt
    ```  


5. git commit -m "3つのファイルを追加" で1回のコミットとして記録する  

    使用コマンド  
    ```
    git commit -m "3つのファイルを追加"
    ```  

    出力結果  
  
    ```
    [main 66c5fb6] 3つのファイルを追加
    3 files changed, 3 insertions(+)
    create mode 100644 file1.txt
    create mode 100644 file2.txt
    create mode 100644 file3.txt
    ```  

