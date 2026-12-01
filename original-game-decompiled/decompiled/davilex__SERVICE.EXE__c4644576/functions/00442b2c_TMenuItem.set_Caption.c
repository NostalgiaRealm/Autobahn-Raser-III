
/* ==== TMenuItem.set_Caption @ 00442b2c ==== 
 * signature: undefined __register TMenuItem.set_Caption(int * param_1, uint * param_2)
 * body: 00442b2c-00442b53
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMenuItem_set_Caption(int *param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_00404284((uint *)param_1[9],param_2);
  if (!(bool)in_ZF) {
    FUN_00403f2c(param_1 + 9,param_2);
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}


