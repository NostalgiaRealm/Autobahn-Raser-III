
/* ==== FUN_0051da90 @ 0051da90 ==== 
 * signature: int __fastcall FUN_0051da90(int param_1)
 * body: 0051da90-0051dab7
 */

int __fastcall FUN_0051da90(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return (*(int *)(*(int *)(param_1 + 4) + 8) - iVar1) / 0x3c;
}


