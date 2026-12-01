
/* ==== TCustomListView.dyn_ffd8 @ 004ae6f8 ==== 
 * signature: undefined TCustomListView.dyn_ffd8(void)
 * body: 004ae6f8-004ae73b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_ffd8
               (int *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  iVar1 = FUN_004ada64(param_1,param_5,param_4);
  if ((iVar1 != 0) || ((char)param_1[0x84] == '\0')) {
    TControl_dyn_ffd8((int)param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),param_2),
                      CONCAT31((int3)((uint)extraout_ECX >> 8),param_3),param_4,param_5);
  }
  return;
}


