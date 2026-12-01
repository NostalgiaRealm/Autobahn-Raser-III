
/* ==== FUN_00484384 @ 00484384 ==== 
 * signature: undefined __register FUN_00484384(int param_1)
 * body: 00484384-0048443f
 */

void FUN_00484384(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x168) != 0) {
    sVar1 = thunk_FUN_00476565(*(undefined4 *)(param_1 + 0x14c));
    if (sVar1 != 0) {
      thunk_FUN_0047656b(*(undefined4 *)(param_1 + 0x14c));
      uVar2 = FUN_00484480(param_1,*(undefined4 **)(param_1 + 0x6c),*(undefined1 *)(param_1 + 0x8c))
      ;
      *(undefined4 *)(param_1 + 0x168) = uVar2;
      uVar3 = thunk_FUN_00476565(*(undefined4 *)(param_1 + 0x14c));
      FUN_0047edf8(uVar3);
    }
  }
  if (*(int *)(param_1 + 0x16c) != 0) {
    sVar1 = thunk_FUN_00476565(*(undefined4 *)(param_1 + 0x14c));
    if (sVar1 != 0) {
      thunk_FUN_0047656b(*(undefined4 *)(param_1 + 0x14c));
      uVar2 = FUN_0048450c(param_1);
      *(undefined4 *)(param_1 + 0x16c) = uVar2;
      uVar3 = thunk_FUN_00476565(*(undefined4 *)(param_1 + 0x14c));
      FUN_0047edf8(uVar3);
    }
  }
  return;
}


