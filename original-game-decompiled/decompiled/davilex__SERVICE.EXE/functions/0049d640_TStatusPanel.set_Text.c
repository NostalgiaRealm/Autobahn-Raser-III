
/* ==== TStatusPanel.set_Text @ 0049d640 ==== 
 * signature: undefined __register TStatusPanel.set_Text(int param_1, uint * param_2)
 * body: 0049d640-0049d667
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_Text(int param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_004041bc(*(uint **)(param_1 + 0xc),param_2);
  if (!(bool)in_ZF) {
    FUN_00403e84((int *)(param_1 + 0xc),param_2);
    FUN_0041283c(param_1,'\0');
  }
  return;
}


