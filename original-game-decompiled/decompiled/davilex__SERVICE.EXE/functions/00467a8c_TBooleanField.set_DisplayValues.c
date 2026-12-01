
/* ==== TBooleanField.set_DisplayValues @ 00467a8c ==== 
 * signature: undefined __register TBooleanField.set_DisplayValues(int param_1, uint * param_2)
 * body: 00467a8c-00467b0b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBooleanField_set_DisplayValues(int param_1,uint *param_2)

{
  int iVar1;
  undefined1 in_ZF;
  
  FUN_004041bc(*(uint **)(param_1 + 200),param_2);
  if (!(bool)in_ZF) {
    FUN_00403e84((int *)(param_1 + 200),param_2);
    if (param_2 == (uint *)0x0) {
      FUN_004678fc(param_1);
    }
    else {
      iVar1 = FUN_00404394((char *)FUN_00467b14,(char *)param_2);
      if (iVar1 == 0) {
        iVar1 = 0x100;
      }
      FUN_004042b0((int)param_2,iVar1 + 1,0xff,(int *)(param_1 + 0xcc));
      FUN_004042b0((int)param_2,1,iVar1 - 1,(int *)(param_1 + 0xd0));
    }
    FUN_004656b4(param_1,1);
  }
  return;
}


