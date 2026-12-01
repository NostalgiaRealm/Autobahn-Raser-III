
/* ==== FUN_004a7580 @ 004a7580 ==== 
 * signature: int __fastcall FUN_004a7580(int param_1)
 * body: 004a7580-004a7595
 */

int __fastcall FUN_004a7580(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 4) + 8) - iVar1 >> 2;
}


