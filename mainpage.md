# JunkBox_Lib++ {#mainpage}

Windows（Visual Studio 2026）用の C/C++ 静的ライブラリ **v2.0.0** のマニュアルです．
JunkBox_Lib の C の関数と，C++ のクラスを 1つのライブラリにまとめています．
Linux では，JunkBox_Lib とその `C++Lib` を使います．

## フォルダ

- `BasicLib`：基本のクラスと，C の関数（`Lib`）．
- `ExtendLib`：BVH，ログ用のバッファと，C の拡張関数（`xLib`）．
- `GraphLib`：画像と 3D ボリュームのデータ，ファイル入出力，フィルタ．C の関数は `gLib`．
- `MathLib`：ベクトル，行列，クォータニオン，アフィン変換．
- `BREPLib`：境界表現（B-Rep）による立体と STL．
- `MeshLib`：3Dオブジェクトの作成と，DAE，OBJ，glTF/GLB，FBX 形式の出力．
- `NiLib`：OpenNI/OpenNI2 による骨格の検出．
- `GlutLib`：OpenGL/GLUT 用の小さなツール．

C++ のクラスは `jbxl` 名前空間にあります．C の関数は，このライブラリでは C++ としてコンパイルしますが，名前空間には入っていません．

## やりたいこととファイル（C++）

- 3次元，4次元のベクトル：[Vector](@ref jbxl::Vector)，[Vector4](@ref jbxl::Vector4)，誤差付きは [TVector](@ref jbxl::TVector)
- 行列：[Matrix](@ref jbxl::Matrix)
- 回転とオイラー角：[Quaternion](@ref jbxl::Quaternion)，[Rotation.h](@ref Rotation.h)
- 拡大縮小，回転，平行移動：[AffineTrans](@ref jbxl::AffineTrans)
- 画像，3D ボリューム：[MSGraph](@ref jbxl::MSGraph)，[ExMSGraph](@ref jbxl::ExMSGraph)
- 画像ファイルの読み書き：[Gio.h](@ref Gio.h)，[JpegTool.h](@ref JpegTool.h)，[PngTool.h](@ref PngTool.h)，[Jpeg2KTool.h](@ref Jpeg2KTool.h)，[TgaTool.h](@ref TgaTool.h)，[TiffTool.h](@ref TiffTool.h)
- 画像の処理，モルフォロジー，細線化：[Graph.h](@ref Graph.h)，[Gmt.h](@ref Gmt.h)，[Morph.h](@ref Morph.h)，[Thinning.h](@ref Thinning.h)
- 3Dオブジェクトを作る：[MeshObjectData](@ref jbxl::MeshObjectData)，[MaterialParam](@ref jbxl::MaterialParam)
- 3Dファイルに出力する：[ColladaXML](@ref jbxl::ColladaXML)（DAE），[OBJData](@ref jbxl::OBJData)，[GLTFData](@ref jbxl::GLTFData)，[FBXData](@ref jbxl::FBXData)，[BrepSolidList](@ref jbxl::BrepSolidList)（STL）
- STL を読む：[STL.h](@ref STL.h)
- モーションデータ（BVH）：[CBVHTool](@ref jbxl::CBVHTool)
- 処理の進み具合を表示する：[CVCounter](@ref jbxl::CVCounter)
- ファイルを安全に書き出す：[SafeOutputFile](@ref jbxl::SafeOutputFile)

## やりたいこととファイル（C）

- 可変長のデータや文字列を扱う：[buffer.h](@ref buffer.h)
- ファイルの読み書き，文字列，ファイル名の処理：[tools.h](@ref tools.h)
- 設定ファイルの読み込み，日時，その他の拡張ツール：[xtools.h](@ref xtools.h)
- リスト，木構造：[tlist.h](@ref tlist.h)，[ttree.h](@ref ttree.h)
- XML，JSON を読む，作る：[txml.h](@ref txml.h)，[tjson.h](@ref tjson.h)
- TCP/UDP で通信する（IPv4/IPv6）：[network.h](@ref network.h)
- IPアドレスと範囲の判定：[ipaddr_tool.h](@ref ipaddr_tool.h)
- HTTP/HTTPS で通信する：[http_tool.h](@ref http_tool.h)，[https_tool.h](@ref https_tool.h)
- 暗号化，SSL/TLS，鍵の交換：[ssl_tool.h](@ref ssl_tool.h)，[dh_tool.h](@ref dh_tool.h)
- パスワードの照合：[password.h](@ref password.h)
- LLSD（OpenSimulator/Second Life のデータ）を読む：[llsd_tool.h](@ref llsd_tool.h)
- BVH（モーションデータ）を読む，書く：[bvh_tool.h](@ref bvh_tool.h)
- gzip，tar を扱う：[gz_tool.h](@ref gz_tool.h)，[tar_tool.h](@ref tar_tool.h)
- ASN.1/DER を読む：[asn1_tool.h](@ref asn1_tool.h)
- ベクトル，行列，数学関数，ノイズ：[matrix.h](@ref matrix.h)，[mt.h](@ref mt.h)，[noise.h](@ref noise.h)

## 外部ライブラリが必要なもの

