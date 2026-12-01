
/* ==== FUN_005133df @ 005133df ==== 
 * signature: undefined4 * __cdecl FUN_005133df(undefined4 param_1, void * param_2)
 * body: 005133df-00513410
 */

undefined4 * __cdecl FUN_005133df(undefined4 param_1,void *param_2)

{
  void *this;
  undefined4 *puVar1;
  int unaff_ESI;
  undefined4 uStack00000010;
  
  this = operator_new(0x38);
  uStack00000010 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_00519970(this,unaff_ESI);
    ExceptionList = param_2;
    return puVar1;
  }
  ExceptionList = param_2;
  return (undefined4 *)0x0;
}


