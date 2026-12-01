
/* ==== FUN_0040520c @ 0040520c ==== 
 * signature: undefined __register FUN_0040520c(VARIANTARG * param_1, undefined4 param_2)
 * body: 0040520c-00405223
 */

void FUN_0040520c(VARIANTARG *param_1,undefined4 param_2)

{
  if (7 < (param_1->n1).n2.vt) {
    FUN_00404c34(param_1);
  }
  (param_1->n1).n2.vt = 3;
  *(undefined4 *)((int)&param_1->n1 + 8) = param_2;
  return;
}


