
/* ==== FUN_0041b8d8 @ 0041b8d8 ==== 
 * signature: undefined __register FUN_0041b8d8(int param_1)
 * body: 0041b8d8-0041b8e5
 */

void FUN_0041b8d8(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x14) != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x14));
  }
  return;
}


