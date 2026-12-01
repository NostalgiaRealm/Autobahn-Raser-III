
/* ==== FUN_005b34b0 @ 005b34b0 ==== 
 * signature: undefined __stdcall FUN_005b34b0(void)
 * body: 005b34b0-005b34dc
 */

void FUN_005b34b0(void)

{
  if ((DAT_0062398c != (HANDLE)0xffffffff) && (DAT_0062398c != (HANDLE)0xfffffffe)) {
    CloseHandle(DAT_0062398c);
  }
  if ((DAT_00623988 != (HANDLE)0xffffffff) && (DAT_00623988 != (HANDLE)0xfffffffe)) {
    CloseHandle(DAT_00623988);
  }
  return;
}


