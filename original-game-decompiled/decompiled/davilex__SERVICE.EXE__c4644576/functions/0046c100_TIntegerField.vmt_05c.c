
/* ==== TIntegerField.vmt_05c @ 0046c100 ==== 
 * signature: undefined TIntegerField.vmt_05c(void)
 * body: 0046c100-0046c130
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerField_vmt_05c(int *param_1,VARIANTARG *param_2,uint param_3)

{
  char cVar1;
  uint uStack_c;
  
  uStack_c = param_3;
  cVar1 = FUN_0046c220(param_1,&uStack_c,param_3);
  if (cVar1 == '\0') {
    FUN_00404dc8(param_2,(VARIANTARG *)PTR_DAT_0052419c);
  }
  else {
    FUN_00405360(param_2,uStack_c);
  }
  return;
}


