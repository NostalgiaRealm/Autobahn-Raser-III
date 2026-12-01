
/* ==== FUN_00513443 @ 00513443 ==== 
 * signature: undefined4 * __cdecl FUN_00513443(undefined4 param_1, void * param_2)
 * body: 00513443-00513478
 */

undefined4 * __cdecl FUN_00513443(undefined4 param_1,void *param_2)

{
  void *this;
  undefined4 *puVar1;
  int unaff_ESI;
  undefined4 uStack00000010;
  
  this = operator_new(0x10);
  uStack00000010 = 2;
  if (this != (void *)0x0) {
    puVar1 = FUN_00517e20(this,unaff_ESI);
    ExceptionList = param_2;
    return puVar1;
  }
  ExceptionList = param_2;
  return (undefined4 *)0x0;
}


