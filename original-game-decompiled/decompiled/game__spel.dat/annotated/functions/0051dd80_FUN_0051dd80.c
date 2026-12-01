
/* ==== FUN_0051dd80 @ 0051dd80 ==== 
 * signature: int __fastcall FUN_0051dd80(int param_1)
 * body: 0051dd80-0051dd95
 */

int __fastcall FUN_0051dd80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(int *)(*(int *)(param_1 + 4) + 8) - iVar1 >> 3;
}


