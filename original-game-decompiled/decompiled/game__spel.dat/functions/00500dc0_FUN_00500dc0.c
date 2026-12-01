
/* ==== FUN_00500dc0 @ 00500dc0 ==== 
 * signature: undefined4 __fastcall FUN_00500dc0(int param_1)
 * body: 00500dc0-00500dd5
 */

undefined4 __fastcall FUN_00500dc0(int param_1)

{
  if ((*(int *)(param_1 + 4) != 0x3f) && (*(int *)(param_1 + 4) != 0x40)) {
    return 0;
  }
  return 1;
}


