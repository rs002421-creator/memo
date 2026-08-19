# Level2-4

1. hello.txt の内容を Hello, Git and GitHub! に書き換える  
   使用コマンド  
   ```
   echo Hello, Git and GitHub! > hello.txt
   ```

1. git diff でステージング前の差分を確認する  

    使用コマンド  
    ```
    git diff
    ```  

    出力結果  
    ```
    diff --git a/hello.txt b/hello.txt
    index 565d3d8..218ac59 100644
    --- a/hello.txt
    +++ b/hello.txt
    @@ -1 +1 @@
    -Hello, Git!
    +Hello, Git and GitHub!
    ```  

1. git add hello.txt でステージングする  

    使用コマンド  
    ```
    git add hello.txt
    ```  

1. git diff --staged でステージング後の差分を確認する  

    使用コマンド  
    ```
    git diff --staged
    ```  

    出力結果  
    ```
    diff --git a/hello.txt b/hello.txt
    index 565d3d8..218ac59 100644
    --- a/hello.txt
    +++ b/hello.txt
    @@ -1 +1 @@
    -Hello, Git!
    +Hello, Git and GitHub!
    ```  
