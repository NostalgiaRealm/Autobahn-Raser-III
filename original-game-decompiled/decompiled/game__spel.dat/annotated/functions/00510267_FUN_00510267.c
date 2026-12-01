
/* ==== FUN_00510267 @ 00510267 ==== 
 * signature: undefined4 * __cdecl FUN_00510267(undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 00510267-0051029d
 */

undefined4 * __cdecl FUN_00510267(undefined4 param_1,undefined4 param_2,void *param_3)

{
  void *this;
  undefined4 *puVar1;
  int unaff_ESI;
  undefined4 uStack00000014;
  
  this = operator_new(0x14);
  uStack00000014 = 6;
  if (this != (void *)0x0) {
    puVar1 = FUN_005156b0(this,unaff_ESI);
    ExceptionList = param_3;
    return puVar1;
  }
  ExceptionList = param_3;
  return (undefined4 *)0x0;
}


