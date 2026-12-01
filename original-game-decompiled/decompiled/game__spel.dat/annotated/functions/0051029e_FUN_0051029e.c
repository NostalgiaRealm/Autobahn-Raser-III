
/* ==== FUN_0051029e @ 0051029e ==== 
 * signature: undefined4 * __cdecl FUN_0051029e(undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 0051029e-005102d4
 */

undefined4 * __cdecl FUN_0051029e(undefined4 param_1,undefined4 param_2,void *param_3)

{
  void *this;
  undefined4 *puVar1;
  int unaff_ESI;
  undefined4 uStack00000014;
  
  this = operator_new(0xc);
  uStack00000014 = 7;
  if (this != (void *)0x0) {
    puVar1 = FUN_005154b0(this,unaff_ESI);
    ExceptionList = param_3;
    return puVar1;
  }
  ExceptionList = param_3;
  return (undefined4 *)0x0;
}


