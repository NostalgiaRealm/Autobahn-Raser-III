
/* ==== FUN_0040fb10 @ 0040fb10 ==== 
 * signature: int __fastcall FUN_0040fb10(int param_1)
 * body: 0040fb10-0040fb35
 */

int __fastcall FUN_0040fb10(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return (*(int *)(*(int *)(param_1 + 4) + 8) - iVar1) / 0x14;
}


