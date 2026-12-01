
/* ==== TCustomForm.dyn_b03d @ 0044ad24 ==== 
 * signature: undefined TCustomForm.dyn_b03d(void)
 * body: 0044ad24-0044ada0;0044ada8-0044adaa
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b03d(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  puStack_c = &stack0xfffffffc;
  if ((char)param_1[0x8b] == '\0') {
    *(undefined1 *)(param_1 + 0x8b) = 1;
    puStack_10 = &UNK_0044ada1;
    uStack_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14;
    piStack_8 = param_1;
    if ((char)param_1[0x14] != '\0') {
      if (param_1[9] == 0) {
        puStack_c = &stack0xfffffffc;
        (**(code **)(*param_1 + 0x68))(param_1,*(undefined1 *)(DAT_005257d4 + 0x28));
      }
      else {
        (**(code **)(*param_1 + 0x68))(param_1,*(undefined1 *)(param_1[9] + 0x4f));
      }
      (**(code **)(*piStack_8 + 100))(piStack_8,1);
    }
    *in_FS_OFFSET = uStack_14;
    *(undefined1 *)(piStack_8 + 0x8b) = 0;
    return;
  }
  return;
}


