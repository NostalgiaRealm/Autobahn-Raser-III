
/* ==== FUN_004611c0 @ 004611c0 ==== 
 * signature: undefined __register FUN_004611c0(int param_1)
 * body: 004611c0-00461215
 */

void FUN_004611c0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x85) != '\0') {
    uVar1 = FUN_004611a0();
    uVar1 = FUN_00408054(uVar1);
    *(short *)(param_1 + 0x7c) = (short)uVar1;
    uVar2 = FUN_004611a0();
    *(short *)(param_1 + 0x7e) = (short)uVar2;
    uVar1 = FUN_004611b0();
    uVar1 = FUN_00408054(uVar1);
    *(short *)(param_1 + 0x80) = (short)uVar1;
    uVar2 = FUN_004611b0();
    *(short *)(param_1 + 0x82) = (short)uVar2;
  }
  return;
}


