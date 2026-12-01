
/* ==== TListColumn.set_Caption @ 004a0b60 ==== 
 * signature: undefined __register TListColumn.set_Caption(int param_1, uint * param_2)
 * body: 004a0b60-004a0b85
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListColumn_set_Caption(int param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_004041bc(*(uint **)(param_1 + 0x10),param_2);
  if (!(bool)in_ZF) {
    FUN_00403e84((int *)(param_1 + 0x10),param_2);
    FUN_004a0b04(param_1);
  }
  return;
}


