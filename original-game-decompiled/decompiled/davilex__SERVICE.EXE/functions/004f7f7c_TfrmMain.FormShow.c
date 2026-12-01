
/* ==== TfrmMain.FormShow @ 004f7f7c ==== 
 * signature: undefined TfrmMain.FormShow(void)
 * body: 004f7f7c-004f8074
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_FormShow(int param_1,undefined4 param_2)

{
  uint *puVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  uint *puStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_10 = (uint *)0x0;
  puStack_18 = &UNK_004f8075;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uStack_c = param_2;
  iStack_8 = param_1;
  sVar2 = FUN_0043f05c(0xd,0);
  TMenuItem_set_ShortCut(*(int **)(iStack_8 + 0x2d4),sVar2);
  sVar2 = FUN_0043f05c(0x73,2);
  TMenuItem_set_ShortCut(*(int **)(iStack_8 + 0x2ec),sVar2);
  FUN_004f8df8(iStack_8);
  piVar3 = (int *)FUN_004031f0((int *)&UNK_005055d8,'\x01',extraout_ECX);
  if (piVar3 != (int *)0x0) {
    piVar3 = piVar3 + 3;
  }
  FUN_00406380((int *)(*(int *)(iStack_8 + 0x37c) + 0x308),piVar3);
  FUN_004f9470(iStack_8);
  *(undefined1 *)(*(int *)(iStack_8 + 0x37c) + 0x300) = 1;
  iVar4 = FUN_00402b50();
  if (0 < iVar4) {
    FUN_004f8088(iStack_8);
  }
  FUN_00406310((undefined4 *)&UNK_004f7f5c,(int *)&puStack_10);
  puVar1 = puStack_10;
  iVar4 = FUN_0049d6c8(*(int *)(*(int *)(iStack_8 + 0x348) + 0x1ec),0);
  TStatusPanel_set_Text(iVar4,puVar1);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004f807c;
  puStack_18 = (undefined *)0x4f8074;
  FUN_00403e30((int *)&puStack_10);
  return;
}


