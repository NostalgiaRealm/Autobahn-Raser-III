
/* ==== FUN_00405078 @ 00405078 ==== 
 * signature: undefined __register FUN_00405078(VARIANTARG * param_1)
 * body: 00405078-004050d1
 */

void FUN_00405078(VARIANTARG *param_1)

{
  VARTYPE VVar1;
  _union_2683 local_10;
  
  VVar1 = (param_1->n1).n2.vt;
  if (VVar1 == 6) {
    return;
  }
  if ((((VVar1 != 5) && (VVar1 != 4)) && (VVar1 != 3)) && (VVar1 != 2)) {
    local_10.n2.vt = 0;
    FUN_00404e88((VARIANT *)&local_10.n2,param_1,6);
    return;
  }
  return;
}


