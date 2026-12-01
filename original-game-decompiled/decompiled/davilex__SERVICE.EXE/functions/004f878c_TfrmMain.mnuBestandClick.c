
/* ==== TfrmMain.mnuBestandClick @ 004f878c ==== 
 * signature: undefined TfrmMain.mnuBestandClick(void)
 * body: 004f878c-004f8832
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
  puStack_18 = &UNK_004f8833;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uStack_10 = param_2;
  iStack_8 = param_1;
  FUN_004f50f0(*(undefined4 *)(param_1 + 0x37c),&piStack_c);
  TMenuItem_set_Enabled(*(int **)(iStack_8 + 0x2d4),piStack_c != (int *)0x0);
  if (piStack_c == (int *)0x0) {
LAB_004f87e3:
    bVar2 = 0;
  }
  else {
    cVar1 = (**(code **)(*piStack_c + 0x18))();
    if (cVar1 == '\0') goto LAB_004f87e3;
    bVar2 = 1;
  }
  TMenuItem_set_Enabled(*(int **)(iStack_8 + 0x2d8),bVar2);
  if (piStack_c != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_c + 0x1c))();
    if (cVar1 != '\0') {
      bVar2 = 1;
      goto LAB_004f880f;
    }
  }
  bVar2 = 0;
LAB_004f880f:
  TMenuItem_set_Enabled(*(int **)(iStack_8 + 0x2e4),bVar2);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004f883a;
  puStack_18 = (undefined *)0x4f8832;
  FUN_00406368((int *)&piStack_c);
  return;
}


