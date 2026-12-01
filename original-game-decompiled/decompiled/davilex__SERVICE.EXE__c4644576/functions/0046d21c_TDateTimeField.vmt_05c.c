
/* ==== TDateTimeField.vmt_05c @ 0046d21c ==== 
 * signature: undefined TDateTimeField.vmt_05c(void)
 * body: 0046d21c-0046d254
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
  
  cVar1 = FUN_0046d330(param_1,(int)&uStack_10);
  if (cVar1 == '\0') {
    FUN_00404dc8(param_2,(VARIANTARG *)PTR_DAT_0052419c);
  }
  else {
    FUN_004057dc(param_2,extraout_EDX,extraout_ECX,uStack_10,uStack_c);
  }
  return;
}


