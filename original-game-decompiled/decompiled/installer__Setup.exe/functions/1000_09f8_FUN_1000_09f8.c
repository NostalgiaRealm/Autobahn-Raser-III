
/* ==== FUN_1000_09f8 @ 1000:09f8 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_09f8(undefined2 param_1, char * param_2, int param_3, undefined2 param_4)
 * body: 1000:09f8-1000:0e96
 */

undefined2 FUN_1000_09f8(undefined2 param_1,char *param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar5;
  char *pcVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int iVar12;
  undefined1 local_39c [256];
  undefined1 local_29c [256];
  undefined1 local_19c [136];
  char local_114 [128];
  char local_94 [128];
  char *local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  char local_7;
  undefined4 local_6;
  
  local_12 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar2 = (char *)param_2;
  if ((*param_2 == '/') && ((pcVar2[1] == 'S' || (pcVar2[1] == 's')))) {
    DAT_1008_03aa = 1;
  }
  GETMODULEFILENAME(unaff_CS,0x100,local_29c,unaff_SS);
  local_6._2_2_ = local_12;
  for (pcVar3 = pcVar2; (*pcVar3 != '\0' && (*pcVar3 != '\x7f')); pcVar3 = pcVar3 + 1) {
  }
  local_14 = pcVar2;
  local_6._0_2_ = pcVar2;
  if (*pcVar3 != '\0') {
    uVar4 = 0;
    *pcVar3 = '\0';
    while ((pcVar2 = pcVar3 + 1, *pcVar2 != '\0' && (*pcVar2 != ' '))) {
      uVar4 = ((int)*pcVar2 + uVar4 * 10) - 0x30;
      pcVar3 = pcVar2;
    }
    bVar5 = CARRY2(DAT_1008_0014,uVar4);
    DAT_1008_0014 = DAT_1008_0014 + uVar4;
    DAT_1008_0016 = DAT_1008_0016 + ((int)uVar4 >> 0xf) + (uint)bVar5;
    LSTRCPY(0x1020,pcVar3 + 2,local_12,local_29c);
  }
  DAT_1008_039e = _LOPEN(0x1020,0,local_29c);
  if (DAT_1008_039e < 0) {
LAB_1000_0ab3:
    FUN_1000_1376();
    return 0;
  }
  FUN_1000_14d2();
  DAT_1008_0396 = DAT_1008_0014;
  DAT_1008_0398 = DAT_1008_0016;
  DAT_1008_038e = DAT_1008_0014;
  DAT_1008_0390 = DAT_1008_0016;
  _LLSEEK(0x1020,0,DAT_1008_0014,DAT_1008_0016);
  _LREAD(0x1020,1,&local_7,unaff_SS);
  if (local_7 != '\0') {
    _LREAD(0x1020,local_7,local_39c,unaff_SS);
    _LREAD(0x1020,4,&local_6,unaff_SS);
    iVar1 = _LOPEN(0x1020,0,local_39c);
    if (iVar1 < 0) {
      local_39c[0] = 0;
    }
    else {
      iVar12 = iVar1;
      pcVar6 = (char *)_LLSEEK(0x1020,2,0,0);
      if (pcVar6 != (char *)CONCAT22(local_6._2_2_,(char *)local_6)) {
        local_39c[0] = 0;
      }
      _LCLOSE(0x1020,iVar1,iVar12);
    }
  }
  _LREAD(0x1020,4,0x3ac,0x1008);
  _LREAD(0x1020,0xc,0x37a,0x1008);
  _LREAD(0x1020,8,0x3ee,0x1008);
  _LREAD(0x1020,0x38,0x3b6,0x1008);
  if ((DAT_1008_03ad & 0x10) != 0) {
    DAT_1008_03b0 = 1;
  }
  if ((((DAT_1008_03ac & 0x80) != 0) && (DAT_1008_03aa == 0)) && ((DAT_1008_03ac & 3) != 2)) {
    FUN_1000_138e();
  }
  if ((param_3 == 0) && (iVar1 = FUN_1000_0e98(param_4), iVar1 == 0)) {
    return 0;
  }
  iVar1 = FUN_1000_0f00(param_4);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_1008_038a = DAT_1008_0364;
  DAT_1008_038c = param_4;
  if (DAT_1008_03ec != 0 || DAT_1008_03ea != 0) {
    local_6 = (char *)_LLSEEK(0x1020,1,0,0);
    local_c = _LLSEEK(0x1020,2,0,0);
    _LLSEEK(0x1020,0,local_6);
    if (local_c != CONCAT22(DAT_1008_03ec,DAT_1008_03ea)) goto LAB_1000_0ab3;
  }
  uVar11 = 0x1000;
  uVar7 = MAKEPROCINSTANCE(0x1020,param_4,0x2596);
  DAT_1008_0402 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_0400 = (undefined2)uVar7;
  uVar10 = 0x1000;
  uVar7 = MAKEPROCINSTANCE(0x1020,param_4,0x299c);
  DAT_1008_0406 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_0404 = (undefined2)uVar7;
  uVar9 = 2;
  DAT_1008_03f6 =
       GLOBALALLOC(0x1020,DAT_1008_03b6 + 1,DAT_1008_03b8 + (uint)(0xfffe < DAT_1008_03b6));
  uVar7 = GLOBALLOCK(0x1020,DAT_1008_03f6,uVar9,uVar10,uVar11);
  DAT_1008_03fa = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_03f8 = (undefined2)uVar7;
  DAT_1008_0430 = 0x2890;
  DAT_1008_0432 = 0x1000;
  uVar9 = 0x1000;
  DAT_1008_03fc = DAT_1008_03f8;
  DAT_1008_03fe = DAT_1008_03fa;
  FUN_1000_2596((int *)0x0,DAT_1008_03ba,DAT_1008_03bc,0,0,DAT_1008_039e);
  DAT_1008_03fe = 0;
  DAT_1008_03fc = 0;
  if (local_7 == '\0') {
    FUN_1000_1308((int)local_39c,unaff_SS);
    uVar9 = _LCREAT(0x1000,0,local_39c);
    _LCLOSE(0x1020,uVar9);
    iVar1 = _LOPEN();
    if (iVar1 < 0) goto LAB_1000_0ab3;
    FUN_1000_2596((int *)0x0,DAT_1008_03be,DAT_1008_03c0,iVar1,iVar1 >> 0xf,DAT_1008_039e);
    uVar9 = 0x1020;
    _LCLOSE(0x1000,iVar1);
  }
  local_10 = 1;
  local_e = 0;
  local_94[0] = '\0';
  if (DAT_1008_03a2 == '\0') {
    pcVar2 = (char *)LOADLIBRARY(uVar9,local_39c);
    uVar7 = CONCAT22(DAT_1008_0444,DAT_1008_0442);
    if ((char *)0x1f < pcVar2) {
      pcVar8 = (code *)GETPROCADDRESS();
      DAT_1008_0438 = (int)((ulong)pcVar8 >> 0x10);
      DAT_1008_0436 = (code *)pcVar8;
      uVar7 = GETPROCADDRESS(0x1020,0x28c4,0x1000);
      DAT_1008_0418 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0416 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x28d2,0x1000);
      DAT_1008_0388 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0386 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x28e2,0x1000);
      DAT_1008_0362 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0360 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x28ee,0x1000);
      DAT_1008_0432 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0430 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x28f8,0x1000);
    }
    DAT_1008_0444 = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1008_0442 = (undefined2)uVar7;
    local_6._0_2_ = pcVar2;
    if (DAT_1008_0438 == 0 && DAT_1008_0436 == (code *)0x0) {
      if (local_7 == '\0') {
        uVar10 = 0x294c;
      }
      else {
        uVar10 = 0x290a;
      }
      local_6._2_2_ = 0x1000;
      uVar9 = 0x1020;
      MESSAGEBOX(0x1020,0,0x2902,0x1000,uVar10,0x1000);
    }
    else {
      local_6._2_2_ = (*DAT_1008_0436)(0x1020,local_114);
      uVar9 = 0x1020;
      FREELIBRARY(0x1020,(char *)local_6);
    }
  }
  else {
    FUN_1000_1376();
  }
  FUN_1000_15a2();
  uVar10 = uVar9;
  if (local_7 == '\0') {
    uVar10 = 0x1020;
    OPENFILE(uVar9,0x200,local_19c,unaff_SS,local_39c);
  }
  if (DAT_1008_0434 != 0) {
    uVar10 = 0x1020;
    DELETEOBJECT();
  }
  if ((local_10 != 1) || (uVar9 = uVar10, pcVar6 = local_6, local_e != 0)) {
    uVar9 = 0x1020;
    EXITWINDOWS(uVar10,0,local_10);
    pcVar6 = local_6;
  }
  local_6._2_2_ = (undefined2)((ulong)pcVar6 >> 0x10);
  if (local_94[0] != '\0') {
    local_6 = pcVar6;
    if (local_114[0] == '\0') {
      WINEXEC(uVar9,5,local_94);
      return local_6._2_2_;
    }
    EXITWINDOWSEXEC();
    return local_6._2_2_;
  }
  return local_6._2_2_;
}


