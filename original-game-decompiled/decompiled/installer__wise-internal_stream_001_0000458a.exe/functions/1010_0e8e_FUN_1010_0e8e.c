
/* ==== FUN_1010_0e8e @ 1010:0e8e ==== 
 * signature: undefined2 __cdecl16far FUN_1010_0e8e(void)
 * body: 1010:0e8e-1010:0f06
 */

undefined2 __cdecl16far FUN_1010_0e8e(void)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  byte local_10a [258];
  uint local_8;
  long local_6;
  
  uVar3 = 0;
  if (DAT_1018_099e == 0) {
    uVar3 = 1;
  }
  else {
    uVar4 = 0x1008;
    FUN_1008_b590(local_10a,unaff_SS,(byte *)0xbc32,0x1010);
    local_6 = (*DAT_1018_0baa)(0x1008,0,0,0,0,local_10a);
    if (local_6 != 0) {
      uVar5 = (*DAT_1018_0b98)(0x1008,0xbc4a,0x1010,local_6);
      local_8 = (uint)((ulong)uVar5 >> 0x10);
      uVar2 = local_8 | (uint)uVar5;
      if (uVar2 != 0) {
        uVar4 = 0x1010;
        iVar1 = _WOWCALLPROC32();
        if (uVar2 != 0 || iVar1 != 0) {
          uVar3 = 1;
        }
      }
      (*DAT_1018_0470)(uVar4,local_6);
    }
  }
  return uVar3;
}


