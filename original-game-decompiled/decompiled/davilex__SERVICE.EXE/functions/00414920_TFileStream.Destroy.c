
/* ==== TFileStream.Destroy @ 00414920 ==== 
 * signature: undefined __register TFileStream.Destroy(int * param_1, char param_2)
 * body: 00414920-00414944
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFileStream_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (-1 < piVar1[1]) {
    FUN_004094cc((HANDLE)piVar1[1]);
  }
  if ('\0' < extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


