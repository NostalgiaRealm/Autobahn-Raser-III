
/* ==== TBooleanField.vmt_058 @ 0046ce7c ==== 
 * signature: undefined TBooleanField.vmt_058(void)
 * body: 0046ce7c-0046ceba
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanField_vmt_058(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uStack_c;
  
  uStack_c = param_3;
  cVar1 = FUN_0046a680(param_1,(int)&uStack_c,CONCAT31((int3)((uint)param_3 >> 8),1));
  if (cVar1 == '\0') {
    FUN_00403ed8(param_2);
  }
  else {
    FUN_00403f2c(param_2,(undefined4 *)param_1[((short)uStack_c != 0) + 0x35]);
  }
  return;
}


