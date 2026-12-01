
/* ==== FUN_00416930 @ 00416930 ==== 
 * signature: int __fastcall FUN_00416930(int param_1)
 * body: 00416930-00416945
 */

int __fastcall FUN_00416930(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 4) + 8) - iVar1 >> 5;
}


