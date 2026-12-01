
/* ==== FUN_0059acbc @ 0059acbc ==== 
 * signature: undefined __stdcall FUN_0059acbc(void)
 * body: 0059acbc-0059ad03
 */

void FUN_0059acbc(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *unaff_retaddr;
  undefined4 uStack00000008;
  
  FUN_005ab01c();
  uVar2 = DAT_007a88a8;
  uStack00000008 = 0;
  if (DAT_007a88a8 != 0) {
    iVar1 = *(int *)(DAT_007a88a8 + 4);
    if ((iVar1 != 0) && (iVar1 != -1)) {
      *(int *)(DAT_007a88a8 + 4) = iVar1 + -1;
    }
    puVar3 = (undefined4 *)(~-(uint)(*(int *)(uVar2 + 4) != 0) & uVar2);
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
  }
  ExceptionList = unaff_retaddr;
  return;
}


