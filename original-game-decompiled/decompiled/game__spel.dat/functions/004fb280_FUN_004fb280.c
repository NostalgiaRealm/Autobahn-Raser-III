
/* ==== FUN_004fb280 @ 004fb280 ==== 
 * signature: undefined __stdcall FUN_004fb280(void)
 * body: 004fb280-004fb2dd
 */

void FUN_004fb280(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  uVar2 = DAT_007a6654;
  pcStack_8 = FUN_005c18d8;
  local_c = ExceptionList;
  local_4 = 0;
  iVar1 = *(int *)(DAT_007a6654 + 4);
  ExceptionList = &local_c;
  if ((iVar1 != 0) && (ExceptionList = &local_c, iVar1 != -1)) {
    ExceptionList = &local_c;
    *(int *)(DAT_007a6654 + 4) = iVar1 + -1;
  }
  puVar3 = (undefined4 *)(~-(uint)(*(int *)(uVar2 + 4) != 0) & uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(1);
  }
  DAT_007a6654 = 0;
  ExceptionList = local_c;
  return;
}


