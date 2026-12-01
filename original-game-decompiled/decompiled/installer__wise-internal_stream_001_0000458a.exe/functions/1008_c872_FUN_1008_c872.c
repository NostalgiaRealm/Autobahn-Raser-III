
/* ==== FUN_1008_c872 @ 1008:c872 ==== 
 * signature: undefined __cdecl16far FUN_1008_c872(char * param_1, undefined2 param_2, int param_3, int param_4, char * param_5, char * param_6, undefined2 param_7, char * param_8, undefined2 param_9)
 * body: 1008:c872-1008:cdab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1008_c872(char *param_1,undefined2 param_2,int param_3,int param_4,char *param_5,char *param_6,
             undefined2 param_7,char *param_8,undefined2 param_9)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined2 uVar6;
  int in_DX;
  int extraout_DX;
  char *unaff_CS;
  undefined2 uVar7;
  uint unaff_SS;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  char *pcVar11;
  uint uVar12;
  uint local_524 [512];
  uint local_124 [128];
  undefined2 local_24 [13];
  uint local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  if ((DAT_1018_0010 == -1) && (DAT_1018_0012 == -1)) {
    return;
  }
  if (DAT_1018_058e != 0) {
    return;
  }
  bVar1 = *_DAT_1018_0124;
  pcVar3 = unaff_CS;
  uVar8 = unaff_SS;
  if (bVar1 == 0x12) {
LAB_1008_c8c1:
    if ((param_4 == 0 && param_3 == 0) && (DAT_1018_05a8 == 0)) {
      local_4 = 0x1010;
      pcVar11 = (char *)CONCAT22(local_524,unaff_CS);
      unaff_CS = (char *)0x1098;
      _WSPRINTF();
      if ((DAT_1018_064c & 0x20) == 0) goto LAB_1008_cd75;
      uVar6 = 0x1010;
      uVar12 = 0xc93e;
      iVar5 = extraout_DX;
      local_6 = FUN_1010_6674(param_1,param_2,0,0);
      local_4 = iVar5;
      if ((local_6 != -1) || (iVar5 != -1)) {
        FUN_1010_68e8(local_6,iVar5,&local_a,unaff_SS,&local_8,unaff_SS);
        FUN_1010_6982();
        uVar12 = (local_a & 0x1e0) >> 5;
        pcVar11 = " | %02d-%02d-%04d | %02d:%02d:%02d |";
        uVar6 = 0x1098;
        _WSPRINTF(0x1010,local_124);
      }
      LSTRCAT(uVar6,pcVar11,uVar12);
      LSTRCPY(0x1098,param_1,param_2,local_124);
      FUN_1010_69b6(local_124,unaff_SS,0);
      unaff_CS = (char *)0x1010;
      iVar5 = FUN_1010_81c8(local_124,unaff_SS,(undefined2 *)CONCAT22(unaff_SS,local_24));
      if (iVar5 != 0) goto LAB_1008_cd75;
      _WSPRINTF(0x1010,local_124);
      puVar10 = local_524;
      puVar9 = local_124;
LAB_1008_ca60:
      unaff_CS = (char *)0x1098;
      LSTRCAT(0x1098,puVar9,uVar8,puVar10);
      goto LAB_1008_cd75;
    }
  }
  else {
    if (0x12 < bVar1) goto LAB_1008_cd75;
    if (bVar1 == 0) goto LAB_1008_c8c1;
    if (bVar1 == 4) {
      if (param_1[1] == 'A') {
        FUN_1010_99a2(param_1,param_2,0x28);
        pcVar3 = FUN_1010_99a2(param_1,param_2,0x2c);
        *pcVar3 = '\0';
        pcVar3 = FUN_1010_99a2(pcVar3 + 1,in_DX,0x2c);
        *pcVar3 = '\0';
        unaff_CS = (char *)0x1098;
        _WSPRINTF(0x1010,local_524);
        goto LAB_1008_cd75;
      }
      if (param_1[1] != 'C') {
        return;
      }
      pcVar4 = FUN_1010_99a2(param_1,param_2,0x28);
      iVar5 = in_DX;
      pcVar3 = FUN_1010_99a2(param_1,param_2,0x29);
      *pcVar3 = '\0';
      pcVar3 = (char *)0x1010;
      pcVar4 = FUN_1010_99a2(pcVar4 + 1,in_DX,0x2c);
      if (iVar5 != 0 || pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
    }
    else {
      if (bVar1 == 5) {
        puVar10 = (uint *)0xb8b0;
        puVar9 = local_524;
        unaff_CS = (char *)0x1098;
        _WSPRINTF();
        if (*param_6 == '\0') goto LAB_1008_cd75;
        LSTRCAT(0x1098,0xb8e6,0x1010,local_524);
        goto LAB_1008_ca60;
      }
      if (bVar1 != 10) goto LAB_1008_cd75;
      if ((((byte *)_DAT_1018_0124)[1] & 0x80) == 0) {
        _WSPRINTF();
        puVar10 = local_524;
        uVar6 = LSTRLEN();
        FILEWRITE(uVar6,uVar8,puVar10);
        uVar6 = LSTRLEN(0x1010,param_3);
        uVar7 = 0x1010;
        FILEWRITE(uVar6,param_4,param_3);
        local_524[0]._0_1_ = 0;
        if (*param_6 != '\0') {
          LSTRCAT();
          uVar7 = 0x1098;
          LSTRCAT(0x1098,param_6,param_7,local_524);
        }
        if (*param_8 != '0') {
          LSTRCAT(uVar7,0xb95a,0x1010,local_524);
          uVar7 = 0x1098;
          LSTRCAT(0x1098,param_8,param_9,local_524);
        }
        if (DAT_1018_0124[1] != 0) {
          LSTRCAT(uVar7,0xb96a,0x1010,local_524);
          iVar5 = LSTRLEN(0x1098,local_524);
          uVar7 = 0x1098;
          _WSPRINTF(0x1098,(int)local_524 + iVar5);
        }
        LSTRCAT(uVar7,0xb406,0x1010,local_524);
        puVar10 = local_524;
        uVar8 = unaff_SS;
        uVar6 = LSTRLEN(0x1098,puVar10);
        FILEWRITE(uVar6,uVar8,puVar10);
        cVar2 = *param_5;
        while (cVar2 != '\0') {
          _WSPRINTF(0x1010,local_524);
          puVar10 = local_524;
          uVar8 = unaff_SS;
          uVar6 = LSTRLEN(0x1098,puVar10);
          FILEWRITE(uVar6,uVar8,puVar10);
          for (; *(char *)param_5 != '\0'; param_5._0_2_ = (char *)param_5 + 1) {
          }
          param_5._0_2_ = (char *)param_5 + 1;
          if (*param_8 != '2') break;
          cVar2 = *(char *)param_5;
        }
        unaff_CS = (char *)0x1010;
        local_524[0]._0_1_ = '\0';
        goto LAB_1008_cd75;
      }
    }
  }
  unaff_CS = (char *)0x1098;
  _WSPRINTF(pcVar3,local_524);
LAB_1008_cd75:
  if ((char)local_524[0] != '\0') {
    LSTRCAT(unaff_CS,0xb406,0x1010,local_524);
    puVar10 = local_524;
    uVar6 = LSTRLEN(0x1098,puVar10);
    FILEWRITE(uVar6,unaff_SS,puVar10);
  }
  return;
}


