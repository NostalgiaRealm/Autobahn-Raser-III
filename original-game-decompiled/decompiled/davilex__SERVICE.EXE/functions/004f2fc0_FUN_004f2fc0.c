
/* ==== FUN_004f2fc0 @ 004f2fc0 ==== 
 * signature: undefined __register FUN_004f2fc0(int param_1)
 * body: 004f2fc0-004f3053
 */

void FUN_004f2fc0(int param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    *(undefined2 *)(*(int *)(param_1 + 0x2094) + sVar1 * 4) = 0;
    sVar1 = sVar1 + 1;
  } while (sVar1 != 0x11e);
  sVar1 = 0;
  do {
    *(undefined2 *)(*(int *)(param_1 + 0x2098) + sVar1 * 4) = 0;
    sVar1 = sVar1 + 1;
  } while (sVar1 != 0x1e);
  sVar1 = 0;
  do {
    *(undefined2 *)(*(int *)(param_1 + 0x2088) + sVar1 * 4) = 0;
    sVar1 = sVar1 + 1;
  } while (sVar1 != 0x13);
  *(undefined2 *)(*(int *)(param_1 + 0x2094) + 0x400) = 1;
  *(undefined4 *)(param_1 + 0x206c) = 0;
  *(undefined4 *)(param_1 + 0x2070) = 0;
  *(undefined2 *)(param_1 + 0x20c4) = 0;
  *(undefined2 *)(param_1 + 0x20c6) = 0;
  *(undefined2 *)(param_1 + 0x20c8) = 0;
  *(undefined1 *)(param_1 + 0x20ca) = 0;
  *(undefined1 *)(param_1 + 0x20cb) = 1;
  return;
}


