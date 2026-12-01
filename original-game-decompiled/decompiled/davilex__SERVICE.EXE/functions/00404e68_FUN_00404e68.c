
/* ==== FUN_00404e68 @ 00404e68 ==== 
 * signature: undefined __register FUN_00404e68(VARIANTARG * param_1, int param_2)
 * body: 00404e68-00404e87
 */

void FUN_00404e68(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00404b98(*(LPCSTR *)(param_2 + 8));
  FUN_00404c34(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}


