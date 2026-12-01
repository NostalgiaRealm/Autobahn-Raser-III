
/* ==== FUN_0047d390 @ 0047d390 ==== 
 * signature: int __fastcall FUN_0047d390(int param_1)
 * body: 0047d390-0047d3a5
 */

int __fastcall FUN_0047d390(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 4) + 8) - iVar1 >> 2;
}


