
/* ==== FUN_004f3cf4 @ 004f3cf4 ==== 
 * signature: undefined __register FUN_004f3cf4(int param_1)
 * body: 004f3cf4-004f3d63
 */

void FUN_004f3cf4(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar1 = 0;
  sVar2 = 0;
  do {
    sVar1 = sVar1 + *(short *)(*(int *)(param_1 + 0x2094) + sVar2 * 4);
    sVar2 = sVar2 + 1;
  } while (sVar2 < 7);
  for (; sVar2 < 0x80; sVar2 = sVar2 + 1) {
    sVar3 = sVar3 + *(short *)(*(int *)(param_1 + 0x2094) + sVar2 * 4);
  }
  for (; sVar2 < 0x100; sVar2 = sVar2 + 1) {
    sVar1 = sVar1 + *(short *)(*(int *)(param_1 + 0x2094) + sVar2 * 4);
  }
  if ((int)((uint)(int)sVar3 >> 2) < (int)sVar1) {
    *(undefined1 *)(param_1 + 0x2a) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x2a) = 1;
  }
  return;
}


