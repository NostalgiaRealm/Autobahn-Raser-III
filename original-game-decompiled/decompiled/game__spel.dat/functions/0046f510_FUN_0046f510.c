
/* ==== FUN_0046f510 @ 0046f510 ==== 
 * signature: undefined __stdcall FUN_0046f510(undefined4 param_1)
 * body: 0046f510-0046f5d4;0046f5d8-0046f60c;0046f610-0046f631
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0046f5d5-0046f5d7 0046f60d-0046f60f
 */

void FUN_0046f510(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  void *pvVar4;
  uint uVar5;
  byte *unaff_ESI;
  undefined1 *unaff_EDI;
  char *pcVar6;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_005bc329;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb0;
  local_8 = 0;
  ExceptionList = &local_10;
  pvVar4 = (void *)FUN_0051b050();
  FUN_0051b180(pvVar4,param_1,DAT_0079b654);
  local_28[0] = param_1._3_1_;
  uVar5 = 0xffffffff;
  local_24 = 0;
  pcVar6 = s_keyboard0_005fe0dc;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_20 = 0;
  local_1c = 0;
  FUN_00402980(local_28,(undefined4 *)s_keyboard0_005fe0dc,~uVar5 - 1);
  local_8._0_1_ = 1;
  pvVar4 = (void *)FUN_0051b050();
  bVar3 = FUN_0051c910(pvVar4,(int)local_28);
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_24 != 0) {
    cVar1 = *(char *)(local_24 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(local_24 + -1));
    }
    else {
      *(char *)(local_24 + -1) = cVar1 + -1;
    }
  }
  piVar2 = local_18;
  if (!bVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Could_not_find_the_keybo_005fe104);
  }
  FUN_0046f4a0(local_18,unaff_EDI,unaff_ESI);
  pvVar4 = (void *)FUN_0051b050();
  bVar3 = FUN_0051c910(pvVar4,(int)(piVar2 + 5));
  if (!bVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Device__s_is_not_attached__005fe130);
  }
  local_8 = 0xffffffff;
  FUN_004704e0(local_18);
  ExceptionList = local_10;
  return;
}


