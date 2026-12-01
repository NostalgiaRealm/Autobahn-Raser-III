
/* ==== FUN_00491e00 @ 00491e00 ==== 
 * signature: int __fastcall FUN_00491e00(int param_1)
 * body: 00491e00-00491e15
 */

int __fastcall FUN_00491e00(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 4) + 8) - iVar1 >> 2;
}


