
/* ==== FUN_00405324 @ 00405324 ==== 
 * signature: undefined __register FUN_00405324(VARIANTARG * param_1, LPCSTR param_2)
 * body: 00405324-00405343
 */

void FUN_00405324(VARIANTARG *param_1,LPCSTR param_2)

{
  BSTR pOVar1;
  
  if (7 < (param_1->n1).n2.vt) {
    FUN_00404c34(param_1);
  }
  (param_1->n1).n2.vt = 8;
  pOVar1 = (BSTR)((int)&param_1->n1 + 8);
  pOVar1[0] = L'\0';
  pOVar1[1] = L'\0';
  FUN_004045c4(pOVar1,param_2);
  return;
}


