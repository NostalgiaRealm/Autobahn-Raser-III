
/* ==== FUN_0041b8c8 @ 0041b8c8 ==== 
 * signature: undefined __register FUN_0041b8c8(int param_1)
 * body: 0041b8c8-0041b8d5
 */

void FUN_0041b8c8(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x14) != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x14));
  }
  return;
}


