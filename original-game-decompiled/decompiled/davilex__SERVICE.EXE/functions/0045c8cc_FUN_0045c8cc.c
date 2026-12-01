
/* ==== FUN_0045c8cc @ 0045c8cc ==== 
 * signature: bool __register FUN_0045c8cc(int param_1, int param_2)
 * body: 0045c8cc-0045c8e4
 */

bool FUN_0045c8cc(int param_1,int param_2)

{
  HKEY hKey;
  
  hKey = (HKEY)FUN_0045c834(param_1,param_2);
  if (hKey != (HKEY)0x0) {
    RegCloseKey(hKey);
  }
  return hKey != (HKEY)0x0;
}


