
/* ==== FUN_004ea040 @ 004ea040 ==== 
 * signature: undefined4 __stdcall FUN_004ea040(void)
 * body: 004ea040-004ea064
 */

undefined4 FUN_004ea040(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004e9c80(4,1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = FUN_004e9ed0();
  FUN_004e9ea0();
  return uVar2;
}


