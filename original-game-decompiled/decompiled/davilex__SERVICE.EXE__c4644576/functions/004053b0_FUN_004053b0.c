
/* ==== FUN_004053b0 @ 004053b0 ==== 
 * signature: undefined __register FUN_004053b0(VARIANTARG * param_1)
 * body: 004053b0-004053c6
 */

void FUN_004053b0(VARIANTARG *param_1)

{
  float10 in_ST0;
  
  if (7 < (param_1->n1).n2.vt) {
    FUN_00404d84(param_1);
  }
  (param_1->n1).n2.vt = 7;
  *(double *)((int)&param_1->n1 + 8) = (double)in_ST0;
  return;
}


