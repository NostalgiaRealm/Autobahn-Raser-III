
/* ==== FUN_00405398 @ 00405398 ==== 
 * signature: undefined __register FUN_00405398(VARIANTARG * param_1)
 * body: 00405398-004053ae
 */

void FUN_00405398(VARIANTARG *param_1)

{
  float10 in_ST0;
  
  if (7 < (param_1->n1).n2.vt) {
    FUN_00404d84(param_1);
  }
  (param_1->n1).n2.vt = 5;
  *(double *)((int)&param_1->n1 + 8) = (double)in_ST0;
  return;
}


