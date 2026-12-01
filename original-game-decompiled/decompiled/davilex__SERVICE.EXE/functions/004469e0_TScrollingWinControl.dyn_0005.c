
/* ==== TScrollingWinControl.dyn_0005 @ 004469e0 ==== 
 * signature: undefined __register TScrollingWinControl.dyn_0005(int * param_1, undefined4 param_2)
 * body: 004469e0-00446a1c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TScrollingWinControl_dyn_0005(int *param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  puStack_c = &stack0xfffffffc;
  param_1[0x7e] = param_1[0x7e] + 1;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  TWinControl_dyn_0005(param_1,param_2);
  *in_FS_OFFSET = uStack_14;
  local_8[0x7e] = local_8[0x7e] + -1;
  return;
}


