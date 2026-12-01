
/* ==== FUN_1008_486c @ 1008:486c ==== 
 * signature: undefined __cdecl16far FUN_1008_486c(void)
 * body: 1008:486c-1008:4aa1
 */

void __cdecl16far FUN_1008_486c(void)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 unaff_SS;
  uint uVar8;
  byte local_118 [256];
  undefined4 local_18;
  int local_14;
  uint local_12;
  uint local_10;
  int local_c;
  undefined4 local_a;
  byte *local_6;
  int local_4;
  
  local_12 = (uint)((*(byte *)(DAT_1018_0124 + 1) & 2) != 0);
  if ((*(byte *)(DAT_1018_0124 + 1) & 1) == 0) {
    local_14 = 0;
  }
  else {
    local_14 = DAT_1018_0482;
    if (DAT_1018_11c4 != 0) {
      local_14 = DAT_1018_11c4;
    }
  }
  if (local_12 == 0) {
    local_10 = LOADLIBRARY(unaff_CS,0xb4b4);
    if (local_10 < 0x20) {
      return;
    }
  }
  else {
    local_a = (*DAT_1018_0baa)();
    if (local_a == 0) {
      return;
    }
  }
  pbVar2 = (byte *)(DAT_1018_0124 + 2);
  iVar5 = DAT_1018_0126 + (-(uint)(0xfffd < DAT_1018_0124) & 0x8c);
  iVar4 = iVar5;
  local_c = iVar5;
  pbVar3 = (byte *)FUN_1008_d818((char *)pbVar2,iVar5);
  local_4 = iVar4;
  FUN_1008_b5aa((byte *)CONCAT22(unaff_SS,local_118),pbVar2,iVar5,0x100);
  uVar7 = 0x1008;
  FUN_1008_b5aa((byte *)CONCAT22(DAT_1018_0986,DAT_1018_0984),pbVar3,local_4,0x7800);
  uVar6 = local_10;
  uVar1 = local_12;
  iVar4 = DAT_1018_0986;
  local_4 = DAT_1018_0986;
  for (local_6 = DAT_1018_0984; *local_6 != 0; local_6 = local_6 + 1) {
    if (*local_6 == 0x7f) {
      *local_6 = 0;
    }
  }
  local_6[1] = 0;
  if (local_12 == 0) {
    uVar7 = 0x1098;
    uVar8 = local_10;
    local_18 = (code *)GETPROCADDRESS();
    if (local_18 != (code *)0x0) {
      iVar4 = (*(code *)local_18)(0x1098,DAT_1018_0984,DAT_1018_0986,local_118);
      if (iVar4 == 0) {
        (*(code *)local_18)(0x1098,DAT_1018_0984,DAT_1018_0986,local_118);
      }
    }
  }
  else {
    uVar8 = local_a._2_2_;
    local_18 = (code *)(*DAT_1018_0b98)(0x1008,0xb4ec,0x1010,local_a);
    uVar6 = local_10;
    if (local_18 != (code *)0x0) {
      local_6 = (byte *)((-(uint)((*(byte *)(DAT_1018_0124 + 1) & 4) == 0) & 0xfffd) + 4);
      iVar5 = (int)local_6 >> 0xf;
      uVar7 = 0x1010;
      local_4 = iVar5;
      iVar4 = _WOWCALLPROC32();
      uVar6 = local_10;
      if (iVar5 == 0 && iVar4 == 0) {
        uVar7 = 0x1010;
        _WOWCALLPROC32();
        uVar6 = local_10;
      }
    }
  }
  if (uVar1 == 0) {
    FREELIBRARY(uVar7,uVar6,uVar8);
  }
  else {
    (*DAT_1018_0470)();
  }
  return;
}


