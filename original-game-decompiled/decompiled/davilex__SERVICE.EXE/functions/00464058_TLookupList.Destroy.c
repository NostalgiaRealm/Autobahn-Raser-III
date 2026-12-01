
/* ==== TLookupList.Destroy @ 00464058 ==== 
 * signature: undefined TLookupList.Destroy(void)
 * body: 00464058-00464085
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TLookupList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1[1] != 0) {
    FUN_004640c8((int)piVar1,extraout_EDX,extraout_ECX);
  }
  FUN_00403220((int *)piVar1[1]);
  if ('\0' < (char)extraout_EDX) {
    FUN_004035b0(piVar1);
  }
  return;
}


