
/* ==== FUN_00405454 @ 00405454 ==== 
 * signature: undefined __register FUN_00405454(VARIANTARG * param_1, int * param_2)
 * body: 00405454-00405475
 */

void FUN_00405454(VARIANTARG *param_1,int *param_2)

{
  if (7 < (param_1->n1).n2.vt) {
    FUN_00404d84(param_1);
  }
  (param_1->n1).n2.vt = 0xd;
  *(int **)((int)&param_1->n1 + 8) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  return;
}


