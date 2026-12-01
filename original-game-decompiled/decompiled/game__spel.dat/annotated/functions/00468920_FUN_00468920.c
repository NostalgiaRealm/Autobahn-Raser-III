
/* ==== FUN_00468920 @ 00468920 ==== 
 * signature: bool __cdecl FUN_00468920(LPCSTR param_1)
 * body: 00468920-00468948
 */

bool __cdecl FUN_00468920(LPCSTR param_1)

{
  int iVar1;
  
  iVar1 = FUN_004dd900(param_1);
  if (iVar1 != 0) {
    return true;
  }
  iVar1 = FUN_005a8a13(param_1,0);
  return iVar1 != -1;
}


