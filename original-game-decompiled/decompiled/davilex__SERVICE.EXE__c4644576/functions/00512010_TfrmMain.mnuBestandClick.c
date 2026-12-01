
/* ==== TfrmMain.mnuBestandClick @ 00512010 ==== 
 * signature: undefined TfrmMain.mnuBestandClick(void)
 * body: 00512010-005120b6
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuBestandClick(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  piStack_c = (int *)0x0;
  puStack_18 = &UNK_005120b7;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uStack_10 = param_2;
  iStack_8 = param_1;
  FUN_0050f040(*(undefined4 *)(param_1 + 0x388),&piStack_c);
  TMenuItem_set_Enabled(*(int **)(iStack_8 + 0x2e0),piStack_c != (int *)0x0);
  if (piStack_c == (int *)0x0) {
LAB_00512067:
    bVar2 = 0;
  }
  else {
    cVar1 = (**(code **)(*piStack_c + 0x18))();
    if (cVar1 == '\0') goto LAB_00512067;
    bVar2 = 1;
  }
  TMenuItem_set_Enabled(*(int **)(iStack_8 + 0x2e4),bVar2);
  if (piStack_c != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_c + 0x1c))();
    if (cVar1 != '\0') {
      bVar2 = 1;
      goto LAB_00512093;
    }
  }
  bVar2 = 0;
LAB_00512093:
  TMenuItem_set_Enabled(*(int **)(iStack_8 + 0x2f0),bVar2);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_005120be;
  puStack_18 = (undefined *)0x5120b6;
  FUN_00406654((int *)&piStack_c);
  return;
}


