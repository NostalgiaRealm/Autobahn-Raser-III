
/* ==== FUN_0053b910 @ 0053b910 ==== 
 * signature: undefined __fastcall FUN_0053b910(int param_1)
 * body: 0053b910-0053b92d
 */

void __fastcall FUN_0053b910(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 4); -1 < iVar1; iVar1 = iVar1 + -1) {
    *(uint *)(*(int *)(param_1 + 0xc) + iVar1 * 8) =
         *(uint *)(*(int *)(param_1 + 0xc) + iVar1 * 8) & 0x7fffffff;
  }
  return;
}


