
/* ==== TCustomForm.dyn_b008 @ 0044a998 ==== 
 * signature: undefined TCustomForm.dyn_b008(void)
 * body: 0044a998-0044a9f5;0044a9fd-0044aa00
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b008(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (*(char *)(param_1 + 0x49) != '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      puStack_10 = (undefined1 *)0x44a9c4;
      piVar1 = FUN_0041b504((int *)&PTR_TPersistent_vmt_000_00419f78,'\x01',param_3);
      pcStack_14 = thunk_FUN_004038d4;
      uStack_18 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_18;
      puStack_10 = &stack0xfffffffc;
      (**(code **)(**(int **)(param_1 + 0x58) + 8))(*(int **)(param_1 + 0x58),piVar1);
      *in_FS_OFFSET = uStack_18;
      puStack_10 = (undefined1 *)0x44a9fd;
      pcStack_14 = (code *)0x44a9f5;
      FUN_00403220(piVar1);
      return;
    }
    puStack_10 = (undefined1 *)0x44a9b6;
    (**(code **)(**(int **)(param_1 + 0x58) + 8))
              (*(int **)(param_1 + 0x58),*(undefined4 *)(param_2 + 8));
  }
  return;
}


