
/* ==== FUN_004057dc @ 004057dc ==== 
 * signature: undefined __register FUN_004057dc(VARIANTARG * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004057dc-004057fe
 */

void FUN_004057dc(VARIANTARG *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00404d84(param_1);
  (param_1->n1).n2.vt = 7;
  *(undefined4 *)((int)&param_1->n1 + 8) = param_4;
  *(undefined4 *)((int)&param_1->n1 + 0xc) = param_5;
  return;
}


