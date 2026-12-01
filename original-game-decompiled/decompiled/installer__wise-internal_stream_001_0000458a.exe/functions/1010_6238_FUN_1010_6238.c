
/* ==== FUN_1010_6238 @ 1010:6238 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_6238(void)
 * body: 1010:6238-1010:629b
 */

undefined2 __cdecl16far FUN_1010_6238(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  
  if (DAT_1018_048c == 0) {
    Ordinal_5();
    uVar2 = FUN_1000_0902();
    return uVar2;
  }
  iVar1 = _WOWCALLPROC32();
  if (in_DX == 0 && iVar1 == 0) {
    return 1;
  }
  return 0;
}


