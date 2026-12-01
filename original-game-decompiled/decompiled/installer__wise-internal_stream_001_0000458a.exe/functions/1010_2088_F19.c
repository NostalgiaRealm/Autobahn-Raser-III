
/* ==== F19 @ 1010:2088 ==== 
 * signature: undefined2 __stdcall16far F19(undefined4 param_1)
 * body: 1010:2088-1010:2275
 */

/* WARNING: Removing unreachable block (ram,0x101020f8) */

undefined2 __stdcall16far F19(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int extraout_DX;
  undefined2 extraout_DX_00;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  uint unaff_SS;
  ulong uVar7;
  undefined2 uVar8;
  undefined1 local_47a [256];
  byte local_37a;
  byte local_20a [512];
  undefined2 local_a;
  int local_8;
  char *local_6;
  undefined2 local_4;
  
  uVar8 = 0x1018;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  local_6 = (char *)*(undefined2 *)((int)param_1 + 0x18);
  uVar5 = *(undefined2 *)((int)param_1 + 0x1a);
  local_4 = uVar5;
  local_6 = FUN_1010_4606((char *)local_20a,unaff_SS,local_6,uVar5);
  local_4 = uVar5;
  uVar1 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_20a));
  local_6 = FUN_1010_4606((char *)local_20a,unaff_SS,local_6,local_4);
  uVar4 = 0;
  uVar7 = 0x80011010;
  uVar6 = 0x1098;
  local_4 = uVar5;
  SETERRORMODE(0x1010,0x8001,uVar8);
  uVar2 = uVar1 & 0xc1;
  if (uVar2 < 2) {
    uVar7 = (ulong)unaff_SS;
    uVar6 = 0x1010;
    uVar4 = FUN_1010_6bc0();
    if ((uVar1 & 1) == 0) {
      uVar4 = (uint)(uVar4 == 0);
      goto LAB_1010_21fa;
    }
LAB_1010_2153:
    uVar6 = 0x1010;
  }
  else {
    if ((int)(uVar2 - 1) < 0x3f) goto LAB_1010_21fa;
    if (uVar2 == 0x41 || (int)(uVar2 - 0x40) < 1) {
      uVar7 = (ulong)unaff_SS;
      uVar6 = 0x1010;
      iVar3 = FUN_1010_631e(local_20a,unaff_SS,0x17,local_47a,unaff_SS);
      if (iVar3 != 0) goto LAB_1010_2153;
      if (((uVar1 & 1) == 0) && ((local_37a & 0x10) == 0)) {
        uVar4 = 1;
      }
      if (((uVar1 & 1) == 0) || ((local_37a & 0x10) == 0)) goto LAB_1010_21fa;
    }
    else {
      if (uVar2 != 0x80) {
        if (uVar2 == 0x81) {
          uVar7 = (ulong)unaff_SS;
          uVar6 = 0x1098;
          iVar3 = GETMODULEHANDLE(0x1098,local_20a);
          uVar4 = (uint)(iVar3 != 0);
        }
        goto LAB_1010_21fa;
      }
      uVar7 = (ulong)unaff_SS;
      LSTRCAT(0x1098,0xb33c,0x1010,local_20a);
      LSTRCAT(0x1098,DAT_1018_001e,DAT_1018_0020,local_20a);
      LSTRCAT(0x1098,0xb5fa,0x1010,local_20a);
      iVar3 = extraout_DX;
      local_a = FUN_1010_6674(local_20a,unaff_SS,1,1);
      local_8 = iVar3;
      if (-1 < iVar3) {
        FUN_1010_6982();
        uVar6 = 0x1010;
        FUN_1010_61e4();
        goto LAB_1010_21fa;
      }
    }
    uVar6 = 0x1010;
    uVar4 = 1;
  }
LAB_1010_21fa:
  SETERRORMODE(uVar6,0x8000,uVar7);
  if (uVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = extraout_DX_00;
    local_6 = FUN_1010_4606((char *)local_20a,unaff_SS,local_6,local_4);
    if (local_20a[0] != 0) {
      local_4 = uVar5;
      FUN_1010_4606((char *)&DAT_1018_10be,0x1018,local_6,uVar5);
      if (((byte)uVar1 & 6) == 6) {
        uVar4 = 0;
      }
      else {
        uVar4 = 2;
      }
      iVar3 = FUN_1010_6fca(0,local_20a,unaff_SS,(undefined1 *)&DAT_1018_10be,0x1018,uVar4);
      if (iVar3 == 2) {
        *(undefined2 *)((int)DAT_1018_05bc + 0x16) = 1;
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}


