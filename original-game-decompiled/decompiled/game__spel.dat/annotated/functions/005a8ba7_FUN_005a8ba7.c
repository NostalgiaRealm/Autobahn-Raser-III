
/* ==== FUN_005a8ba7 @ 005a8ba7 ==== 
 * signature: undefined8 __stdcall FUN_005a8ba7(void)
 * body: 005a8ba7-005a8be9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_005a8ba7(void)

{
  longlong lVar1;
  undefined8 uVar2;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  lVar1 = __allmul(local_c.dwHighDateTime,0,0,1);
  lVar1 = (lVar1 - CONCAT44(_DAT_007a89fc,_DAT_007a89f8)) + (ulonglong)local_c.dwLowDateTime;
  uVar2 = __aulldiv((uint)lVar1,(uint)((ulonglong)lVar1 >> 0x20),10000,0);
  return uVar2;
}


