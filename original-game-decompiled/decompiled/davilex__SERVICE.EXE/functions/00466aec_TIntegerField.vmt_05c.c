
/* ==== TIntegerField.vmt_05c @ 00466aec ==== 
 * signature: undefined TIntegerField.vmt_05c(void)
 * body: 00466aec-00466b1c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerField_vmt_05c(int *param_1,VARIANTARG *param_2,uint param_3)

{
  char cVar1;
  uint uStack_c;
  
  uStack_c = param_3;
  cVar1 = FUN_00466c0c(param_1,&uStack_c,param_3);
  if (cVar1 == '\0') {
    FUN_00404c78(param_2,(VARIANTARG *)PTR_DAT_0050a504);
  }
  else {
    FUN_0040520c(param_2,uStack_c);
  }
  return;
}


