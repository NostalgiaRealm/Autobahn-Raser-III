
/* ==== FUN_004f7050 @ 004f7050 ==== 
 * signature: int __fastcall FUN_004f7050(int param_1)
 * body: 004f7050-004f7070
 */

int __fastcall FUN_004f7050(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x18;
}


