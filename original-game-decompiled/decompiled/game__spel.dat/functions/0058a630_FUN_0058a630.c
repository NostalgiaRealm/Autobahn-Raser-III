
/* ==== FUN_0058a630 @ 0058a630 ==== 
 * signature: int __fastcall FUN_0058a630(int param_1)
 * body: 0058a630-0058a643
 */

int __fastcall FUN_0058a630(int param_1)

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


