
/* ==== FUN_00567080 @ 00567080 ==== 
 * signature: int __fastcall FUN_00567080(int * param_1)
 * body: 00567080-005670a5
 */

int __fastcall FUN_00567080(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1[1] + 0x10) != 0) {
    iVar1 = *(int *)(param_1[1] + 0x10) + 0x20;
    iVar2 = 2;
    do {
      if (**(int **)(iVar1 + 8) == *param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 0x28;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  return 0;
}


