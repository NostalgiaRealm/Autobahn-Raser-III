
/* ==== FUN_00488d10 @ 00488d10 ==== 
 * signature: undefined __register FUN_00488d10(int param_1)
 * body: 00488d10-00488d23
 */

void FUN_00488d10(int param_1)

{
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
  if (*(int *)(param_1 + 0x5c) == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_005259b8);
  }
  return;
}


