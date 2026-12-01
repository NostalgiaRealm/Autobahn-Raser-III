
/* ==== FUN_1010_7c96 @ 1010:7c96 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_7c96(char * param_1, int param_2)
 * body: 1010:7c96-1010:7e6c
 */

undefined2 __cdecl16far FUN_1010_7c96(char *param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int extraout_DX;
  int extraout_DX_00;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined2 unaff_CS;
  int unaff_SS;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  uint uVar10;
  byte local_126 [2];
  char local_124 [254];
  char local_26 [20];
  uint local_12;
  int local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  char *local_6;
  
  if (param_2 == 0 && param_1 == (char *)0x0) {
    unaff_CS = 0x1098;
    _WSPRINTF();
    local_6 = local_26;
    param_2 = unaff_SS;
  }
  else {
    local_6 = param_1;
  }
  if (DAT_1018_048c == 0) {
    if (local_6[1] == ':') {
      if ((*(byte *)(*local_6 + 0x209) & 2) == 0) {
        iVar6 = (int)*local_6;
      }
      else {
        iVar6 = *local_6 + -0x20;
      }
      iVar6 = iVar6 + -0x40;
    }
    else {
      iVar6 = 0;
    }
    uVar3 = FUN_1000_0958(iVar6,(uint *)CONCAT22(unaff_SS,&local_e));
    if (uVar3 == 0) {
      uVar10 = 0x400;
      lVar8 = FUN_1000_0af6((uint)((ulong)local_c * (ulong)local_a),
                            (int)((ulong)local_c * (ulong)local_a >> 0x10),local_8,0);
      uVar9 = FUN_1000_0a5c((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar10,uVar3);
      return (int)uVar9;
    }
  }
  else {
    iVar6 = LSTRLEN(unaff_CS,local_6);
    if (1 < iVar6) {
      LSTRCPY(0x1098,local_6,param_2,local_126);
      iVar4 = extraout_DX;
      if (iVar6 == 2) {
        LSTRCAT();
        iVar4 = extraout_DX_00;
      }
      for (pcVar5 = local_124; (*pcVar5 != '\0' && (*pcVar5 != '\\')); pcVar5 = pcVar5 + 1) {
      }
      uVar3 = FUN_1000_03b0((byte *)CONCAT22(unaff_SS,local_126),(byte *)FUN_1010_b708,2);
      if (uVar3 == 0) {
        cVar1 = *pcVar5;
        while ((cVar1 != '\0' && (pcVar5 = pcVar5 + 1, *pcVar5 != '\0'))) {
          cVar1 = *pcVar5 + -0x5c;
        }
      }
      if (*pcVar5 == '\\') {
        pcVar5 = pcVar5 + 1;
      }
      *pcVar5 = '\0';
      iVar6 = _WOWCALLPROC32();
      if (iVar4 != 0 || iVar6 != 0) {
        uVar7 = FUN_1000_0af6(local_e,local_c,local_12,local_10);
        iVar6 = (int)(uVar7 >> 0x10);
        local_6 = (char *)uVar7;
        if (((iVar6 != 0) || (0x1ff < local_6)) && ((uVar7 & 0x1ff) == 0)) {
          uVar3 = FUN_1000_0c34();
          uVar7 = FUN_1000_0af6(uVar3,iVar6,local_a,local_8);
          return (int)(((ulong)((uVar7 & 0x10000) != 0) << 0x10 | uVar7 & 0xffff) >> 1);
        }
        FUN_1000_0af6((uint)local_6,iVar6,local_a,local_8);
        uVar2 = FUN_1000_0c34();
        return uVar2;
      }
    }
  }
  return 0;
}


