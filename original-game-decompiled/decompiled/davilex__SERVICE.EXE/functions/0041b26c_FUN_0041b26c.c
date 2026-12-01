
/* ==== FUN_0041b26c @ 0041b26c ==== 
 * signature: undefined __register FUN_0041b26c(int param_1)
 * body: 0041b26c-0041b279
 */

void FUN_0041b26c(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x10) != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
  }
  return;
}


