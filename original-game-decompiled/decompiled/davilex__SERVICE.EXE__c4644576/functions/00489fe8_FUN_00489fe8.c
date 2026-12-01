
/* ==== FUN_00489fe8 @ 00489fe8 ==== 
 * signature: undefined4 __register FUN_00489fe8(int * param_1, undefined * param_2, int param_3, int param_4, char param_5)
 * body: 00489fe8-0048a061;0048a069-0048a0ba
 */

undefined4 FUN_00489fe8(int *param_1,undefined *param_2,int param_3,int param_4,char param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *in_FS_OFFSET;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_14;
  undefined4 local_10;
  undefined *local_c;
  int *local_8;
  
  puStack_20 = (undefined1 *)0x489fff;
  local_c = param_2;
  local_8 = param_1;
  FUN_004685e4(param_1);
  if (param_3 != 0) {
    puStack_20 = (undefined1 *)0x48a00a;
    iVar2 = FUN_00413138(param_3);
    if (0 < iVar2) {
      pcStack_24 = (code *)0x48a014;
      puStack_20 = &stack0xfffffffc;
      local_14 = FUN_00489ec8();
      pcStack_24 = thunk_FUN_0040391c;
      iStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = (int)&iStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00486aa8((int)local_8,local_14,param_3);
      iVar2 = local_14;
      uVar3 = thunk_FUN_00481487(local_14);
      FUN_00487318(uVar3);
      uVar4 = 0;
      *in_FS_OFFSET = iVar2;
      iStack_28 = 0x48a089;
      if (param_5 == '\0') {
        uVar4 = thunk_FUN_00481475(&local_14);
      }
      return uVar4;
    }
  }
  puStack_20 = (undefined1 *)param_4;
  pcStack_24 = (code *)0x48a075;
  pcStack_24 = (code *)FUN_00404338(local_c);
  iStack_28 = 2;
  uVar3 = thunk_FUN_00481493(local_8[0x1c]);
  FUN_00487318(uVar3);
  if (param_4 == 0) {
    sVar1 = thunk_FUN_00480a28(local_14);
    if (sVar1 != 0) {
      local_10 = 0;
    }
  }
  return local_10;
}


