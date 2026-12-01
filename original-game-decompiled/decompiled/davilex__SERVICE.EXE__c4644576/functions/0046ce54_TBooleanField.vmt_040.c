
/* ==== TBooleanField.vmt_040 @ 0046ce54 ==== 
 * signature: undefined TBooleanField.vmt_040(void)
 * body: 0046ce54-0046ce79
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TBooleanField_vmt_040(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_3;
  cVar1 = FUN_0046a680(param_1,(int)&uStack_8,CONCAT31((int3)((uint)param_3 >> 8),1));
  if (cVar1 != '\0') {
    return (short)uStack_8 != 0;
  }
  return false;
}


