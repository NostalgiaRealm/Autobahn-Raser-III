
/* ==== FUN_00566e70 @ 00566e70 ==== 
 * signature: int __fastcall FUN_00566e70(int param_1)
 * body: 00566e70-00566e93
 */

int __fastcall FUN_00566e70(int param_1)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    return -1;
  }
  return (param_1 - *(int *)(*(int *)(param_1 + 0x20) + 0x38)) / 0x28;
}


