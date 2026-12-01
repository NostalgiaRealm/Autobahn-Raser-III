
/* ==== FUN_00511f30 @ 00511f30 ==== 
 * signature: int __fastcall FUN_00511f30(int param_1)
 * body: 00511f30-00511f52
 */

int __fastcall FUN_00511f30(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x78;
}


