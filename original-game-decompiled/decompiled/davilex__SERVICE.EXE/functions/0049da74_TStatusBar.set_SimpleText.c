
/* ==== TStatusBar.set_SimpleText @ 0049da74 ==== 
 * signature: undefined TStatusBar.set_SimpleText(void)
 * body: 0049da74-0049da9f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusBar_set_SimpleText(int *param_1,uint *param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 in_ZF;
  
  FUN_004041bc((uint *)param_1[0x7d],param_2);
  if (!(bool)in_ZF) {
    FUN_00403e84(param_1 + 0x7d,param_2);
    FUN_0049da10(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


