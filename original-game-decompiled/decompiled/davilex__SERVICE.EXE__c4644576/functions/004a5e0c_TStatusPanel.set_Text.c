
/* ==== TStatusPanel.set_Text @ 004a5e0c ==== 
 * signature: undefined __register TStatusPanel.set_Text(int param_1, uint * param_2)
 * body: 004a5e0c-004a5e33
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_Text(int param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_00404284(*(uint **)(param_1 + 0xc),param_2);
  if (!(bool)in_ZF) {
    FUN_00403f2c((int *)(param_1 + 0xc),param_2);
    FUN_00412ddc(param_1,'\0');
  }
  return;
}


