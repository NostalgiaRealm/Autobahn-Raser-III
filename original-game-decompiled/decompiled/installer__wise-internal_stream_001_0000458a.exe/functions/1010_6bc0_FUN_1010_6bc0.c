
/* ==== FUN_1010_6bc0 @ 1010:6bc0 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_6bc0(void)
 * body: 1010:6bc0-1010:6c19
 */

undefined2 __cdecl16far FUN_1010_6bc0(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  
  if (DAT_1018_048c == 0) {
    Ordinal_5();
    uVar2 = FUN_1000_0644();
  }
  else {
    iVar1 = _WOWCALLPROC32();
    if ((iVar1 != -1) || (uVar2 = 0xffff, in_DX != -1)) {
      return 0;
    }
  }
  return uVar2;
}


