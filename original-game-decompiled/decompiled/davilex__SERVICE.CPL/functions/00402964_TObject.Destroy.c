
/* ==== TObject.Destroy @ 00402964 ==== 
 * signature: undefined __register TObject.Destroy(int * param_1, char param_2)
 * body: 00402964-00402972
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00402ad4(param_1,param_2);
  if ('\0' < extraout_DL) {
    FUN_00402ac4(piVar1);
  }
  return;
}


