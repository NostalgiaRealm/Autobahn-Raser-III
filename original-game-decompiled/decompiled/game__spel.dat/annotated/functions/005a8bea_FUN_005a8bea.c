
/* ==== FUN_005a8bea @ 005a8bea ==== 
 * signature: undefined __stdcall FUN_005a8bea(void)
 * body: 005a8bea-005a8c1e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a8bea(void)

{
  longlong lVar1;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  lVar1 = __allmul(local_c.dwHighDateTime,0,0,1);
  _DAT_007a89f8 = lVar1 + (ulonglong)local_c.dwLowDateTime;
  return;
}


