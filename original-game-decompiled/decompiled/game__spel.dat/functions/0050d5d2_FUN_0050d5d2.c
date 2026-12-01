
/* ==== FUN_0050d5d2 @ 0050d5d2 ==== 
 * signature: undefined4 * __cdecl FUN_0050d5d2(undefined4 param_1, void * param_2)
 * body: 0050d5d2-0050d60f
 */

undefined4 * __cdecl FUN_0050d5d2(undefined4 param_1,void *param_2)

{
  undefined4 *puVar1;
  int *unaff_EDI;
  undefined4 uStack00000010;
  void *pvStack00000018;
  
  pvStack00000018 = operator_new(0x14);
  uStack00000010 = 7;
  if (pvStack00000018 != (void *)0x0) {
    puVar1 = FUN_00514dc0(pvStack00000018,unaff_EDI);
    ExceptionList = param_2;
    return puVar1;
  }
  ExceptionList = param_2;
  return (undefined4 *)0x0;
}


