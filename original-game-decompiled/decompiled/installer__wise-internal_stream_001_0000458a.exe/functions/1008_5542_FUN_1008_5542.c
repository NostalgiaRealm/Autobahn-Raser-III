
/* ==== FUN_1008_5542 @ 1008:5542 ==== 
 * signature: int __cdecl16far FUN_1008_5542(int param_1, undefined2 param_2, int param_3)
 * body: 1008:5542-1008:589c
 */

int __cdecl16far FUN_1008_5542(int param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int extraout_DX;
  int extraout_DX_00;
  int iVar5;
  int extraout_DX_01;
  int extraout_DX_02;
  undefined2 uVar6;
  int unaff_SS;
  undefined2 local_880 [21];
  char local_855 [981];
  char local_480 [256];
  byte local_380;
  undefined1 local_210 [4];
  char local_20c [252];
  char local_110 [4];
  char local_10c [10];
  byte local_102 [244];
  int local_e;
  uint local_c;
  undefined2 *local_a;
  int local_8;
  char *local_6;
  int local_4;
  
  uVar1 = FUN_1010_631e(param_1,param_2,7,local_480,unaff_SS);
  local_c = (uint)(uVar1 == 0);
  while (uVar1 == 0) {
    uVar6 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    if ((*(char *)((int)DAT_1018_05bc + 0x18) != '\0') || (*(int *)((int)DAT_1018_05bc + 0x16) != 0)
       ) break;
    LSTRCPY(0x1010,param_1,param_2,local_110);
    iVar4 = extraout_DX;
    local_6 = FUN_1010_9a12(local_110,unaff_SS,0x5c);
    if (*local_6 == '\\') {
      local_6 = local_6 + 1;
    }
    local_4 = iVar4;
    LSTRCPY();
    if ((local_380 & 0x10) == 0) {
      local_c = uVar1;
      FUN_1000_053e((undefined2 *)CONCAT22(unaff_SS,local_880),
                    (undefined2 *)CONCAT22(DAT_1018_0126,DAT_1018_0124),0x2b);
      LSTRCPY(0x1000,(int)DAT_1018_0124 + 0x2b,
              DAT_1018_0126 + (-(uint)((undefined2 *)0xffd4 < DAT_1018_0124) & 0x8c),local_210);
      LSTRCAT(0x1098,local_110 + param_3,unaff_SS,local_210);
      LSTRCPY(0x1098,local_210,unaff_SS,local_855);
      iVar4 = extraout_DX_00;
      pcVar2 = FUN_1008_d818(local_855,unaff_SS);
      iVar5 = DAT_1018_0126 + (-(uint)((undefined2 *)0xffd4 < DAT_1018_0124) & 0x8c);
      local_4 = iVar4;
      pcVar3 = FUN_1008_d818((char *)((int)DAT_1018_0124 + 0x2b),iVar5);
      local_e = iVar5;
      for (local_8 = DAT_1018_064a; local_8 != 0; local_8 = local_8 + -1) {
        LSTRCPY(0x1008,pcVar3,local_e,pcVar2);
        iVar4 = extraout_DX_01;
        pcVar2 = FUN_1008_d818(pcVar2,local_4);
        local_4 = iVar4;
        pcVar3 = FUN_1008_d818(pcVar3,local_e);
        local_e = iVar4;
      }
      *pcVar2 = '\0';
      LSTRCPY(0x1008,local_110,unaff_SS,pcVar2 + 1);
      local_a = DAT_1018_0124;
      local_8 = DAT_1018_0126;
      DAT_1018_0124 = local_880;
      iVar4 = FUN_1008_589e();
      DAT_1018_0124 = local_a;
      DAT_1018_0126 = local_8;
      if (iVar4 != 0) {
        return iVar4;
      }
    }
    uVar1 = FUN_1010_6516((int)local_480,unaff_SS);
  }
  FUN_1010_65bc((int)local_480,unaff_SS);
  if ((*(byte *)(DAT_1018_0124 + 1) & 1) != 0) {
    LSTRCPY(0x1010,param_1,param_2,local_10c);
    FUN_1010_49a6(local_10c,unaff_SS);
    LSTRCAT();
    iVar4 = FUN_1010_631e(local_10c,unaff_SS,0x17,local_480,unaff_SS);
    while (iVar4 == 0) {
      uVar6 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
      if ((*(char *)((int)DAT_1018_05bc + 0x18) != '\0') ||
         (*(int *)((int)DAT_1018_05bc + 0x16) != 0)) break;
      LSTRCPY(0x1010,param_1,param_2,local_20c);
      iVar4 = extraout_DX_02;
      local_6 = FUN_1010_9a12(local_20c,unaff_SS,0x5c);
      if (*local_6 == '\\') {
        local_6 = local_6 + 1;
      }
      local_4 = iVar4;
      LSTRCPY();
      if (((local_380 & 0x10) != 0) && (local_480[0] != '.')) {
        local_c = 0;
        LSTRCAT(0x1098,(param_1 - (int)(local_20c + -(int)local_6)) + -1,param_2,local_20c);
        iVar4 = FUN_1008_5542((int)local_20c,unaff_SS,param_3);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      iVar4 = FUN_1010_6516((int)local_480,unaff_SS);
    }
    FUN_1010_65bc((int)local_480,unaff_SS);
  }
  if (local_c != 0) {
    LSTRCPY(0x1010,(int)DAT_1018_0124 + 0x2b,
            DAT_1018_0126 + (-(uint)((undefined2 *)0xffd4 < DAT_1018_0124) & 0x8c),local_102);
    LSTRCAT();
    FUN_1008_b590(local_102,unaff_SS,local_102,unaff_SS);
    FUN_1008_d07a((char *)local_102,unaff_SS);
  }
  return 0;
}


