
/* ==== F33 @ 1010:399a ==== 
 * signature: undefined2 __stdcall16far F33(undefined4 param_1)
 * body: 1010:399a-1010:3dfd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F33(undefined4 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  char local_556 [512];
  char local_356 [256];
  char local_256 [256];
  byte local_156 [256];
  byte local_56 [32];
  char local_36 [32];
  undefined4 local_16;
  char local_12 [2];
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  iVar4 = DAT_1018_0126 + (-(uint)(0xfffd < DAT_1018_0124) & 0x8c);
  pcVar2 = FUN_1008_d818((char *)(DAT_1018_0124 + 2),iVar4);
  local_16 = (char *)CONCAT22(iVar4,pcVar2);
  pcVar2 = FUN_1008_d818(pcVar2,iVar4);
  local_16 = (char *)CONCAT22(iVar4,pcVar2);
  pcVar2 = FUN_1008_d818(pcVar2,iVar4);
  local_16 = (char *)CONCAT22(iVar4,pcVar2);
  local_16._0_2_ = FUN_1008_d818(pcVar2,iVar4);
  local_16._2_2_ = iVar4;
  FUN_1008_d52a((uint *)&local_16,unaff_SS,1);
  pcVar2 = FUN_1010_4606((char *)local_156,unaff_SS,(char *)local_16,local_16._2_2_);
  local_16 = (char *)CONCAT22(iVar4,pcVar2);
  pcVar2 = FUN_1010_4606((char *)local_156,unaff_SS,pcVar2,iVar4);
  local_16 = (char *)CONCAT22(iVar4,pcVar2);
  pcVar2 = FUN_1010_4606((char *)local_156,unaff_SS,pcVar2,iVar4);
  local_16 = (char *)CONCAT22(iVar4,pcVar2);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = *(int *)((int)param_1 + 0x1a);
  local_e._0_2_ = (char *)iVar4;
  pcVar2 = FUN_1010_4606((char *)local_156,unaff_SS,(char *)*(undefined2 *)((int)param_1 + 0x18),
                         iVar4);
  local_e = CONCAT22(local_e._2_2_,iVar4);
  iVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_156));
  uVar1 = local_e;
  local_e = CONCAT13((char)iVar3,(undefined3)local_e);
  pcVar2 = FUN_1010_4606(local_36,unaff_SS,pcVar2,(int)uVar1);
  local_e._0_2_ = (char *)iVar4;
  pcVar2 = FUN_1010_4606(local_256,unaff_SS,pcVar2,iVar4);
  local_e = CONCAT22(local_e._2_2_,iVar4);
  if (*local_16 == ' ') {
    local_6 = FUN_1010_6674(local_256,unaff_SS,0,0);
    local_4 = iVar4;
    if (iVar4 < 0) {
      _WSPRINTF(0x1010,local_556);
      FUN_1008_cdac(local_556,unaff_SS);
      *(undefined2 *)((int)DAT_1018_05bc + 0x16) = 1;
      return 0;
    }
    local_a = (char *)0x0;
    local_356[0] = '\0';
    if ((local_e & 0x1000000) != 0) {
      FUN_1010_84be(local_356,unaff_SS,local_256,unaff_SS);
      uVar5 = FUN_1010_6674(local_356,unaff_SS,1,1);
      local_a = (char *)CONCAT22(iVar4,uVar5);
      if (iVar4 < 0) goto LAB_1010_3cb1;
    }
    _WSPRINTF(0x1010,local_556);
    iVar4 = LSTRLEN();
    FUN_1000_0254(local_16,(char *)CONCAT22(unaff_SS,local_556),iVar4);
  }
  else {
    pcVar2 = FUN_1010_4606((char *)local_56,unaff_SS,pcVar2,iVar4);
    local_e._0_2_ = (char *)iVar4;
    local_6 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_56));
    local_4 = iVar4;
    pcVar2 = FUN_1010_4606((char *)local_56,unaff_SS,pcVar2,(char *)local_e);
    local_e = CONCAT22(local_e._2_2_,iVar4);
    iVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_56));
    local_a = (char *)CONCAT22(iVar4,iVar3);
    FUN_1010_4606(local_356,unaff_SS,pcVar2,(int)local_e);
    if ((local_e & 0x1000000) != 0) {
      FUN_1010_416a(local_36,unaff_SS,DAT_1018_0afe,(int)((ulong)_DAT_1018_0afe >> 0x10));
      LSTRCAT(0x1010,0xb406,0x1010,DAT_1018_0afe);
      iVar4 = LSTRLEN();
      iVar3 = FILEWRITE(iVar4,(char *)_DAT_1018_0afe,DAT_1018_0b00);
      if (iVar3 != iVar4) {
        FUN_1010_6982();
LAB_1010_3cb1:
        FUN_1010_6982();
        uVar5 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
        FUN_1008_cdac((char *)*(undefined2 *)((int)DAT_1018_05b4 + 8),
                      *(undefined2 *)((int)DAT_1018_05b4 + 10));
        *(undefined1 *)((int)DAT_1018_05bc + 0x18) = 1;
        return 0;
      }
    }
  }
  local_10 = FUN_1010_673a(local_6,local_4,DAT_1018_0afe,(int)((ulong)_DAT_1018_0afe >> 0x10),0x40);
  if (local_10 < 1) {
    FUN_1010_6982();
    if ((local_e & 0x1000000) != 0) {
      FUN_1010_6982();
    }
    *local_16 = ' ';
    if ((local_e & 0x1000000) != 0) {
      FUN_1010_4baa(local_256,unaff_SS,local_356,unaff_SS,(uint)((local_e & 0x2000000) == 0));
    }
    return 0;
  }
  ((char *)_DAT_1018_0afe)[local_10] = '\0';
  local_e._0_2_ = (char *)_DAT_1018_0afe;
  local_e._2_2_ = DAT_1018_0b00;
  pcVar2 = (char *)local_e;
  while( true ) {
    for (; ((*pcVar2 != '\0' && (*pcVar2 != '\r')) && (*pcVar2 != '\n')); pcVar2 = pcVar2 + 1) {
    }
    local_a = (char *)CONCAT22(local_e._2_2_,pcVar2);
    if (*pcVar2 != '\0') break;
    local_e._0_2_ = (char *)local_e + local_10;
    local_10 = FUN_1010_673a(local_6,local_4,(char *)local_e,local_e._2_2_,0x40);
    ((char *)local_e)[local_10] = '\0';
    pcVar2 = (char *)local_e;
    if (local_10 < 1) {
LAB_1010_3d70:
      FUN_1010_6806(local_6,local_4,(char *)local_a + (-local_10 - (int)(char *)local_e),
                    (int)((char *)local_a + (-local_10 - (int)(char *)local_e)) >> 0xf,1);
      FUN_1010_41f6(local_36,unaff_SS,(char *)_DAT_1018_0afe,DAT_1018_0b00);
      return 1;
    }
  }
  local_a = (char *)CONCAT22(local_e._2_2_,pcVar2 + 1);
  *pcVar2 = '\0';
  if (*local_a == '\0') {
    iVar4 = FUN_1010_673a(local_6,local_4,local_12,unaff_SS,1);
    if ((iVar4 == 1) && (local_12[0] != '\n')) {
      local_a = (char *)CONCAT22(local_a._2_2_,(char *)local_a + -1);
    }
  }
  else if ((*local_a == '\r') || (*local_a == '\n')) {
    local_a = (char *)CONCAT22(local_e._2_2_,pcVar2 + 2);
  }
  goto LAB_1010_3d70;
}


