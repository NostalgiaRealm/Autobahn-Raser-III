
/* ==== FUN_1010_6602 @ 1010:6602 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_6602(void)
 * body: 1010:6602-1010:6672
 */

undefined2 __cdecl16far FUN_1010_6602(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined1 local_202 [512];
  
  if (DAT_1018_048c == 0) {
    Ordinal_5();
    Ordinal_5(0x1098,local_202);
    uVar2 = FUN_1000_0764();
    return uVar2;
  }
  iVar1 = _WOWCALLPROC32();
  if (in_DX == 0 && iVar1 == 0) {
    return 1;
  }
  return 0;
}


