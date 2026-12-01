
/* ==== FUN_0044f690 @ 0044f690 ==== 
 * signature: undefined __register FUN_0044f690(int param_1)
 * body: 0044f690-0044f820
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044f690(int param_1)

{
  ATOM AVar1;
  undefined1 *puVar2;
  BOOL BVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  LPCSTR pCVar7;
  undefined4 uVar8;
  LPARAM lParam;
  LONG dwNewLong;
  undefined4 *in_FS_OFFSET;
  LPVOID pvVar9;
  HINSTANCE pHVar10;
  HMENU pHVar11;
  HWND pHVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 *local_30;
  tagWNDCLASSA local_2c;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  local_30 = (undefined4 *)0x0;
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  if ((*(char *)(param_1 + 0x94) == '\0') && (*PTR_DAT_00524598 == '\0')) {
    puVar2 = FUN_00448038();
    *(undefined1 **)(param_1 + 0x34) = puVar2;
    BVar3 = GetClassInfoA(DAT_005254dc,PTR_s_TApplication_00520ad0,&local_2c);
    if (BVar3 == 0) {
      _DAT_00520abc = DAT_005254dc;
      AVar1 = RegisterClassA((WNDCLASSA *)&DAT_00520aac);
      if (AVar1 == 0) {
        FUN_004065fc((undefined4 *)PTR_PTR_00524230,(int *)&local_30);
        piVar4 = FUN_0040cdec((int *)&DAT_004108dc,'\x01',local_30);
        FUN_00403954(piVar4);
      }
    }
    iVar15 = 0;
    (**(code **)PTR_DAT_00524334)();
    uVar5 = (**(code **)PTR_DAT_00524334)();
    iVar6 = (int)uVar5 >> 1;
    if (iVar6 < 0) {
      iVar6 = iVar6 + (uint)((uVar5 & 1) != 0);
    }
    iVar14 = 0;
    iVar13 = 0;
    pHVar12 = (HWND)0x0;
    pHVar11 = (HMENU)0x0;
    pvVar9 = (LPVOID)0x0;
    pHVar10 = DAT_005254dc;
    pCVar7 = FUN_00404338(*(undefined **)(param_1 + 0x7c));
    uVar8 = FUN_00408138(PTR_s_TApplication_00520ad0,pCVar7,0x84ca0000,pvVar9,pHVar10,pHVar11,
                         pHVar12,iVar13,iVar14,iVar6,iVar15);
    *(undefined4 *)(param_1 + 0x24) = uVar8;
    FUN_00403ed8((int *)(param_1 + 0x7c));
    *(undefined1 *)(param_1 + 0x94) = 1;
    SetWindowLongA(*(HWND *)(param_1 + 0x24),-4,*(LONG *)(param_1 + 0x34));
    if (*PTR_DAT_005243e0 != '\0') {
      lParam = FUN_004501c8(param_1);
      SendMessageA(*(HWND *)(param_1 + 0x24),0x80,1,lParam);
      dwNewLong = FUN_004501c8(param_1);
      SetClassLongA(*(HWND *)(param_1 + 0x24),-0xe,dwNewLong);
    }
    pHVar11 = GetSystemMenu(*(HWND *)(param_1 + 0x24),0);
    DeleteMenu(pHVar11,0xf030,0);
    DeleteMenu(pHVar11,0xf000,0);
    if (*PTR_DAT_005243e0 != '\0') {
      DeleteMenu(pHVar11,0xf010,0);
    }
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_0044f828;
  pcStack_3c = (code *)0x44f820;
  FUN_00403ed8((int *)&local_30);
  return;
}


