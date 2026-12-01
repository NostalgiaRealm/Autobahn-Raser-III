
/* ==== FUN_0050d4e4 @ 0050d4e4 ==== 
 * signature: undefined4 * __cdecl FUN_0050d4e4(undefined4 param_1, void * param_2)
 * body: 0050d4e4-0050d536
 */

undefined4 * __cdecl FUN_0050d4e4(undefined4 param_1,void *param_2)

{
  undefined4 *this;
  int *unaff_EDI;
  undefined4 uStack00000010;
  undefined4 *puStack00000018;
  
  this = operator_new(0x14);
  if (this != (undefined4 *)0x0) {
    this[1] = 0;
    this[2] = 1;
    uStack00000010 = 3;
    *this = &PTR_FUN_005cad24;
    puStack00000018 = this;
    FUN_0050e120(this,unaff_EDI);
    ExceptionList = param_2;
    return this;
  }
  ExceptionList = param_2;
  return (undefined4 *)0x0;
}


