
/* ==== TList.Destroy @ 00409d38 ==== 
 * signature: undefined TList.Destroy(void)
 * body: 00409d38-00409d57
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00402ad4(param_1,param_2);
  (**(code **)(*piVar1 + 8))();
  if ('\0' < extraout_DL) {
    FUN_00402ac4(piVar1);
  }
  return;
}


