
/* ==== FUN_004d3d68 @ 004d3d68 ==== 
 * signature: undefined __register FUN_004d3d68(LPCSTR param_1, VARIANTARG * param_2)
 * body: 004d3d68-004d3d86
 */

void FUN_004d3d68(LPCSTR param_1,VARIANTARG *param_2)

{
  BSTR pOVar1;
  
  FUN_00404c34(param_2);
  pOVar1 = FUN_00404b98(param_1);
  *(BSTR *)((int)&param_2->n1 + 8) = pOVar1;
  (param_2->n1).n2.vt = 8;
  return;
}


