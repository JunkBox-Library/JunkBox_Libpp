/**
@brief    GLUT の初期化と，マウスのボタンのコールバックの登録を行う補助関数の実装
@file
@author   Fumi.Iseki (C)

ENABLE_OPENGL が定義されている場合だけ有効になる．現在のコールバックは，押されたボタンの名前をデバッグ出力するだけである．
*/


#include  "tools++.h"
#include  "GlutTool.h"


using namespace jbxl;




#ifdef  ENABLE_OPENGL



static  JBXL_GLUT_MOUSESTATE  GlutMouseState;

static  long int  GlutMouseXPos;
static  long int  GlutMouseYPos;
static  long int  GlutMouseZPos;





/// マウスの状態の変数を初期化し，glutInit() を呼び出す．
void  jbxl::JbxlGlutInit(int argc, char** argv)
{
    memset(&GlutMouseState, 0, sizeof(JBXL_GLUT_MOUSESTATE));

    GlutMouseXPos = 0;
    GlutMouseYPos = 0;
    GlutMouseZPos = 0;

    glutInit(&argc, argv);
}



/// JbxlGlutInitMouse() で登録するコールバック．現在は，押されたボタンの名前をデバッグ出力するだけ．
void  jbxl::_jbxlGlutMouseProc(int button, int state, int x, int y)
{
    switch (button) {
      case GLUT_LEFT_BUTTON:
        DEBUG_ERR("LEFT");
        break;
      case GLUT_MIDDLE_BUTTON:
        DEBUG_ERR("MIDDLE");
        break;
      case GLUT_RIGHT_BUTTON:
        DEBUG_ERR("RIGHT");
        break;
    }
}



/// マウスのボタンのコールバックを登録する．
void  jbxl::JbxlGlutInitMouse(void)
{
    glutMouseFunc(jbxl::_jbxlGlutMouseProc);
}





#endif      // ifdef ENABLE_OPENGL
