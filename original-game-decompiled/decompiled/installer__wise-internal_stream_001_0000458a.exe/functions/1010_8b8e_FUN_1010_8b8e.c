
/* ==== FUN_1010_8b8e @ 1010:8b8e ==== 
 * signature: undefined __cdecl16far FUN_1010_8b8e(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1010:8b8e-1010:8bb0
 */

void __cdecl16far
FUN_1010_8b8e(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  uVar2 = 2;
  uVar1 = GLOBALALLOC(unaff_CS,param_1,param_2);
  *param_3 = uVar1;
  GLOBALLOCK(0x1098,uVar1,uVar2);
  return;
}


