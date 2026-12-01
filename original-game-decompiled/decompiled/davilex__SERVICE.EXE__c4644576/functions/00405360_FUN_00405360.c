
/* ==== FUN_00405360 @ 00405360 ==== 
 * signature: undefined __register FUN_00405360(VARIANTARG * param_1, undefined4 param_2)
 * body: 00405360-00405377
 */

void FUN_00405360(VARIANTARG *param_1,undefined4 param_2)

{
  if (7 < (param_1->n1).n2.vt) {
    FUN_00404d84(param_1);
  }
  (param_1->n1).n2.vt = 3;
  *(undefined4 *)((int)&param_1->n1 + 8) = param_2;
  return;
}


