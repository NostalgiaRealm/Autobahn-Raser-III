
/* ==== FUN_004051cc @ 004051cc ==== 
 * signature: undefined __register FUN_004051cc(VARIANTARG * param_1)
 * body: 004051cc-00405225
 */

void FUN_004051cc(VARIANTARG *param_1)

{
  VARTYPE VVar1;
  _union_2683 local_10;
  
  VVar1 = (param_1->n1).n2.vt;
  if (VVar1 == 6) {
    return;
  }
  if ((((VVar1 != 5) && (VVar1 != 4)) && (VVar1 != 3)) && (VVar1 != 2)) {
    local_10.n2.vt = 0;
    FUN_00404fdc((VARIANT *)&local_10.n2,param_1,6);
    return;
  }
  return;
}


