# Level2-5

1. git log でデフォルトの詳細表示を確認する  
    使用コマンド  
    ```
    git log
    ```  

    出力結果  
    ```
   commit 66c5fb6b6c27b2023f330c080abe52ea87021c44 (HEAD -> main)
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Fri Apr 24 09:53:35 2026 +0900

        3つのファイルを追加

    commit d4470316a6a6ce8592d8bf4a06d256937722ae78
    Author: 森本仁 <hip002455@gmail.com>
    Date:   Fri Apr 24 09:11:17 2026 +0900

        最初のコミット
    ```  

2. git log --oneline で1件1行のコンパクト表示にする  
   
    使用コマンド  
    ```
    git log --oneline
    ```  

    出力結果  
    ```
    66c5fb6 (HEAD -> main) 3つのファイルを追加
    d447031 最初のコミット
    ```  


    ユーザー名とメールアドレスとコミットidの一部が省略され、コンパクトに表示された。  

1. git log --oneline --graph --all でグラフ付きの表示にする  
    使用コマンド  
    ```
    git log --oneline --graph --all
    ```  

    出力結果  
    ```
    * 66c5fb6 (HEAD -> main) 3つのファイルを追加
    * d447031 最初のコミット
    ```  


    課題2で得られた出力の頭に*がついた状態が出力された。現在はmainブランチのみで作業しているためツリー状の表記を確認できなかったが、複数のブランチで作業している場合、ツリー構造が確認できると考えられる。  

