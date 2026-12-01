
/* ==== TLookupList.Destroy @ 004693e8 ==== 
 * signature: undefined TLookupList.Destroy(void)
 * body: 004693e8-00469415
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TLookupList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[1] != 0) {
    FUN_00469458((int)piVar1);
  }
  FUN_004031bc((int *)piVar1[1]);
  if ('\0' < extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


