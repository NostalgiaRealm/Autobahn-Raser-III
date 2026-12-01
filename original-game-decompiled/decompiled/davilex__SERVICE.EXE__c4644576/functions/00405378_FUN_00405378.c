
/* ==== FUN_00405378 @ 00405378 ==== 
 * signature: undefined __register FUN_00405378(VARIANTARG * param_1, char param_2)
 * body: 00405378-00405394
 */

void FUN_00405378(VARIANTARG *param_1,char param_2)

{
  if (7 < (param_1->n1).n2.vt) {
    FUN_00404d84(param_1);
  }
  (param_1->n1).n2.vt = 0xb;
  *(ushort *)((int)&param_1->n1 + 8) = -(ushort)(param_2 != '\0');
  return;
}


