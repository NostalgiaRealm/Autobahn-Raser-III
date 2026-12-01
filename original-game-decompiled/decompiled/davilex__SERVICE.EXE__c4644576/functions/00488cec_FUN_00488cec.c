
/* ==== FUN_00488cec @ 00488cec ==== 
 * signature: undefined __register FUN_00488cec(int param_1)
 * body: 00488cec-00488d0f
 */

void FUN_00488cec(int param_1)

{
  if (*(int *)(param_1 + 0x5c) == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_005259b8);
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    FUN_00488d24(param_1);
    return;
  }
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  return;
}


