
/* ==== TStatusBar.dyn_ffba @ 004a62e8 ==== 
 * signature: undefined TStatusBar.dyn_ffba(void)
 * body: 004a62e8-004a6441;004a64a0-004a64a6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TStatusBar_dyn_ffba(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = (undefined1 *)0x4a62fc;
  bVar1 = FUN_004389b0((int)param_1);
  if ((bVar1) && ((char)param_1[0x7f] == '\0')) {
    puStack_24 = (undefined1 *)0x4a6322;
    iVar2 = FUN_00413138(param_1[0x7c]);
    if (0 < iVar2) {
      puStack_24 = (undefined1 *)0x4a6332;
      TForm_get_ClientWidth(param_1);
      puStack_24 = (undefined1 *)0x4a6345;
      FUN_004a5e94(param_1[0x7c],0);
      puStack_24 = (undefined1 *)0x4a6359;
      iVar2 = FUN_00413138(param_1[0x7c]);
      if (-1 < iVar2 + -2) {
        iVar2 = iVar2 + -1;
        iVar7 = 0;
        do {
          puStack_24 = (undefined1 *)0x4a6375;
          FUN_004a5e94(param_1[0x7c],iVar7);
          iVar7 = iVar7 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      puStack_24 = (undefined1 *)0x4a638e;
      piVar3 = FUN_004a5e44((int *)&PTR_TPersistent_vmt_000_004a05e4,'\x01',(int)param_1);
      pcStack_28 = thunk_FUN_0040391c;
      uStack_2c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_2c;
      puStack_24 = &stack0xfffffffc;
      iVar2 = FUN_00413138(param_1[0x7c]);
      if (-1 < iVar2 + -1) {
        iVar7 = 0;
        do {
          piVar4 = (int *)FUN_004a5e88((int)piVar3);
          uVar5 = FUN_004a5e94(param_1[0x7c],iVar7);
          (**(code **)(*piVar4 + 8))(piVar4,uVar5);
          iVar7 = iVar7 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      iVar2 = FUN_00413138(param_1[0x7c]);
      if (-1 < iVar2 + -1) {
        iVar7 = 0;
        do {
          iVar6 = FUN_00413138(param_1[0x7c]);
          uVar5 = FUN_004a5e94((int)piVar3,(iVar6 - iVar7) + -1);
          piVar4 = (int *)FUN_004a5e94(param_1[0x7c],iVar7);
          (**(code **)(*piVar4 + 8))(piVar4,uVar5);
          iVar7 = iVar7 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      *in_FS_OFFSET = uStack_2c;
      puStack_24 = &DAT_004a6449;
      pcStack_28 = (code *)0x4a6441;
      FUN_004031bc(piVar3);
      return;
    }
  }
  return;
}


