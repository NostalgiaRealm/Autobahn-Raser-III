
/* ==== TBooleanField.set_DisplayValues @ 0046d0e0 ==== 
 * signature: undefined __register TBooleanField.set_DisplayValues(int param_1, uint * param_2)
 * body: 0046d0e0-0046d15f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBooleanField_set_DisplayValues(int param_1,uint *param_2)

{
  int iVar1;
  undefined1 in_ZF;
  
  FUN_00404284(*(uint **)(param_1 + 0xd0),param_2);
  if (!(bool)in_ZF) {
    FUN_00403f2c((int *)(param_1 + 0xd0),param_2);
    if (param_2 == (uint *)0x0) {
      FUN_0046cf3c(param_1);
    }
    else {
      iVar1 = FUN_00404460((char *)FUN_0046d168,(char *)param_2);
      if (iVar1 == 0) {
        iVar1 = 0x100;
      }
      FUN_0040437c((int)param_2,iVar1 + 1,0xff,(int *)(param_1 + 0xd4));
      FUN_0040437c((int)param_2,1,iVar1 - 1,(int *)(param_1 + 0xd8));
    }
    FUN_0046aa2c(param_1,1);
  }
  return;
}


