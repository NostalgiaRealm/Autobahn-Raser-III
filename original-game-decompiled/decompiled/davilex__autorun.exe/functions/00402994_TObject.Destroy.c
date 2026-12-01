
/* ==== TObject.Destroy @ 00402994 ==== 
 * signature: undefined __register TObject.Destroy(int * param_1, char param_2)
 * body: 00402994-004029a2
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  if ('\0' < extraout_DL) {
    FUN_00402af4(piVar1);
  }
  return;
}


