
/* ==== TFileStream.Destroy @ 0040b4f0 ==== 
 * signature: undefined TFileStream.Destroy(void)
 * body: 0040b4f0-0040b514
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFileStream_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00402ad4(param_1,param_2);
  if (-1 < piVar1[1]) {
    FUN_0040660c((HANDLE)piVar1[1]);
  }
  if ('\0' < extraout_DL) {
    FUN_00402ac4(piVar1);
  }
  return;
}


