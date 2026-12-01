
/* ==== FUN_1010_673a @ 1010:673a ==== 
 * signature: undefined2 __cdecl16far FUN_1010_673a(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1010:673a-1010:679a
 */

undefined2 __cdecl16far
FUN_1010_673a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 unaff_CS;
  undefined2 local_6;
  
  if (DAT_1018_048c != 0) {
    iVar1 = _WOWCALLPROC32();
    if (in_DX == 0 && iVar1 == 0) {
      local_6 = 0;
    }
    return local_6;
  }
  uVar2 = _LREAD(unaff_CS,param_5,param_3,param_4);
  return uVar2;
}


