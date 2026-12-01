
/* ==== FUN_00513551 @ 00513551 ==== 
 * signature: undefined4 * __cdecl FUN_00513551(undefined4 param_1, void * param_2)
 * body: 00513551-00513586
 */

undefined4 * __cdecl FUN_00513551(undefined4 param_1,void *param_2)

{
  void *this;
  undefined4 *puVar1;
  int unaff_ESI;
  undefined4 uStack00000010;
  
  this = operator_new(0x14);
  uStack00000010 = 7;
  if (this != (void *)0x0) {
    puVar1 = FUN_00516ae0(this,unaff_ESI);
    ExceptionList = param_2;
    return puVar1;
  }
  ExceptionList = param_2;
  return (undefined4 *)0x0;
}


