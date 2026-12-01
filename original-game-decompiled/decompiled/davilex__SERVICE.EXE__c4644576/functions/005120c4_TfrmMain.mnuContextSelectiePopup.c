
/* ==== TfrmMain.mnuContextSelectiePopup @ 005120c4 ==== 
 * signature: undefined TfrmMain.mnuContextSelectiePopup(void)
 * body: 005120c4-0051216a
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuContextSelectiePopup(int param_1,undefined4 param_2)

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
  puStack_18 = &UNK_0051216b;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uStack_10 = param_2;
  iStack_8 = param_1;
  FUN_0050f040(*(undefined4 *)(param_1 + 0x388),&piStack_c);
  TMenuItem_set_Enabled(*(int **)(iStack_8 + 0x338),piStack_c != (int *)0x0);
  if (piStack_c == (int *)0x0) {
LAB_0051211b:
    bVar2 = 0;
  }
  else {
    cVar1 = (**(code **)(*piStack_c + 0x18))();
    if (cVar1 == '\0') goto LAB_0051211b;
    bVar2 = 1;
  }
  TMenuItem_set_Enabled(*(int **)(iStack_8 + 0x33c),bVar2);
  if (piStack_c != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_c + 0x1c))();
    if (cVar1 != '\0') {
      bVar2 = 1;
      goto LAB_00512147;
    }
  }
  bVar2 = 0;
LAB_00512147:
  TMenuItem_set_Enabled(*(int **)(iStack_8 + 0x340),bVar2);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_00512172;
  puStack_18 = (undefined *)0x51216a;
  FUN_00406654((int *)&piStack_c);
  return;
}


