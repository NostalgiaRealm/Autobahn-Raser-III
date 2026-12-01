
/* ==== FUN_0040f9d0 @ 0040f9d0 ==== 
 * signature: int __fastcall FUN_0040f9d0(int param_1)
 * body: 0040f9d0-0040f9f5
 */

int __fastcall FUN_0040f9d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return (*(int *)(*(int *)(param_1 + 4) + 8) - iVar1) / 0x30;
}


