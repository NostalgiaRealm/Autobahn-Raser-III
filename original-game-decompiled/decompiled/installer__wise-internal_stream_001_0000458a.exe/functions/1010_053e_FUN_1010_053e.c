
/* ==== FUN_1010_053e @ 1010:053e ==== 
 * signature: undefined __cdecl16far FUN_1010_053e(void)
 * body: 1010:053e-1010:0713
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1010_053e(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined4 uVar6;
  long lVar7;
  char local_39e [256];
  byte local_29e;
  undefined2 local_12e [128];
  char local_2e [32];
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  *_DAT_1018_0984 = 0;
  if (DAT_1018_0aa2 != 0) {
    local_a._0_2_ = DAT_1018_0984;
    local_a._2_2_ = DAT_1018_0986;
    iVar5 = 0;
    local_e = 0;
    while ((iVar5 == 0 || ((iVar5 == 1 && (DAT_1018_099e != 0))))) {
      if (iVar5 == 0) {
        pcVar1 = (char *)0xbb8a;
      }
      else {
        pcVar1 = (char *)0xbb7a;
      }
      iVar3 = 0x1010;
      local_6._2_2_ = 0x1010;
      unaff_CS = 0x1008;
      iVar2 = FUN_1008_4b98(2 - (uint)(iVar5 == 0),0xbb94,0x1010,local_12e,unaff_SS,
                            (char *)CONCAT22(0x1010,pcVar1),(char *)CONCAT22(unaff_SS,local_2e),
                            0x100,0);
      if (iVar3 == 0 && iVar2 == 0) {
        local_c = iVar5;
        LSTRCAT();
        local_6._2_2_ = FUN_1010_631e(local_12e,unaff_SS,0x11,local_39e,unaff_SS);
        puVar4 = (undefined1 *)local_a;
        while (local_6._2_2_ == 0) {
          if (((local_29e & 0x10) != 0) && (local_39e[0] != '.')) {
            LSTRCPY(0x1010,local_39e,unaff_SS,puVar4);
            LSTRCAT(0x1098,0xb406,0x1010,puVar4);
            iVar5 = LSTRLEN(0x1098,puVar4);
            puVar4 = puVar4 + iVar5;
            local_e = 1;
          }
          local_6._2_2_ = FUN_1010_6516((int)local_39e,unaff_SS);
        }
        unaff_CS = 0x1010;
        local_a._0_2_ = puVar4;
        FUN_1010_65bc((int)local_39e,unaff_SS);
        iVar5 = local_c;
      }
      iVar5 = iVar5 + 1;
    }
    if (local_e != 0) {
      return;
    }
  }
  if (DAT_1018_04c2 != 0 || DAT_1018_04c0 != 0) {
    local_6 = Ordinal_21(unaff_CS,0x3ec,0xb474,0x1010,DAT_1018_04c0,DAT_1018_04c2);
    local_a = Ordinal_7(0x1098,0,0,local_6,local_6,DAT_1018_04c0,DAT_1018_04c2);
    if (local_a != 0) {
      uVar6 = Ordinal_21(0x1098,0x3ec,0xbbd6,0x1010,DAT_1018_04c0,DAT_1018_04c2,local_a,0,0,0,0);
      lVar7 = Ordinal_11(0x1098,0,0,5000,0,0x20b0,1,uVar6);
      local_6 = lVar7;
      if (lVar7 != 0) {
        Ordinal_16(0x1098,0,0,0x7800,0,DAT_1018_0984,DAT_1018_0986,lVar7);
      }
      Ordinal_8(0x1098,local_a);
    }
  }
  return;
}


