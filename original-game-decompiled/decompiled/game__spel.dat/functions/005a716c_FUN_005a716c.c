
/* ==== FUN_005a716c @ 005a716c ==== 
 * signature: undefined __stdcall FUN_005a716c(void)
 * body: 005a716c-005a71b6
 */

void FUN_005a716c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *unaff_retaddr;
  undefined4 uStack00000008;
  
  FUN_005ab01c();
  uVar2 = DAT_007a89e8;
  uStack00000008 = 0;
  iVar1 = *(int *)(DAT_007a89e8 + 4);
  if ((iVar1 != 0) && (iVar1 != -1)) {
    *(int *)(DAT_007a89e8 + 4) = iVar1 + -1;
  }
  puVar3 = (undefined4 *)(~-(uint)(*(int *)(uVar2 + 4) != 0) & uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(1);
  }
  DAT_007a89e8 = 0;
  ExceptionList = unaff_retaddr;
  return;
}


