
/* ==== FUN_00469418 @ 00469418 ==== 
 * signature: undefined __register FUN_00469418(int param_1, VARIANTARG * param_2, VARIANTARG * param_3)
 * body: 00469418-00469455
 */

void FUN_00469418(int param_1,VARIANTARG *param_2,VARIANTARG *param_3)

{
  VARIANT *pVVar1;
  
  pVVar1 = (VARIANT *)FUN_00404c14(0x20,"\x0e\x10TLookupListEntry ");
  FUN_00404dc8(pVVar1,param_2);
  FUN_00404dc8(pVVar1 + 1,param_3);
  FUN_00412414(*(int **)(param_1 + 4),(int)pVVar1);
  return;
}


