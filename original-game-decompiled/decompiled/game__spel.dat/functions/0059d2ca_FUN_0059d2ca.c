
/* ==== FUN_0059d2ca @ 0059d2ca ==== 
 * signature: int __cdecl FUN_0059d2ca(undefined4 param_1)
 * body: 0059d2ca-0059d2f7
 */

int __cdecl FUN_0059d2ca(undefined4 param_1)

{
  int iVar1;
  
  if ((WCHAR)param_1 != L'\xffff') {
    iVar1 = FUN_0059d145((LPSTR)((int)&param_1 + 2),(WCHAR)param_1,0,(int *)0x0);
    if (iVar1 == 1) {
      return (int)param_1._2_1_;
    }
  }
  return -1;
}


