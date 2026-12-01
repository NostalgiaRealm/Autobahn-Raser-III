
/* ==== TCustomForm.dyn_b008 @ 0044d5c4 ==== 
 * signature: undefined TCustomForm.dyn_b008(void)
 * body: 0044d5c4-0044d621;0044d629-0044d62c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b008(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  
  if (*(char *)(param_1 + 0x49) != '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      puStack_10 = (undefined1 *)0x44d5f0;
      piVar1 = FUN_0041bb70((int *)&PTR_TPersistent_vmt_000_0041a684,'\x01',param_3);
      puStack_14 = &UNK_0044d622;
      uStack_18 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_18;
      puStack_10 = &stack0xfffffffc;
      (**(code **)(**(int **)(param_1 + 0x58) + 8))(*(int **)(param_1 + 0x58),piVar1);
      *in_FS_OFFSET = uStack_18;
      puStack_10 = (undefined1 *)0x44d629;
      puStack_14 = (undefined *)0x44d621;
      FUN_004031bc(piVar1);
      return;
    }
    puStack_10 = (undefined1 *)0x44d5e2;
    (**(code **)(**(int **)(param_1 + 0x58) + 8))
              (*(int **)(param_1 + 0x58),*(undefined4 *)(param_2 + 8));
  }
  return;
}


