
/* ==== TStreamAdapter.Destroy @ 004195f0 ==== 
 * signature: undefined TStreamAdapter.Destroy(void)
 * body: 004195f0-00419627
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TStreamAdapter_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if ((char)piVar1[4] == '\x01') {
    FUN_00403220((int *)piVar1[3]);
    piVar1[3] = 0;
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


