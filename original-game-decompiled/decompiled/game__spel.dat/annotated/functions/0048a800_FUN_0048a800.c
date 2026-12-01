
/* ==== FUN_0048a800 @ 0048a800 ==== 
 * signature: int __fastcall FUN_0048a800(int param_1)
 * body: 0048a800-0048a815
 */

int __fastcall FUN_0048a800(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 4) + 8) - iVar1 >> 2;
}


