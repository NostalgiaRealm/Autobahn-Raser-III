
/* ==== TMenuItem.dyn_fff9 @ 00441084 ==== 
 * signature: undefined TMenuItem.dyn_fff9(void)
 * body: 00441084-004410d5
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TMenuItem_dyn_fff9(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    FUN_00440e74(*(int **)(param_1 + 0x58),param_1);
  }
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_0043eb58);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00403398(param_2,(int)&PTR_TMenuItem_vmt_000_0043e808);
      if ((char)uVar1 != '\0') {
        FUN_00440e58(param_2,param_1);
      }
    }
    else {
      FUN_00440e58(param_2[10],param_1);
    }
  }
  return;
}


