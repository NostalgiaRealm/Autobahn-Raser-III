
/* ==== FUN_0048d0b4 @ 0048d0b4 ==== 
 * signature: undefined __register FUN_0048d0b4(int param_1)
 * body: 0048d0b4-0048d16f
 */

void FUN_0048d0b4(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x184) != 0) {
    sVar1 = thunk_FUN_00480e81(*(undefined4 *)(param_1 + 0x168));
    if (sVar1 != 0) {
      thunk_FUN_00480e87(*(undefined4 *)(param_1 + 0x168));
      uVar2 = FUN_0048d1b0(param_1,*(undefined4 **)(param_1 + 0x6c),*(undefined1 *)(param_1 + 0x8c))
      ;
      *(undefined4 *)(param_1 + 0x184) = uVar2;
      uVar3 = thunk_FUN_00480e81(*(undefined4 *)(param_1 + 0x168));
      FUN_00487318(uVar3);
    }
  }
  if (*(int *)(param_1 + 0x188) != 0) {
    sVar1 = thunk_FUN_00480e81(*(undefined4 *)(param_1 + 0x168));
    if (sVar1 != 0) {
      thunk_FUN_00480e87(*(undefined4 *)(param_1 + 0x168));
      uVar2 = FUN_0048d244(param_1);
      *(undefined4 *)(param_1 + 0x188) = uVar2;
      uVar3 = thunk_FUN_00480e81(*(undefined4 *)(param_1 + 0x168));
      FUN_00487318(uVar3);
    }
  }
  return;
}


