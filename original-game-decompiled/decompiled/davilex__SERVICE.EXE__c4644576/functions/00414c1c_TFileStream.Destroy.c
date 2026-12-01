
/* ==== TFileStream.Destroy @ 00414c1c ==== 
 * signature: undefined __register TFileStream.Destroy(int * param_1, char param_2)
 * body: 00414c1c-00414c40
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFileStream_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (-1 < piVar1[1]) {
    FUN_004098b0((HANDLE)piVar1[1]);
  }
  if ('\0' < extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


