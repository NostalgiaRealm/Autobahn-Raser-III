
/* ==== FUN_1010_6806 @ 1010:6806 ==== 
 * signature: undefined __cdecl16far FUN_1010_6806(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1010:6806-1010:6855
 */

void __cdecl16far
FUN_1010_6806(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 unaff_CS;
  
  if (DAT_1018_048c != 0) {
    _WOWCALLPROC32();
    return;
  }
  _LLSEEK(unaff_CS,param_5,param_3,param_4);
  return;
}


