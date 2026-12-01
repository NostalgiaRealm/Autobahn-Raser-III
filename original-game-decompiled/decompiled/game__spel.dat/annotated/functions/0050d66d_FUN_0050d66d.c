
/* ==== FUN_0050d66d @ 0050d66d ==== 
 * signature: undefined4 * __cdecl FUN_0050d66d(undefined4 param_1, void * param_2)
 * body: 0050d66d-0050d6c6
 */

undefined4 * __cdecl FUN_0050d66d(undefined4 param_1,void *param_2)

{
  undefined4 *this;
  int *unaff_EDI;
  undefined4 uStack00000010;
  undefined4 *puStack00000018;
  
  this = operator_new(0x14);
  if (this != (undefined4 *)0x0) {
    this[1] = 5;
    this[2] = 0;
    this[3] = 0;
    uStack00000010 = 0xb;
    *this = &PTR_FUN_005cb260;
    puStack00000018 = this;
    FUN_00513d80(this,unaff_EDI);
    ExceptionList = param_2;
    return this;
  }
  ExceptionList = param_2;
  return (undefined4 *)0x0;
}


