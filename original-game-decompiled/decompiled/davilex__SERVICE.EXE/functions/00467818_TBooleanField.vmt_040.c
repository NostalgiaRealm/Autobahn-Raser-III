
/* ==== TBooleanField.vmt_040 @ 00467818 ==== 
 * signature: undefined TBooleanField.vmt_040(void)
 * body: 00467818-0046783b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TBooleanField_vmt_040(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_3;
  cVar1 = FUN_00465334(param_1,&uStack_8);
  if (cVar1 != '\0') {
    return (short)uStack_8 != 0;
  }
  return false;
}


