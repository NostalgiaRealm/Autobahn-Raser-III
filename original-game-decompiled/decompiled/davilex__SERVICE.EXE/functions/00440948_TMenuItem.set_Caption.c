
/* ==== TMenuItem.set_Caption @ 00440948 ==== 
 * signature: undefined __register TMenuItem.set_Caption(int * param_1, uint * param_2)
 * body: 00440948-0044096f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMenuItem_set_Caption(int *param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_004041bc((uint *)param_1[9],param_2);
  if (!(bool)in_ZF) {
    FUN_00403e84(param_1 + 9,param_2);
    (**(code **)(*param_1 + 0x34))(param_1,1);
  }
  return;
}


