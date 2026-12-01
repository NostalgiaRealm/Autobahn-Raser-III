
/* ==== TStatusBar.set_SimpleText @ 004a6244 ==== 
 * signature: undefined __register TStatusBar.set_SimpleText(int * param_1, uint * param_2)
 * body: 004a6244-004a626f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusBar_set_SimpleText(int *param_1,uint *param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 in_ZF;
  
  FUN_00404284((uint *)param_1[0x7e],param_2);
  if (!(bool)in_ZF) {
    FUN_00403f2c(param_1 + 0x7e,param_2);
    FUN_004a61e0(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


