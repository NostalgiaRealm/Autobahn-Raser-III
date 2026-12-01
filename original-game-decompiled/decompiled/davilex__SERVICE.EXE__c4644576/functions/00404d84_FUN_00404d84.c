
/* ==== FUN_00404d84 @ 00404d84 ==== 
 * signature: undefined __register FUN_00404d84(VARIANTARG * param_1)
 * body: 00404d84-00404dc5
 */

void FUN_00404d84(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) != 0) || (uVar1 < 8)) {
    (param_1->n1).n2.vt = 0;
    return;
  }
  if (uVar1 == 0x100) {
    (param_1->n1).n2.vt = 0;
    FUN_00403ed8((int *)((int)&param_1->n1 + 8));
    return;
  }
  if (uVar1 == 0x101) {
                    /* WARNING: Could not recover jumptable at 0x00404da6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_005253e8)();
    return;
  }
  VariantClear(param_1);
  return;
}


