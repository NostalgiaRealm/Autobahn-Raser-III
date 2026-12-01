
/* ==== FUN_00433f14 @ 00433f14 ==== 
 * signature: undefined __register FUN_00433f14(int * param_1)
 * body: 00433f14-00433f46
 */

void FUN_00433f14(int *param_1)

{
  *(short *)(param_1 + 0x45) = (short)param_1[0x45] + -1;
  if ((short)param_1[0x45] == 0) {
    if ((*(byte *)(param_1 + 0x11) & 0x10) != 0) {
      FUN_00433f48(param_1);
    }
    param_1[0x56] = 0;
    param_1[0x57] = 0;
  }
  return;
}


