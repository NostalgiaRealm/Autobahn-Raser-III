
/* ==== FUN_00410e20 @ 00410e20 ==== 
 * signature: int __fastcall FUN_00410e20(int param_1)
 * body: 00410e20-00410e44
 */

int __fastcall FUN_00410e20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return (*(int *)(*(int *)(param_1 + 4) + 8) - iVar1) / 0xc;
}


