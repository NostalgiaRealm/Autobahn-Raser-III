
/* ==== FUN_00403e14 @ 00403e14 ==== 
 * signature: undefined __register FUN_00403e14(undefined4 param_1)
 * body: 00403e14-00403e2d
 */

void FUN_00403e14(undefined4 param_1)

{
  if (DAT_0050b018 != (code *)0x0) {
    (*DAT_0050b018)();
    return;
  }
  FUN_00402890(CONCAT31((int3)((uint)param_1 >> 8),0x15));
  return;
}


