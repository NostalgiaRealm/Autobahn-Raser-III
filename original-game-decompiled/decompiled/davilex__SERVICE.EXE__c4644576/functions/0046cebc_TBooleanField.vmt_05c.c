
/* ==== TBooleanField.vmt_05c @ 0046cebc ==== 
 * signature: undefined TBooleanField.vmt_05c(void)
 * body: 0046cebc-0046cef6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanField_vmt_05c(int *param_1,VARIANTARG *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uStack_c;
  
  uStack_c = param_3;
  cVar1 = FUN_0046a680(param_1,(int)&uStack_c,CONCAT31((int3)((uint)param_3 >> 8),1));
  if (cVar1 == '\0') {
    FUN_00404dc8(param_2,(VARIANTARG *)PTR_DAT_0052419c);
  }
  else {
    FUN_00405378(param_2,(short)uStack_c != 0);
  }
  return;
}


