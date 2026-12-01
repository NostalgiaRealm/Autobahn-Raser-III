
/* ==== FUN_00482cd0 @ 00482cd0 ==== 
 * signature: undefined __register FUN_00482cd0(int param_1, char param_2)
 * body: 00482cd0-00482d4b
 */

void FUN_00482cd0(int param_1,char param_2)

{
  short sVar1;
  uint uVar2;
  undefined2 local_8d;
  undefined2 local_83;
  
  if (param_2 != '\0') {
    uVar2 = thunk_FUN_00476dca(*(undefined4 *)(param_1 + 0x14c));
    FUN_0047edf8(uVar2);
    *(uint *)(param_1 + 0x58) = (uint)local_83;
    *(undefined2 *)(param_1 + 0x1cc) = local_8d;
  }
  sVar1 = *(short *)(param_1 + 0x1cc) + *(short *)(param_1 + 0x5c);
  *(short *)(param_1 + 0x1d2) = sVar1;
  sVar1 = *(short *)(param_1 + 0x68) * 4 + sVar1;
  *(short *)(param_1 + 0x1d0) = sVar1;
  sVar1 = sVar1 + 8;
  *(short *)(param_1 + 0x1ce) = sVar1;
  *(short *)(param_1 + 0x1d4) = sVar1 + *(short *)(param_1 + 0x58);
  return;
}


