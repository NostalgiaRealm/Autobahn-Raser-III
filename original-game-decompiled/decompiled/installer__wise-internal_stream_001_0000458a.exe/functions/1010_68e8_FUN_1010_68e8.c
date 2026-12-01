
/* ==== FUN_1010_68e8 @ 1010:68e8 ==== 
 * signature: undefined __cdecl16far FUN_1010_68e8(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6)
 * body: 1010:68e8-1010:6980
 */

void __cdecl16far
FUN_1010_68e8(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6)

{
  undefined2 unaff_CS;
  
  if (DAT_1018_048c != 0) {
    _WOWCALLPROC32();
    _WOWCALLPROC32();
    _WOWCALLPROC32();
    return;
  }
  FUN_1000_0866(unaff_CS,param_1,(undefined2 *)CONCAT22(param_4,param_3),
                (undefined2 *)CONCAT22(param_6,param_5));
  return;
}


