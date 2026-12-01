
/* ==== TfrmMain.FormShow @ 00511788 ==== 
 * signature: undefined TfrmMain.FormShow(void)
 * body: 00511788-00511880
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
  puStack_18 = &UNK_00511881;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uStack_c = param_2;
  iStack_8 = param_1;
  sVar2 = FUN_0044052c(0xd,0);
  TMenuItem_set_ShortCut(*(int **)(iStack_8 + 0x2e0),sVar2);
  sVar2 = FUN_0044052c(0x73,2);
  TMenuItem_set_ShortCut(*(int **)(iStack_8 + 0x2f8),sVar2);
  FUN_00512678(iStack_8);
  piVar3 = (int *)FUN_0040318c((int *)&UNK_0050fdd0,'\x01',extraout_ECX);
  if (piVar3 != (int *)0x0) {
    piVar3 = piVar3 + 3;
  }
  FUN_0040666c((int *)(*(int *)(iStack_8 + 0x388) + 0x354),piVar3);
  FUN_00512cf0(iStack_8);
  *(undefined1 *)(*(int *)(iStack_8 + 0x388) + 0x34c) = 1;
  iVar4 = FUN_00402b28();
  if (0 < iVar4) {
    FUN_00511894(iStack_8);
  }
  FUN_004065fc((undefined4 *)&UNK_00511768,(int *)&puStack_10);
  puVar1 = puStack_10;
  iVar4 = FUN_004a5e94(*(int *)(*(int *)(iStack_8 + 0x354) + 0x1f0),0);
  TStatusPanel_set_Text(iVar4,puVar1);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_00511888;
  puStack_18 = (undefined *)0x511880;
  FUN_00403ed8((int *)&puStack_10);
  return;
}


