
/* ==== FUN_00510207 @ 00510207 ==== 
 * signature: undefined4 * __cdecl FUN_00510207(undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 00510207-00510266
 */

undefined4 * __cdecl FUN_00510207(undefined4 param_1,undefined4 param_2,void *param_3)

{
  undefined4 *puVar1;
  int unaff_ESI;
  undefined4 uStack00000014;
  
  puVar1 = operator_new(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = *(undefined4 *)(unaff_ESI + 4);
    *puVar1 = &PTR_FUN_005cb334;
    uStack00000014 = 5;
    FUN_004f12c0(puVar1 + 2,unaff_ESI + 8);
    puVar1[2] = &PTR_FUN_005caa08;
    *puVar1 = &PTR_FUN_005cb308;
    ExceptionList = param_3;
    return puVar1;
  }
  ExceptionList = param_3;
  return (undefined4 *)0x0;
}


