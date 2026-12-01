
/* ==== TagRas.Destroy @ 004afedc ==== 
 * signature: undefined TagRas.Destroy(void)
 * body: 004afedc-004aff42
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TagRas_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FreeLibrary((HMODULE)piVar1[0x17]);
  FUN_00403220((int *)piVar1[9]);
  FUN_00403220((int *)piVar1[0x1a]);
  if ((*(byte *)(piVar1 + 8) & 0x10) == 0) {
    FUN_00445684((HWND)piVar1[0xd]);
  }
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


