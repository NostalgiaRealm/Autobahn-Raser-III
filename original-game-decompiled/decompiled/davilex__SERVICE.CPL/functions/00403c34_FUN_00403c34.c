
/* ==== FUN_00403c34 @ 00403c34 ==== 
 * signature: undefined __register FUN_00403c34(VARIANTARG * param_1)
 * body: 00403c34-00403c75
 */

void FUN_00403c34(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) != 0) || (uVar1 < 8)) {
    (param_1->n1).n2.vt = 0;
    return;
  }
  if (uVar1 == 0x100) {
    (param_1->n1).n2.vt = 0;
    FUN_004032d4((int *)((int)&param_1->n1 + 8));
    return;
  }
  if (uVar1 == 0x101) {
                    /* WARNING: Could not recover jumptable at 0x00403c56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0040e3e0)();
    return;
  }
  VariantClear(param_1);
  return;
}


