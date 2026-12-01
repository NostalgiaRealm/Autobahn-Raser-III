
/* ==== FUN_005a4004 @ 005a4004 ==== 
 * signature: undefined __stdcall FUN_005a4004(void)
 * body: 005a4004-005a404e
 */

void FUN_005a4004(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *unaff_retaddr;
  undefined4 uStack00000008;
  
  FUN_005ab01c();
  uVar2 = DAT_007a895c;
  uStack00000008 = 0;
  iVar1 = *(int *)(DAT_007a895c + 4);
  if ((iVar1 != 0) && (iVar1 != -1)) {
    *(int *)(DAT_007a895c + 4) = iVar1 + -1;
  }
  puVar3 = (undefined4 *)(~-(uint)(*(int *)(uVar2 + 4) != 0) & uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(1);
  }
  DAT_007a895c = 0;
  ExceptionList = unaff_retaddr;
  return;
}


