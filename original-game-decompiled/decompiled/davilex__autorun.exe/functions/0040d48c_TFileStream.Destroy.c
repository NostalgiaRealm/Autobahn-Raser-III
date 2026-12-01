
/* ==== TFileStream.Destroy @ 0040d48c ==== 
 * signature: undefined TFileStream.Destroy(void)
 * body: 0040d48c-0040d4b0
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFileStream_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  if (-1 < piVar1[1]) {
    FUN_004065d0();
  }
  if ('\0' < extraout_DL) {
    FUN_00402af4(piVar1);
  }
  return;
}


