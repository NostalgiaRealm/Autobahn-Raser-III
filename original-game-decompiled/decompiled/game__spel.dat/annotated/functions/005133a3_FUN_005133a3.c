
/* ==== FUN_005133a3 @ 005133a3 ==== 
 * signature: undefined4 * __cdecl FUN_005133a3(undefined4 param_1, void * param_2)
 * body: 005133a3-005133de
 */

undefined4 * __cdecl FUN_005133a3(undefined4 param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  
  puVar2 = operator_new(8);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(unaff_ESI + 4);
    *puVar2 = &PTR_FUN_005cb37c;
    puVar2[1] = uVar1;
    ExceptionList = param_2;
    return puVar2;
  }
  ExceptionList = param_2;
  return (undefined4 *)0x0;
}


