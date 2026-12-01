
/* ==== FUN_004f1814 @ 004f1814 ==== 
 * signature: undefined __register FUN_004f1814(int param_1)
 * body: 004f1814-004f188f
 */

void FUN_004f1814(int param_1)

{
  short sVar1;
  
  FUN_004f3bc0(param_1,*(int *)(param_1 + 0x2094),*(short *)(param_1 + 0x20ae));
  FUN_004f3bc0(param_1,*(int *)(param_1 + 0x2098),*(short *)(param_1 + 0x20c2));
  FUN_004f1890(param_1,(int *)(param_1 + 0x2074));
  sVar1 = 0x12;
  while ((3 < sVar1 &&
         (*(short *)(*(int *)(param_1 + 0x2088) + 2 + (uint)(ushort)(&DAT_0050a31c)[sVar1] * 4) == 0
         ))) {
    sVar1 = sVar1 + -1;
  }
  *(int *)(param_1 + 0x206c) = (sVar1 + 1) * 3 + *(int *)(param_1 + 0x206c) + 0xe;
  return;
}


