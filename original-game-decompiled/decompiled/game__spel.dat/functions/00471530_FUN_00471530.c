
/* ==== FUN_00471530 @ 00471530 ==== 
 * signature: undefined __fastcall FUN_00471530(int param_1)
 * body: 00471530-004715d9
 */

void __fastcall FUN_00471530(int param_1)

{
  char cVar1;
  void *this;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_005bc585;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb0;
  uVar3 = 0xffffffff;
  pcVar4 = s_keyboard0_005fe368;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_8 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  ExceptionList = &local_10;
  FUN_00402980(local_28,(undefined4 *)s_keyboard0_005fe368,~uVar3 - 1);
  local_8._0_1_ = 1;
  this = (void *)FUN_0051b050();
  uVar2 = FUN_0051cd10(this,(int)local_28);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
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
  FUN_00470d60();
  ExceptionList = local_10;
  return;
}


