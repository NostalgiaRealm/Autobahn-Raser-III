
/* ==== FUN_0051351b @ 0051351b ==== 
 * signature: undefined4 * __cdecl FUN_0051351b(undefined4 param_1, void * param_2)
 * body: 0051351b-00513550
 */

undefined4 * __cdecl FUN_0051351b(undefined4 param_1,void *param_2)

{
  void *this;
  undefined4 *puVar1;
  int unaff_ESI;
  undefined4 uStack00000010;
  
  this = operator_new(0x10);
  uStack00000010 = 6;
  if (this != (void *)0x0) {
    puVar1 = FUN_00516c60(this,unaff_ESI);
    ExceptionList = param_2;
    return puVar1;
  }
  ExceptionList = param_2;
  return (undefined4 *)0x0;
}


