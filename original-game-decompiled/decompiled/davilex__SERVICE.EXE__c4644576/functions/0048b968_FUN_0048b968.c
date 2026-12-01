
/* ==== FUN_0048b968 @ 0048b968 ==== 
 * signature: undefined __register FUN_0048b968(int param_1, char param_2)
 * body: 0048b968-0048b9e3
 */

void FUN_0048b968(int param_1,char param_2)

{
  short sVar1;
  uint uVar2;
  undefined2 local_8d;
  undefined2 local_83;
  
  if (param_2 != '\0') {
    uVar2 = thunk_FUN_004816e6(*(undefined4 *)(param_1 + 0x168));
    FUN_00487318(uVar2);
    *(uint *)(param_1 + 0x58) = (uint)local_83;
    *(undefined2 *)(param_1 + 0x1e8) = local_8d;
  }
  sVar1 = *(short *)(param_1 + 0x1e8) + *(short *)(param_1 + 0x5c);
  *(short *)(param_1 + 0x1ee) = sVar1;
  sVar1 = *(short *)(param_1 + 0x68) * 4 + sVar1;
  *(short *)(param_1 + 0x1ec) = sVar1;
  sVar1 = sVar1 + 6;
  *(short *)(param_1 + 0x1ea) = sVar1;
  *(short *)(param_1 + 0x1f0) = sVar1 + *(short *)(param_1 + 0x58);
  return;
}


