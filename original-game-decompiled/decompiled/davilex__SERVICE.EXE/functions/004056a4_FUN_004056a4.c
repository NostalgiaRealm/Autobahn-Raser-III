
/* ==== FUN_004056a4 @ 004056a4 ==== 
 * signature: undefined __register FUN_004056a4(VARIANTARG * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004056a4-004056c6
 */

void FUN_004056a4(VARIANTARG *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00404c34(param_1);
  (param_1->n1).n2.vt = 7;
  *(undefined4 *)((int)&param_1->n1 + 8) = param_4;
  *(undefined4 *)((int)&param_1->n1 + 0xc) = param_5;
  return;
}


