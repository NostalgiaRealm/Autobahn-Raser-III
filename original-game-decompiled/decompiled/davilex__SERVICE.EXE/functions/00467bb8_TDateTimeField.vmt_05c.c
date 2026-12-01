
/* ==== TDateTimeField.vmt_05c @ 00467bb8 ==== 
 * signature: undefined TDateTimeField.vmt_05c(void)
 * body: 00467bb8-00467bf0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateTimeField_vmt_05c(int *param_1,VARIANTARG *param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  cVar1 = FUN_00467ccc(param_1,(double *)&uStack_10);
  if (cVar1 == '\0') {
    FUN_00404c78(param_2,(VARIANTARG *)PTR_DAT_0050a504);
  }
  else {
    FUN_004056a4(param_2,extraout_EDX,extraout_ECX,uStack_10,uStack_c);
  }
  return;
}


