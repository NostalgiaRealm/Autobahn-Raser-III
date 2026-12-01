
/* ==== FUN_1010_50c4 @ 1010:50c4 ==== 
 * signature: undefined __cdecl16far FUN_1010_50c4(undefined2 param_1, int param_2, char * param_3, byte param_4)
 * body: 1010:50c4-1010:557e
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl16far FUN_1010_50c4(undefined2 param_1,int param_2,char *param_3,byte param_4)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint extraout_DX;
  uint extraout_DX_00;
  char *pcVar8;
  undefined2 uVar9;
  uint unaff_SS;
  bool bVar10;
  undefined4 uVar11;
  char local_58a [256];
  byte local_48a;
  char local_31a [256];
  char local_21a [255];
  char acStack_11b [257];
  int local_1a;
  int local_18;
  undefined2 local_16;
  int local_14;
  uint local_12;
  char *local_10;
  uint local_e;
  char local_b;
  char *local_a;
  uint uVar12;
  char *local_6;
  undefined2 uVar13;
  
  local_18 = 1;
  FUN_1010_629c(0x100,(uint *)((int)acStack_11b + 1),unaff_SS);
  iVar4 = GETDLGITEM(0x1010,param_2);
  local_16 = GETDLGITEM(0x1098,param_2 + 2);
  if ((iVar4 != 0) && (unaff_SS != 0 || &stack0x0000 != (undefined1 *)0x11a)) {
    LSTRCPY(0x1098,(int)acStack_11b + 1,unaff_SS,local_21a);
    for (local_12 = (DAT_1018_064a - DAT_1018_05e0) + 1; local_12 != 0; local_12 = local_12 - 1) {
      while( true ) {
        if (*param_3 == '\0') break;
        param_3 = (char *)CONCAT22(param_3._2_2_ +
                                   (-(uint)((char *)0xfffe < (char *)param_3) & 0x8c),
                                   (char *)param_3 + 1);
      }
      param_3 = (char *)CONCAT22(param_3._2_2_ + (-(uint)((char *)0xfffe < (char *)param_3) & 0x8c),
                                 (char *)param_3 + 1);
    }
    local_1a = iVar4;
    if ((((param_4 & 8) == 0) || (iVar4 = LSTRLEN(0x1098,local_21a), iVar4 < 4)) &&
       (*param_3 != '\0')) {
      uVar11 = LSTRLEN(0x1098,local_21a);
      uVar9 = (undefined2)((ulong)uVar11 >> 0x10);
      if ((int)uVar11 < 4) {
        if (((*(byte *)(*param_3 + 0x209) & 3) != 0) && (((char *)param_3)[1] == ':')) {
          bVar10 = (char *)0xfffd < (char *)param_3;
          param_3._0_2_ = (char *)param_3 + 2;
          param_3._2_2_ = param_3._2_2_ + (-(uint)bVar10 & 0x8c);
        }
        _local_6 = (char *)CONCAT22(param_3._2_2_,(char *)param_3);
        if (*(char *)param_3 == '\\') {
          _local_6 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
        }
      }
      else {
        pcVar5 = FUN_1010_9a12((char *)param_3,param_3._2_2_,0x5c);
        _local_6 = (char *)CONCAT22(uVar9,pcVar5);
        pcVar8 = FUN_1010_9a12((char *)param_3,param_3._2_2_,0x3a);
        if (pcVar5 < pcVar8) {
          _local_6 = (char *)CONCAT22(uVar9,pcVar8);
        }
        if ((*_local_6 == '\\') || (*_local_6 == ':')) {
          uVar13 = (undefined2)((ulong)_local_6 >> 0x10);
          _local_6 = (char *)CONCAT22(uVar13,local_6 + 1);
        }
      }
      pcVar2 = _local_6;
      uVar9 = 0x1010;
      cVar3 = FUN_1010_99da(local_21a,unaff_SS);
      if (cVar3 != '\\') {
        uVar9 = 0x1098;
        LSTRCAT(0x1010,0xb33c,0x1010,local_21a);
      }
      uVar13 = (undefined2)((ulong)_local_6 >> 0x10);
      local_6 = (char *)pcVar2;
      LSTRCAT(uVar9,local_6,uVar13,local_21a);
    }
    GETDLGITEM(0x1098,param_2 + -1);
    SETWINDOWTEXT(0x1098,local_21a);
    iVar4 = LSTRLEN(0x1098,(int)acStack_11b + 1);
    if (acStack_11b[iVar4] == '\\') {
      acStack_11b[iVar4] = '\0';
    }
    SENDMESSAGE(0x1098,0,0,0,0xb);
    SENDMESSAGE(0x1098,0,0,0,0x405);
    SENDMESSAGE(0x1098,0,0,0,0x405);
    pcVar5 = (char *)((int)acStack_11b + 1);
    SETWINDOWTEXT(0x1098,pcVar5);
    _WSPRINTF(0x1098,local_21a);
    uVar7 = extraout_DX;
    uVar12 = unaff_SS;
    while( true ) {
      uVar9 = 0x1010;
      local_a = pcVar5;
      pcVar5 = FUN_1010_99a2(pcVar5,uVar12,0x5c);
      local_e = uVar7;
      if (uVar7 == 0 && pcVar5 == (char *)0x0) {
        if (((local_a == (char *)((int)acStack_11b + 1U)) && (uVar12 == unaff_SS)) &&
           (local_18 != 0)) {
          uVar9 = 0x1098;
          LSTRCAT(0x1010,0xb33c,0x1010,local_a);
        }
      }
      else {
        if (local_18 != 0) {
          pcVar5 = pcVar5 + 1;
        }
        local_b = *pcVar5;
        *pcVar5 = '\0';
      }
      LSTRCPY(uVar9,local_a,uVar12,local_31a);
      pcVar8 = local_31a;
      local_10 = pcVar5;
      while ((*pcVar8 != '\0' &&
             (((*(byte *)(*pcVar8 + 0x209) & 1) != 0 || ((*(byte *)(*pcVar8 + 0x209) & 3) == 0)))))
      {
        pcVar8 = pcVar8 + 1;
      }
      if (*pcVar8 == '\0') {
        ANSILOWER(0x1098,local_31a);
      }
      local_14 = SENDMESSAGE(0x1098,local_31a,unaff_SS,0,0x401);
      if (local_e == 0 && pcVar5 == (char *)0x0) {
        local_12 = 0xc;
      }
      else {
        local_12 = 0xb;
      }
      SENDMESSAGE(0x1098,local_14,local_12,local_14,0x41b);
      iVar4 = local_14;
      if (local_e == 0 && pcVar5 == (char *)0x0) break;
      *pcVar5 = local_b;
      pcVar5 = pcVar5 + (local_18 == 0);
      local_18 = 0;
      uVar7 = extraout_DX_00;
      uVar12 = local_e;
    }
    iVar6 = local_14 + 1;
    SENDMESSAGE(0x1098,0,0,0,0x405);
    local_12 = FUN_1010_631e(local_21a,unaff_SS,0x10,local_58a,unaff_SS);
    while( true ) {
      uVar9 = 0x1010;
      if (local_12 != 0) break;
      if ((local_58a[0] != '.') && ((local_48a & 0x10) != 0)) {
        pcVar5 = local_58a;
        while ((*pcVar5 != '\0' &&
               (((*(byte *)(*pcVar5 + 0x209) & 1) != 0 || ((*(byte *)(*pcVar5 + 0x209) & 3) == 0))))
              ) {
          pcVar5 = pcVar5 + 1;
        }
        if (*pcVar5 == '\0') {
          uVar9 = 0x1098;
          ANSILOWER(0x1010,local_58a);
        }
        SENDMESSAGE(uVar9,local_58a,unaff_SS,0,0x401);
      }
      local_12 = FUN_1010_6516((int)local_58a,unaff_SS);
    }
    FUN_1010_65bc((int)local_58a,unaff_SS);
    uVar7 = SENDMESSAGE(0x1010,0,0,0,0x40c);
    iVar1 = local_1a;
    for (local_12 = 0; local_12 < uVar7; local_12 = local_12 + 1) {
      SENDMESSAGE(0x1098,local_21a,unaff_SS,local_12,0x40a);
      local_14 = SENDMESSAGE(0x1098,local_21a,unaff_SS,0,0x401);
      SENDMESSAGE(0x1098,iVar6,10,local_14,0x41b);
    }
    SENDMESSAGE(0x1098,0,0,1,0xb);
    INVALIDATERECT(0x1098,1,0,0,iVar1);
    GETSCROLLRANGE(0x1098,&local_14,unaff_SS,&local_12,unaff_SS,1);
    if ((local_12 != 0) || (local_14 != 0)) {
      iVar6 = iVar4 + -1;
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      SENDMESSAGE(0x1098,0,0,iVar6,0x418);
    }
    SENDMESSAGE(0x1098,0,0,iVar4,0x407);
  }
  return;
}


