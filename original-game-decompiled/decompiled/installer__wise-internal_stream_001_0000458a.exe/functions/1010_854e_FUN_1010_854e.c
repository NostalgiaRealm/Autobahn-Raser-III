
/* ==== FUN_1010_854e @ 1010:854e ==== 
 * signature: undefined __cdecl16far FUN_1010_854e(undefined2 * param_1, undefined2 param_2)
 * body: 1010:854e-1010:8582
 */

void __cdecl16far FUN_1010_854e(undefined2 *param_1,undefined2 param_2)

{
  if ((*(byte *)((int)param_1 + 0x17) & 4) == 0) {
    FUN_1010_8bb2(param_1[0xe]);
  }
  else {
    DELETEMETAFILE();
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


