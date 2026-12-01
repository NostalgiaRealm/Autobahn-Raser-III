
/* ==== FUN_00402868 @ 00402868 ==== 
 * signature: undefined __register FUN_00402868(uint param_1)
 * body: 00402868-00402890
 */

void FUN_00402868(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  undefined4 in_stack_00000000;
  
  uVar1 = param_1 & 0x7f;
  if (DAT_00525004 != (code *)0x0) {
    uVar1 = (*DAT_00525004)(uVar1,in_stack_00000000);
  }
  uVar2 = CONCAT31((int3)(uVar1 - 1 >> 8),*(undefined1 *)(uVar1 + 0x402890));
  if ((int)(uVar1 - 1) < 0) {
    pvVar3 = FUN_00407364();
    uVar2 = *(undefined4 *)((int)pvVar3 + 4);
  }
  FUN_00403eb0(uVar2);
  return;
}


