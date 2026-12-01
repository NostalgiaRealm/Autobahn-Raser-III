
/* ==== FUN_0040525c @ 0040525c ==== 
 * signature: undefined __register FUN_0040525c(VARIANTARG * param_1)
 * body: 0040525c-00405272
 */

void FUN_0040525c(VARIANTARG *param_1)

{
  float10 in_ST0;
  
  if (7 < (param_1->n1).n2.vt) {
    FUN_00404c34(param_1);
  }
  (param_1->n1).n2.vt = 7;
  *(double *)((int)&param_1->n1 + 8) = (double)in_ST0;
  return;
}


