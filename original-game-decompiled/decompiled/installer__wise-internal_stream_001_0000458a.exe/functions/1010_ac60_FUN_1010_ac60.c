
/* ==== FUN_1010_ac60 @ 1010:ac60 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_ac60(byte * param_1)
 * body: 1010:ac60-1010:adf0
 */

undefined2 __cdecl16far FUN_1010_ac60(byte *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int extraout_DX;
  undefined2 uVar6;
  uint unaff_SS;
  char local_c0c [1024];
  char local_80c [1024];
  byte local_40c [512];
  char local_20c [512];
  int local_c;
  byte *local_a;
  
  if ((*param_1 & 1) == 0) {
    local_c = 2 - (uint)((*param_1 & 4) == 0);
  }
  else {
    local_c = 3;
  }
  pbVar1 = (byte *)param_1 + 1;
  iVar4 = (int)((ulong)param_1 >> 0x10) + (-(uint)((byte *)0xfffe < (byte *)param_1) & 0x8c);
  iVar5 = iVar4;
  FUN_1008_b590((byte *)local_80c,unaff_SS,pbVar1,iVar4);
  pbVar1 = (byte *)FUN_1008_d818((char *)pbVar1,iVar4);
  iVar4 = iVar5;
  FUN_1008_b590(local_40c,unaff_SS,pbVar1,iVar5);
  local_c0c[0] = 0;
  local_a = local_40c;
  if (local_80c[0] == 0) {
    LSTRCPY(0x1008,local_40c,unaff_SS,local_80c);
    local_a = (byte *)0x0;
    iVar4 = extraout_DX;
  }
  uVar6 = 0x1008;
  pbVar1 = (byte *)FUN_1008_d818((char *)pbVar1,iVar5);
  if (*pbVar1 != 0) {
    FUN_1008_b590((byte *)local_c0c,unaff_SS,pbVar1,iVar4);
    uVar6 = 0x1010;
    FUN_1010_69b6((uint *)local_c0c,unaff_SS,0);
  }
  if (local_80c[0] != 0) {
    uVar6 = 0x1010;
    pcVar2 = FUN_1010_99a2(local_80c,unaff_SS,0x5c);
    if (iVar4 != 0 || pcVar2 != (char *)0x0) {
      uVar6 = 0x1010;
      FUN_1010_69b6((uint *)local_80c,unaff_SS,0);
    }
  }
  if (local_c0c[0] != 0) {
    uVar6 = 0x1000;
    FUN_1000_068a();
  }
  uVar3 = Ordinal_20(uVar6,local_c,local_c0c);
  if (uVar3 < 0x21) {
    _WSPRINTF(0x1098,local_20c);
    FUN_1008_cdac(local_20c,unaff_SS);
    if (DAT_1018_05b2 != '\x01') {
      return 0xfffe;
    }
  }
  else if ((*param_1 & 2) != 0) {
    FUN_1008_d620(uVar3);
  }
  return 0;
}


