
/* ==== FUN_1010_06b2 @ 1010:06b2 ==== 
 * signature: undefined2 __cdecl16near FUN_1010_06b2(int param_1)
 * body: 1010:06b2-1010:0872
 */

undefined2 __cdecl16near FUN_1010_06b2(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int *piVar6;
  int *piVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  int local_2e;
  int local_2c [4];
  uint local_24;
  undefined2 local_22;
  uint local_20;
  int local_1e;
  uint local_1c;
  undefined2 local_1a;
  uint local_14;
  undefined2 local_12;
  uint local_10;
  undefined2 local_e;
  uint local_c;
  int local_a;
  uint local_8;
  undefined2 local_6;
  
  if (DAT_1018_0170 == 0) {
    uVar5 = 0;
  }
  else {
    for (local_2c[3] = 0; (uint)local_2c[3] < 8; local_2c[3] = local_2c[3] + 1) {
      unaff_CS = 0x1030;
      uVar8 = GETSYSCOLOR();
      local_2c[local_2c[3] * 2 + 4] = (int)uVar8;
      local_2c[local_2c[3] * 2 + 5] = (int)((ulong)uVar8 >> 0x10);
    }
    if (DAT_1018_0180 == 0x300) {
      local_24 = 0xffff;
      local_22 = 0xff;
    }
    if (((local_c == 0) && (local_a == 0)) || ((local_c == local_20 && (local_a == local_1e)))) {
      if ((local_20 == 0x8080) && (local_1e == 0x80)) {
        local_c = 0xc0c0;
        local_a = 0xc0;
      }
      else {
        local_c = 0x8080;
        local_a = 0x80;
      }
    }
    if (param_1 == 0) {
      unaff_CS = 0x1008;
      uVar3 = FUN_1008_3edc((byte *)&DAT_1018_0184,(byte *)CONCAT22(unaff_SS,local_2c + 4),0x20);
      if (uVar3 == 0) {
        return 1;
      }
    }
    local_2e = FUN_1010_0a60(local_8,local_6,local_14,local_12,local_24,local_22,local_1c,local_1a,
                             local_20,local_1e,local_10,local_e,0x67c7,0,DAT_1018_017c);
    for (local_2c[3] = 0; (uint)local_2c[3] < 3; local_2c[3] = local_2c[3] + 1) {
      iVar4 = CREATESOLIDBRUSH(unaff_CS,local_2c[local_2c[3] * 2 + 4]);
      local_2c[local_2c[3]] = iVar4;
      unaff_CS = 0x1030;
    }
    for (local_2c[3] = 0; (uint)local_2c[3] < 3; local_2c[3] = local_2c[3] + 1) {
      if (local_2c[local_2c[3]] == 0) goto FUN_1010_0876;
    }
    if (local_2e == 0) {
FUN_1010_0876:
      for (local_2c[3] = 0; (uint)local_2c[3] < 3; local_2c[3] = local_2c[3] + 1) {
        FUN_1010_0000((int *)CONCAT22(unaff_SS,local_2c + local_2c[3]));
      }
      FUN_1010_0000((int *)CONCAT22(unaff_SS,&local_2e));
      uVar5 = 0;
    }
    else {
      FUN_1010_002e();
      DAT_1018_01a4 = local_2c[0];
      DAT_1018_01a6 = local_2c[1];
      DAT_1018_01a8 = local_2c[2];
      piVar6 = local_2c + 4;
      piVar7 = (int *)&DAT_1018_0184;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        piVar2 = piVar7;
        piVar7 = piVar7 + 1;
        piVar1 = piVar6;
        piVar6 = piVar6 + 1;
        *piVar2 = *piVar1;
      }
      DAT_1018_01aa = local_2e;
      uVar5 = 1;
    }
  }
  return uVar5;
}


