
/* ==== FUN_00411640 @ 00411640 ==== 
 * signature: int __fastcall FUN_00411640(int param_1)
 * body: 00411640-00411660
 */

int __fastcall FUN_00411640(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x18;
}


