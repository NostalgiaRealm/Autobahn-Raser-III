
/* ==== TFloatField.vmt_05c @ 0046ca44 ==== 
 * signature: undefined __register TFloatField.vmt_05c(int * param_1, VARIANTARG * param_2, undefined4 param_3)
 * body: 0046ca44-0046ca79
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFloatField_vmt_05c(int *param_1,VARIANTARG *param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 local_10 [8];
  
  cVar1 = FUN_0046a680(param_1,(int)local_10,CONCAT31((int3)((uint)param_3 >> 8),1));
  if (cVar1 == '\0') {
    FUN_00404dc8(param_2,(VARIANTARG *)PTR_DAT_0052419c);
  }
  else {
    FUN_00405398(param_2);
  }
  return;
}


