
/* ==== FUN_005a409a @ 005a409a ==== 
 * signature: undefined __stdcall FUN_005a409a(void)
 * body: 005a409a-005a40e4
 */

void FUN_005a409a(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *unaff_retaddr;
  undefined4 uStack00000008;
  
  FUN_005ab01c();
  uVar2 = DAT_007a8964;
  uStack00000008 = 0;
  iVar1 = *(int *)(DAT_007a8964 + 4);
  if ((iVar1 != 0) && (iVar1 != -1)) {
    *(int *)(DAT_007a8964 + 4) = iVar1 + -1;
  }
  puVar3 = (undefined4 *)(~-(uint)(*(int *)(uVar2 + 4) != 0) & uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(1);
  }
  DAT_007a8964 = 0;
  ExceptionList = unaff_retaddr;
  return;
}


