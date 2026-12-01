
/* ==== FUN_00596ef3 @ 00596ef3 ==== 
 * signature: undefined __stdcall FUN_00596ef3(int param_1)
 * body: 00596ef3-00596f25
 */

void FUN_00596ef3(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  if (0 < *(short *)(param_1 + 0x3e)) {
    do {
      puVar1[0x15] = 0;
      puVar1 = (undefined4 *)*puVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(short *)(param_1 + 0x3e));
  }
  return;
}


