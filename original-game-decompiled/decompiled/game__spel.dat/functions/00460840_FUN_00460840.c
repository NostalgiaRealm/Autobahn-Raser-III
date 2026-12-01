
/* ==== FUN_00460840 @ 00460840 ==== 
 * signature: bool __cdecl FUN_00460840(int param_1)
 * body: 00460840-00460860
 */

bool __cdecl FUN_00460840(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != 0; param_1 = FUN_0045ede0(param_1)) {
    iVar1 = iVar1 + 1;
  }
  return iVar1 < 100;
}


