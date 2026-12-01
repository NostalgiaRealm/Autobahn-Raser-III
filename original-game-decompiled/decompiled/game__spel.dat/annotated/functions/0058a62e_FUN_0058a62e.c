
/* ==== FUN_0058a62e @ 0058a62e ==== 
 * signature: int __fastcall FUN_0058a62e(int param_1)
 * body: 0058a62e-0058a62f
 */

int __fastcall FUN_0058a62e(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    do {
      iVar1 = param_1;
      param_1 = *(int *)(param_1 + 0x228);
    } while (param_1 != 0);
    return iVar1;
  }
  return 0;
}


