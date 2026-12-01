
/* ==== FILEWRITE @ 1010:679c ==== 
 * signature: undefined2 __stdcall16far FILEWRITE(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1010:679c-1010:6805
 */

undefined2 __stdcall16far FILEWRITE(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_CS;
  undefined2 local_6;
  
  if (DAT_1018_048c == 0) {
    local_6 = _LWRITE(unaff_CS,param_1,param_2,param_3);
  }
  else {
    iVar1 = _WOWCALLPROC32();
    if (in_DX == 0 && iVar1 == 0) {
      local_6 = 0;
    }
  }
  return local_6;
}


