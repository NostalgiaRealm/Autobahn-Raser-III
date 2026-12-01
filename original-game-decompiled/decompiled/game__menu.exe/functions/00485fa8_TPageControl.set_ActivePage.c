
/* ==== TPageControl.set_ActivePage @ 00485fa8 ==== 
 * signature: undefined __register TPageControl.set_ActivePage(int * param_1, int * param_2)
 * body: 00485fa8-00485fed
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_ActivePage(int *param_1,int *param_2)

{
  WPARAM WVar1;
  
  if ((param_2 == (int *)0x0) || (param_1 == (int *)param_2[0x7d])) {
    FUN_00485a64(param_1,param_2);
    if (param_2 == (int *)0x0) {
      FUN_00484ea4(param_1,0xffffffff);
    }
    else if (param_2 == (int *)param_1[0x91]) {
      WVar1 = FUN_00485608((int)param_2);
      FUN_00484ea4(param_1,WVar1);
    }
  }
  return;
}


