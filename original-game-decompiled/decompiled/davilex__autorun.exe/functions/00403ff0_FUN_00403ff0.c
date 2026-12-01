
/* ==== FUN_00403ff0 @ 00403ff0 ==== 
 * signature: undefined __register FUN_00403ff0(VARIANTARG * param_1, int param_2)
 * body: 00403ff0-0040400f
 */

void FUN_00403ff0(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00403d28(*(LPCSTR *)(param_2 + 8));
  FUN_00403dbc(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}


