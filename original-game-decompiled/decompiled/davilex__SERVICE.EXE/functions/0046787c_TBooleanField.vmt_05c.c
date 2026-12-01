
/* ==== TBooleanField.vmt_05c @ 0046787c ==== 
 * signature: undefined TBooleanField.vmt_05c(void)
 * body: 0046787c-004678b4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanField_vmt_05c(int *param_1,VARIANTARG *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uStack_c;
  
  uStack_c = param_3;
  cVar1 = FUN_00465334(param_1,&uStack_c);
  if (cVar1 == '\0') {
    FUN_00404c78(param_2,(VARIANTARG *)PTR_DAT_0050a504);
  }
  else {
    FUN_00405224(param_2,(short)uStack_c != 0);
  }
  return;
}


