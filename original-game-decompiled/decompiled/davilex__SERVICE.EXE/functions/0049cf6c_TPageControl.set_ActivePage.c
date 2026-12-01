
/* ==== TPageControl.set_ActivePage @ 0049cf6c ==== 
 * signature: undefined __register TPageControl.set_ActivePage(int * param_1, int * param_2)
 * body: 0049cf6c-0049cfb1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_ActivePage(int *param_1,int *param_2)

{
  WPARAM WVar1;
  
  if ((param_2 == (int *)0x0) || (param_1 == (int *)param_2[0x7c])) {
    FUN_0049ca84(param_1,param_2);
    if (param_2 == (int *)0x0) {
      FUN_0049bfdc(param_1,0xffffffff);
    }
    else if (param_2 == (int *)param_1[0x8f]) {
      WVar1 = FUN_0049c67c((int)param_2);
      FUN_0049bfdc(param_1,WVar1);
    }
  }
  return;
}


