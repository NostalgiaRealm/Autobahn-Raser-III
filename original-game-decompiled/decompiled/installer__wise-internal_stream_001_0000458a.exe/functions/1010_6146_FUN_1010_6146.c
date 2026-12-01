
/* ==== FUN_1010_6146 @ 1010:6146 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_6146(void)
 * body: 1010:6146-1010:6199
 */

undefined2 __cdecl16far FUN_1010_6146(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 unaff_SS;
  undefined1 local_102 [256];
  
  if (DAT_1018_048c == 0) {
    Ordinal_5();
    uVar2 = FUN_1000_06b0(0x1098,(undefined1 *)CONCAT22(unaff_SS,local_102));
    return uVar2;
  }
  iVar1 = _WOWCALLPROC32();
  if (in_DX == 0 && iVar1 == 0) {
    return 1;
  }
  return 0;
}


