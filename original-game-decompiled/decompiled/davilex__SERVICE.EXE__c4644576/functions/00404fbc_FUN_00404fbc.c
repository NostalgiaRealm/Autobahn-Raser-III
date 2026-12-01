
/* ==== FUN_00404fbc @ 00404fbc ==== 
 * signature: undefined __register FUN_00404fbc(VARIANTARG * param_1, int param_2)
 * body: 00404fbc-00404fdb
 */

void FUN_00404fbc(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00404ce8(*(LPCSTR *)(param_2 + 8));
  FUN_00404d84(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}


