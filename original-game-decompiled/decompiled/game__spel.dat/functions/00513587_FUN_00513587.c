
/* ==== FUN_00513587 @ 00513587 ==== 
 * signature: undefined4 * __cdecl FUN_00513587(undefined4 param_1, void * param_2)
 * body: 00513587-005135eb
 */

undefined4 * __cdecl FUN_00513587(undefined4 param_1,void *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_ESI;
  undefined4 uStack00000010;
  
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(unaff_ESI + 4);
    *puVar1 = &PTR_FUN_005cb370;
    puVar1[1] = uVar2;
    uStack00000010 = 9;
    uVar2 = FUN_00510110(*(int *)(unaff_ESI + 8));
    puVar1[2] = uVar2;
    *puVar1 = &PTR_FUN_005cb364;
    ExceptionList = param_2;
    return puVar1;
  }
  ExceptionList = param_2;
  return (undefined4 *)0x0;
}


