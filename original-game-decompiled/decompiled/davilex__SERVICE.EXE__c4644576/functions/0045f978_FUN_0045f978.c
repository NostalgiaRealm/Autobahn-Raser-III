
/* ==== FUN_0045f978 @ 0045f978 ==== 
 * signature: bool __register FUN_0045f978(int param_1, int param_2)
 * body: 0045f978-0045f9af
 */

bool FUN_0045f978(int param_1,int param_2)

{
  HKEY hKey;
  
  hKey = (HKEY)FUN_0045f8d8(param_1,param_2);
  if (hKey != (HKEY)0x0) {
    RegCloseKey(hKey);
  }
  return hKey != (HKEY)0x0;
}


