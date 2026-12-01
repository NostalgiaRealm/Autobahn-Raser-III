
/* ==== FUN_00405244 @ 00405244 ==== 
 * signature: undefined __register FUN_00405244(VARIANTARG * param_1)
 * body: 00405244-0040525a
 */

void FUN_00405244(VARIANTARG *param_1)

{
  float10 in_ST0;
  
  if (7 < (param_1->n1).n2.vt) {
    FUN_00404c34(param_1);
  }
  (param_1->n1).n2.vt = 5;
  *(double *)((int)&param_1->n1 + 8) = (double)in_ST0;
  return;
}


