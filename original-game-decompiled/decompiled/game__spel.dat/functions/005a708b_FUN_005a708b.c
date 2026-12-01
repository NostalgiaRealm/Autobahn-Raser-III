
/* ==== FUN_005a708b @ 005a708b ==== 
 * signature: undefined __stdcall FUN_005a708b(void)
 * body: 005a708b-005a70d5
 */

void FUN_005a708b(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *unaff_retaddr;
  undefined4 uStack00000008;
  
  FUN_005ab01c();
  uVar2 = DAT_007a89dc;
  uStack00000008 = 0;
  iVar1 = *(int *)(DAT_007a89dc + 4);
  if ((iVar1 != 0) && (iVar1 != -1)) {
    *(int *)(DAT_007a89dc + 4) = iVar1 + -1;
  }
  puVar3 = (undefined4 *)(~-(uint)(*(int *)(uVar2 + 4) != 0) & uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(1);
  }
  DAT_007a89dc = 0;
  ExceptionList = unaff_retaddr;
  return;
}


