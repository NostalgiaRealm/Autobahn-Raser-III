
/* ==== FUN_004a96a4 @ 004a96a4 ==== 
 * signature: undefined __register FUN_004a96a4(int * param_1)
 * body: 004a96a4-004a9776;004a977e-004a9784
 */

void FUN_004a96a4(int *param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  HWND pHVar4;
  int iVar5;
  WPARAM WVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_8;
  
  puStack_38 = (undefined1 *)0x4a96be;
  local_8 = param_1;
  bVar2 = FUN_004389b0(param_1[6]);
  if (bVar2) {
    puStack_38 = (undefined1 *)0x4a96ce;
    (**(code **)(*local_8 + 0x14))();
    pcStack_3c = thunk_FUN_0040391c;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_40;
    puStack_38 = &stack0xfffffffc;
    iVar3 = FUN_00413138((int)local_8);
    WVar6 = iVar3 - 1;
    if (-1 < (int)WVar6) {
      do {
        pHVar4 = (HWND)FUN_004386b4((int *)local_8[6]);
        FUN_00423810(pHVar4,WVar6);
        WVar6 = WVar6 - 1;
      } while (WVar6 != 0xffffffff);
    }
    iVar3 = FUN_00413138((int)local_8);
    if (-1 < iVar3 + -1) {
      WVar6 = 0;
      do {
        local_28 = 3;
        local_24 = 0;
        iVar5 = FUN_004a9660((int)local_8,WVar6);
        local_20 = *(undefined4 *)(iVar5 + 0x24);
        pHVar4 = (HWND)FUN_004386b4((int *)local_8[6]);
        FUN_00423800(pHVar4,WVar6,(LPARAM)&local_28);
        iVar5 = FUN_004a9660((int)local_8,WVar6);
        *(WPARAM *)(iVar5 + 0x28) = WVar6;
        WVar6 = WVar6 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_004adae8((int *)local_8[6]);
    puVar1 = puStack_38;
    *in_FS_OFFSET = uStack_40;
    puStack_38 = (undefined1 *)0x4a977e;
    pcStack_3c = (code *)0x4a9776;
    (**(code **)(*local_8 + 0x18))(local_8,*local_8,puVar1);
    return;
  }
  return;
}


