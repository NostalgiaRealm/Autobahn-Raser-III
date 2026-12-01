
/* ==== FUN_004b2c2c @ 004b2c2c ==== 
 * signature: undefined __register FUN_004b2c2c(int param_1)
 * body: 004b2c2c-004b2c81
 */

void FUN_004b2c2c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint extraout_EDX;
  
  uVar1 = FUN_004b0fb8();
  *(undefined4 *)(param_1 + 0x20c) = uVar1;
  if (*(int *)(param_1 + 0x20c) == -1) {
    uVar2 = FUN_004b10a0();
    if (0xffff < uVar2) {
      thunk_FUN_00402890(uVar2);
      uVar2 = extraout_EDX;
    }
    FUN_004b1a44(param_1,(ushort)uVar2);
  }
  return;
}


