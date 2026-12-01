
/* ==== TStatusBar.dyn_ffbc @ 0049db18 ==== 
 * signature: undefined TStatusBar.dyn_ffbc(void)
 * body: 0049db18-0049dc71;0049dcd0-0049dcd6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TStatusBar_dyn_ffbc(int *param_1)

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
  undefined *puStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = (undefined1 *)0x49db2c;
  bVar1 = FUN_00437694((int)param_1);
  if ((bVar1) && ((char)param_1[0x7e] == '\0')) {
    puStack_24 = (undefined1 *)0x49db52;
    iVar2 = FUN_00412bc8(param_1[0x7b]);
    if (0 < iVar2) {
      puStack_24 = (undefined1 *)0x49db62;
      TForm_get_ClientWidth(param_1);
      puStack_24 = (undefined1 *)0x49db75;
      FUN_0049d6c8(param_1[0x7b],0);
      puStack_24 = (undefined1 *)0x49db89;
      iVar2 = FUN_00412bc8(param_1[0x7b]);
      if (-1 < iVar2 + -2) {
        iVar2 = iVar2 + -1;
        iVar7 = 0;
        do {
          puStack_24 = (undefined1 *)0x49dba5;
          FUN_0049d6c8(param_1[0x7b],iVar7);
          iVar7 = iVar7 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      puStack_24 = (undefined1 *)0x49dbbe;
      piVar3 = FUN_0049d678((int *)&PTR_TPersistent_vmt_000_00497bc0,'\x01',(int)param_1);
      puStack_28 = &UNK_0049dc72;
      uStack_2c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_2c;
      puStack_24 = &stack0xfffffffc;
      iVar2 = FUN_00412bc8(param_1[0x7b]);
      if (-1 < iVar2 + -1) {
        iVar7 = 0;
        do {
          piVar4 = (int *)FUN_0049d6bc(piVar3);
          uVar5 = FUN_0049d6c8(param_1[0x7b],iVar7);
          (**(code **)(*piVar4 + 8))(piVar4,uVar5);
          iVar7 = iVar7 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      iVar2 = FUN_00412bc8(param_1[0x7b]);
      if (-1 < iVar2 + -1) {
        iVar7 = 0;
        do {
          iVar6 = FUN_00412bc8(param_1[0x7b]);
          uVar5 = FUN_0049d6c8((int)piVar3,(iVar6 - iVar7) + -1);
          piVar4 = (int *)FUN_0049d6c8(param_1[0x7b],iVar7);
          (**(code **)(*piVar4 + 8))(piVar4,uVar5);
          iVar7 = iVar7 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      *in_FS_OFFSET = uStack_2c;
      puStack_24 = &UNK_0049dc79;
      puStack_28 = (undefined *)0x49dc71;
      FUN_00403220(piVar3);
      return;
    }
  }
  return;
}


