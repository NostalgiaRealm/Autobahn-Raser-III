
/* ==== FUN_1010_6674 @ 1010:6674 ==== 
 * signature: undefined __cdecl16far FUN_1010_6674(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1010:6674-1010:6739
 */

void __cdecl16far
FUN_1010_6674(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  if (DAT_1018_048c == 0) {
    uVar2 = unaff_CS;
    if (param_4 != 0) {
      uVar2 = 0x1098;
      iVar1 = _LCREAT(unaff_CS,0,param_1);
      if (iVar1 != -1) {
        uVar2 = 0x1098;
        _LCLOSE(0x1098,iVar1,param_2);
      }
    }
    _LOPEN(uVar2,param_3,param_1);
    return;
  }
  _WOWCALLPROC32();
  return;
}


