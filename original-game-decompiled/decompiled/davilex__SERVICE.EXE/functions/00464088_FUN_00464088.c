
/* ==== FUN_00464088 @ 00464088 ==== 
 * signature: undefined __register FUN_00464088(int param_1, VARIANTARG * param_2, VARIANTARG * param_3)
 * body: 00464088-004640c5
 */

void FUN_00464088(int param_1,VARIANTARG *param_2,VARIANTARG *param_3)

{
  VARIANT *pVVar1;
  
  pVVar1 = (VARIANT *)FUN_00404ac4(0x20,"\x0e\x10TLookupListEntry ");
  FUN_00404c78(pVVar1,param_2);
  FUN_00404c78(pVVar1 + 1,param_3);
  FUN_00411d24(*(undefined4 **)(param_1 + 4),pVVar1);
  return;
}


