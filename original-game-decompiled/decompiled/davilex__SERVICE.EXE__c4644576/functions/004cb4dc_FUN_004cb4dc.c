
/* ==== FUN_004cb4dc @ 004cb4dc ==== 
 * signature: undefined __register FUN_004cb4dc(int param_1)
 * body: 004cb4dc-004cb531
 */

void FUN_004cb4dc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint extraout_EDX;
  
  uVar1 = FUN_004c9858();
  *(undefined4 *)(param_1 + 0x210) = uVar1;
  if (*(int *)(param_1 + 0x210) == -1) {
    uVar2 = FUN_004c9940();
    if (0xffff < uVar2) {
      thunk_FUN_00402868(uVar2);
      uVar2 = extraout_EDX;
    }
    FUN_004ca2e4(param_1,(ushort)uVar2);
  }
  return;
}


