
/* ==== FUN_00403e6c @ 00403e6c ==== 
 * signature: undefined __register FUN_00403e6c(VARIANTARG * param_1, int param_2)
 * body: 00403e6c-00403e8b
 */

void FUN_00403e6c(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00403ba0(*(LPCSTR *)(param_2 + 8));
  FUN_00403c34(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}


