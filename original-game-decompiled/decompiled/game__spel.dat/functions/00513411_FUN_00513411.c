
/* ==== FUN_00513411 @ 00513411 ==== 
 * signature: undefined4 * __cdecl FUN_00513411(undefined4 param_1, void * param_2)
 * body: 00513411-00513442
 */

undefined4 * __cdecl FUN_00513411(undefined4 param_1,void *param_2)

{
  void *this;
  undefined4 *puVar1;
  int unaff_ESI;
  undefined4 uStack00000010;
  
  this = operator_new(0x14);
  uStack00000010 = 1;
  if (this != (void *)0x0) {
    puVar1 = FUN_005193d0(this,unaff_ESI);
    ExceptionList = param_2;
    return puVar1;
  }
  ExceptionList = param_2;
  return (undefined4 *)0x0;
}


