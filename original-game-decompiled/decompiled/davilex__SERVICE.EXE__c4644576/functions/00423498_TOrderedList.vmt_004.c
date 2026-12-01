
/* ==== TOrderedList.vmt_004 @ 00423498 ==== 
 * signature: undefined TOrderedList.vmt_004(void)
 * body: 00423498-004234b5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TOrderedList_vmt_004(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  FUN_00412460((int *)param_1[1],((int *)param_1[1])[2] + -1);
  return uVar1;
}


