
/* ==== FUN_00483a33 @ 00483a33 ==== 
 * signature: undefined4 __register FUN_00483a33(void)
 * body: 00483a33-00483a97
 */

undefined4 FUN_00483a33(void)

{
  LSTATUS LVar1;
  undefined4 uVar2;
  ushort in_stack_00000004;
  LPBYTE in_stack_00000008;
  uint local_c;
  HKEY local_8;
  
  uVar2 = 0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Borland_Database_Engine_005224ce,0,0x20019,
                        &local_8);
  if (LVar1 == 0) {
    local_c = (uint)in_stack_00000004;
    LVar1 = RegQueryValueExA(local_8,s_DLLPATH_005224ef,(LPDWORD)0x0,(LPDWORD)0x0,in_stack_00000008,
                             &local_c);
    if (LVar1 != 0) {
      uVar2 = 0x2a04;
    }
    RegCloseKey(local_8);
  }
  else {
    uVar2 = 0x2a04;
  }
  return uVar2;
}