- OpenSSL：[ssl_tool.h](@ref ssl_tool.h)，[dh_tool.h](@ref dh_tool.h)，[https_tool.h](@ref https_tool.h)．ビルド時のプロパティ `OpenSSLMode` で有効，無効を切り替えます．
- zlib，libjpeg，OpenJPEG，libpng：[gz_tool.h](@ref gz_tool.h)，[JpegTool.h](@ref JpegTool.h)，[Jpeg2KTool.h](@ref Jpeg2KTool.h)，[PngTool.h](@ref PngTool.h)
- OpenCV，OpenGL，OpenNI/OpenNI2：標準のビルドでは無効です．

利用するプログラムでも，ライブラリと同じマクロ（`ENABLE_SSL`，`HAVE_OPENSSL_SSL_H` など）を定義してからヘッダを取り込みます．
ライブラリの指定や OpenSSL の設定は [README](README.md) を見てください．

## マニュアルにはあるが，標準の lib に入らないもの

次の関数は，標準の `JunkBox_Lib++_2026.vcxproj` ではコンパイルしません．使う場合は，ソースファイルをプロジェクトに追加してください．

- `GraphLib/gLib` の gheader.cpp と image_check.cpp 以外の C の関数（[graph.h](@ref graph.h)，[gmt.h](@ref gmt.h)，[gio.h](@ref gio.h)，[jpeg_tool.h](@ref jpeg_tool.h) など）．C++ では [Graph.h](@ref Graph.h)，[Gio.h](@ref Gio.h) などを使います．
- [password.h](@ref password.h) の関数，[TiffTool.h](@ref TiffTool.h) の関数
- Win32（x86）の標準の構成では，PNG の関数（`ENABLE_PNG` を定義していないため）

cipher.h と tools++_alt.h は，新しい関数と同じ名前のものがあるため，このマニュアルには載せていません．

## 忘れやすい約束

- **Buffer の解放**：`make_Buffer()` などで自分が作った Buffer と，関数が新しく作って返す Buffer は，使い終わったら `free_Buffer()` で解放します．構造体やリストなどが持っている Buffer を借りているだけの場合は，解放しません．`char*` も同じで，説明に「要 free」とあるものは `free()` で解放し，「禁 free」とあるものは解放しません．
- **Buffer の代入は複製ではありません**：`a = b` は同じ領域を共有します．複製するには `dup_Buffer()` を使います．
- **ソケットの失敗は負数**：0 も有効な記述子なので，`if (sock<0)` で判定します．`if (sock==0)` や `if (sock<=0)` ではありません．
- **エラー番号**：`JBXL_*_ERROR` は負数です．一覧は [jbxl_state.h](@ref jbxl_state.h) にあります．
- **Windows の通信**：最初に `init_network()`，最後に `cleanup_network()` を呼びます．
- **タイムアウトの単位は秒**：`tm` などの引数は，特に説明が無ければ秒です．
- **画像の state**：画像を読む関数は，失敗しても画像の構造体を返します．`state` が負数でないことを確かめます．
- **浅いコピー**：[Matrix](@ref jbxl::Matrix)，[AffineTrans](@ref jbxl::AffineTrans)，[ArrayParam](@ref jbxl::ArrayParam)，画像のクラスなどは，代入すると同じ領域を共有します．複製するには `dup()` を使います．
- **デストラクタは解放しません**：上のクラスの多くは，使い終わったら自分で `free()` を呼びます．共有している場合は，どれか 1つだけで呼びます．
- **オイラー角の成分は回転の順**：例えば `ExtEulerYZX` では x に Y軸，y に Z軸，z に X軸の回転角（ラジアン）を入れます．回転は固定座標で計算します．
- **変換の合成は右から**：`A*B` は，先に B，次に A を適用します．
- **信頼度 c が負の値は無効**：ベクトルやクォータニオンの計算に失敗すると，`c` が負になります．

## このドキュメントの作り方

ライブラリのフォルダ（`doxygen.conf` のある場所）で，次のように実行します．

```
doxygen doxygen.conf
```

- `html` フォルダに HTML が出力されます．生成物は Git の管理には加えません．
- 継承や呼び出しの図を作るには Graphviz の `dot` が必要です（`dot` のあるフォルダを PATH に入れておきます）．無い場合は，図を無効にして実行します．

  Windows PowerShell では次のようにします（コマンドプロンプトでは使えません）．

```
'@INCLUDE = doxygen.conf', 'HAVE_DOT = NO' | doxygen -
```

  Linux などの Bash では次のようにします．

```
(cat doxygen.conf; echo "HAVE_DOT = NO") | doxygen -
```

- このマニュアルには OpenNI2 の方を載せています．OpenNI 1 の説明が必要な場合は，`PREDEFINED` の `ENABLE_OPENNI2` を `ENABLE_OPENNI` に置き換えて，別に作ります．Windows PowerShell では次のようにします（`html/openni` に出力されます）．先に通常のマニュアルを作っておきます．

```
((Get-Content doxygen.conf) -replace 'ENABLE_OPENNI2', 'ENABLE_OPENNI') + 'HTML_OUTPUT = html/openni' | doxygen -
```

- 説明の足りない関数を調べるには `doxygen doxygen_check.conf` を実行します．結果は `doxygen_check.log` に出力されます（HTML は作りません）．
- SSL などの条件付きの関数も載せるため，`doxygen.conf` の `PREDEFINED` でマクロを有効にしています．ここに載っている関数が，手元の構成で使えるとは限りません．
