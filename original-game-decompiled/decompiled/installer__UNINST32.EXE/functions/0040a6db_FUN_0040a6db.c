
/* ==== FUN_0040a6db @ 0040a6db ==== 
 * signature: bool __cdecl FUN_0040a6db(LPCSTR param_1, DWORD param_2)
 * body: 0040a6db-0040a6fd
 */

bool __cdecl FUN_0040a6db(LPCSTR param_1,DWORD param_2)

{
  BOOL BVar1;
  
  if (param_2 == 0) {
    param_2 = 0x80;
  }
  BVar1 = SetFileAttributesA(param_1,param_2);
  return (bool)('\x01' - (BVar1 != 0));
}


