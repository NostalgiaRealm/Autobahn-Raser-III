
/* ==== FUN_005101d4 @ 005101d4 ==== 
 * signature: undefined4 * __cdecl FUN_005101d4(undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 005101d4-00510206
 */

undefined4 * __cdecl FUN_005101d4(undefined4 param_1,undefined4 param_2,void *param_3)

{
  void *this;
  undefined4 *puVar1;
  int unaff_ESI;
  undefined4 uStack00000014;
  
  this = operator_new(0x10);
  uStack00000014 = 3;
  if (this != (void *)0x0) {
    puVar1 = FUN_005159a0(this,unaff_ESI);
    ExceptionList = param_3;
    return puVar1;
  }
  ExceptionList = param_3;
  return (undefined4 *)0x0;
}


