
/* ==== FUN_005b34dd @ 005b34dd ==== 
 * signature: uint __cdecl FUN_005b34dd(byte param_1)
 * body: 005b34dd-005b3520
 */

uint __cdecl FUN_005b34dd(byte param_1)

{
  BOOL BVar1;
  byte bStack00000007;
  DWORD local_8;
  
  bStack00000007 = param_1;
  if (DAT_0062398c == (HANDLE)0xfffffffe) {
    FUN_005b3491();
  }
  if (DAT_0062398c != (HANDLE)0xffffffff) {
    BVar1 = WriteConsoleA(DAT_0062398c,&stack0x00000007,1,&local_8,(LPVOID)0x0);
    if (BVar1 != 0) {
      return (uint)bStack00000007;
    }
  }
  return 0xffffffff;
}


