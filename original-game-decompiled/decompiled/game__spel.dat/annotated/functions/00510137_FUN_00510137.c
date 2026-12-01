
/* ==== FUN_00510137 @ 00510137 ==== 
 * signature: undefined4 * __cdecl FUN_00510137(undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 00510137-005101a0
 */

undefined4 * __cdecl FUN_00510137(undefined4 param_1,undefined4 param_2,void *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_ESI;
  undefined4 uStack00000014;
  
  puVar1 = operator_new(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(unaff_ESI + 4);
    *puVar1 = &PTR_FUN_005cb334;
    puVar1[1] = uVar2;
    uStack00000014 = 1;
    puVar1[2] = *(undefined4 *)(unaff_ESI + 8);
    uVar2 = FUN_00510110(*(int *)(unaff_ESI + 0xc));
    puVar1[3] = uVar2;
    *puVar1 = &PTR_FUN_005cb2dc;
    ExceptionList = param_3;
    return puVar1;
  }
  ExceptionList = param_3;
  return (undefined4 *)0x0;
}


