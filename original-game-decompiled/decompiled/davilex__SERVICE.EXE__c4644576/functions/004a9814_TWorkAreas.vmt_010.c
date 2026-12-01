
/* ==== TWorkAreas.vmt_010 @ 004a9814 ==== 
 * signature: undefined TWorkAreas.vmt_010(void)
 * body: 004a9814-004a98d0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWorkAreas_vmt_010(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  WPARAM WVar4;
  HWND pHVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *in_FS_OFFSET;
  byte bVar10;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_8;
  
  bVar10 = 0;
  pcStack_1c = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piVar1 = (int *)FUN_00403398(param_1,param_2,0);
  FUN_00413138((int)param_1);
  FUN_00405fd8(&iStack_8,(int)&DAT_004a9800,1);
  iVar2 = FUN_00413138((int)param_1);
  if (-1 < iVar2 + -1) {
    iVar7 = 0;
    do {
      iVar3 = FUN_004a98e0((int)param_1,iVar7);
      puVar8 = (undefined4 *)(iVar3 + 0xc);
      puVar9 = (undefined4 *)(iStack_8 + iVar7 * 0x10);
      for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + (uint)bVar10 * -2 + 1;
        puVar9 = puVar9 + (uint)bVar10 * -2 + 1;
      }
      iVar7 = iVar7 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  WVar4 = FUN_00413138((int)param_1);
  pHVar5 = (HWND)FUN_004386b4(piVar1);
  FUN_00423a50(pHVar5,WVar4,iStack_8);
  (**(code **)(*piVar1 + 0x74))();
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004a98d8;
  pcStack_20 = (code *)0x4a98d0;
  FUN_00405fe4(&iStack_8,(int)&DAT_004a9800);
  return;
}


