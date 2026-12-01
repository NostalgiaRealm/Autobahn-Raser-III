
/* ==== TBooleanField.vmt_058 @ 0046783c ==== 
 * signature: undefined TBooleanField.vmt_058(void)
 * body: 0046783c-00467878
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanField_vmt_058(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uStack_c;
  
  uStack_c = param_3;
  cVar1 = FUN_00465334(param_1,&uStack_c);
  if (cVar1 == '\0') {
    FUN_00403e30(param_2);
  }
  else {
    FUN_00403ec8(param_2,param_1[((short)uStack_c != 0) + 0x33]);
  }
  return;
}


