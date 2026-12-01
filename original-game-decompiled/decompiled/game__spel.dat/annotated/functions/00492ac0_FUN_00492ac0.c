
/* ==== FUN_00492ac0 @ 00492ac0 ==== 
 * signature: int __fastcall FUN_00492ac0(int param_1)
 * body: 00492ac0-00492ae2
 */

int __fastcall FUN_00492ac0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x78;
}


