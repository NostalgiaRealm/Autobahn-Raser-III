
/* ==== FUN_0040501c @ 0040501c ==== 
 * signature: undefined __register FUN_0040501c(VARIANTARG * param_1)
 * body: 0040501c-00405077
 */

void FUN_0040501c(VARIANTARG *param_1)

{
  VARTYPE VVar1;
  _union_2683 local_10;
  
  VVar1 = (param_1->n1).n2.vt;
  if (VVar1 != 5) {
    if (VVar1 == 4) {
      return;
    }
    if (VVar1 == 6) {
      return;
    }
    if (VVar1 == 3) {
      return;
    }
    if (VVar1 == 2) {
      return;
    }
    if (VVar1 != 7) {
      local_10.n2.vt = 0;
      FUN_00404e88((VARIANT *)&local_10.n2,param_1,5);
      return;
    }
  }
  return;
}


