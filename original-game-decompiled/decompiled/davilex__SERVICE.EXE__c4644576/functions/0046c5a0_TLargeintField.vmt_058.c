
/* ==== TLargeintField.vmt_058 @ 0046c5a0 ==== 
 * signature: undefined TLargeintField.vmt_058(void)
 * body: 0046c5a0-0046c5e6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLargeintField_vmt_058(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iStack_110;
  uint uStack_10c;
  byte abStack_108 [256];
  
  cVar1 = FUN_0046c718(param_1,(int)&iStack_110,param_3);
  if (cVar1 == '\0') {
    FUN_00403ed8(param_2);
  }
  else {
    FUN_00405bdc(abStack_108,extraout_EDX,extraout_ECX,iStack_110,uStack_10c);
    FUN_004040fc(param_2,abStack_108);
  }
  return;
}


