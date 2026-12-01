
/* ==== FUN_00487090 @ 00487090 ==== 
 * signature: int __fastcall FUN_00487090(int param_1)
 * body: 00487090-004870a5
 */

int __fastcall FUN_00487090(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 4) + 8) - iVar1 >> 2;
}


