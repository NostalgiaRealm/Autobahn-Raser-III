
/* ==== FUN_0041b25c @ 0041b25c ==== 
 * signature: undefined __register FUN_0041b25c(int param_1)
 * body: 0041b25c-0041b269
 */

void FUN_0041b25c(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x10) != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
  }
  return;
}


