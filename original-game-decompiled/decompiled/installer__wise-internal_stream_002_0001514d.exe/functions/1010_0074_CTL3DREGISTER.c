
/* ==== CTL3DREGISTER @ 1010:0074 ==== 
 * signature: undefined2 __stdcall16far CTL3DREGISTER(int param_1)
 * body: 1010:0074-1010:00bd
 */

undefined2 __stdcall16far CTL3DREGISTER(int param_1)

{
  int iVar1;
  
  DAT_1018_0172 = DAT_1018_0172 + 1;
  if (DAT_1018_0172 == 1) {
    FUN_1010_03c6();
  }
  iVar1 = CTL3DISAUTOSUBCLASS();
  if (iVar1 != 0) {
    CTL3DAUTOSUBCLASS(param_1);
  }
  return DAT_1018_0170;
}


