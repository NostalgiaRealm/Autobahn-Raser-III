
/* ==== TMenuItem.dyn_fff3 @ 004431c8 ==== 
 * signature: undefined TMenuItem.dyn_fff3(void)
 * body: 004431c8-004431db
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

int TMenuItem_dyn_fff3(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 100) != 0)) {
    return *(int *)(iVar1 + 100);
  }
  return iVar1;
}


