
/* ==== FUN_0040a933 @ 0040a933 ==== 
 * signature: int __cdecl FUN_0040a933(LPCSTR param_1)
 * body: 0040a933-0040a948
 */

int __cdecl FUN_0040a933(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  return (DVar1 != 0xffffffff) - 1;
}


