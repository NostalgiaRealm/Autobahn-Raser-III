
/* ==== FUN_00405224 @ 00405224 ==== 
 * signature: undefined __register FUN_00405224(VARIANTARG * param_1, char param_2)
 * body: 00405224-00405240
 */

void FUN_00405224(VARIANTARG *param_1,char param_2)

{
  if (7 < (param_1->n1).n2.vt) {
    FUN_00404c34(param_1);
  }
  (param_1->n1).n2.vt = 0xb;
  *(ushort *)((int)&param_1->n1 + 8) = -(ushort)(param_2 != '\0');
  return;
}


