
/* ==== FUN_0050beeb @ 0050beeb ==== 
 * signature: undefined4 * __cdecl FUN_0050beeb(undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 0050beeb-0050bf35
 */

undefined4 * __cdecl FUN_0050beeb(undefined4 param_1,undefined4 param_2,void *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *unaff_ESI;
  undefined4 uStack00000014;
  undefined4 *puStack00000020;
  
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 1;
    uStack00000014 = 6;
    *puVar1 = &PTR_FUN_005cb228;
    puStack00000020 = puVar1;
    uVar2 = FUN_004f9130(unaff_ESI);
    puVar1[1] = uVar2;
    FUN_00502680(unaff_ESI,puVar1 + 2);
    ExceptionList = param_3;
    return puVar1;
  }
  ExceptionList = param_3;
  return (undefined4 *)0x0;
}


