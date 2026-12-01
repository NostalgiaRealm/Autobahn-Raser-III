
/* ==== FUN_004fe0b0 @ 004fe0b0 ==== 
 * signature: undefined4 * __fastcall FUN_004fe0b0(undefined4 * param_1)
 * body: 004fe0b0-004fe1e4
 */

undefined4 * __fastcall FUN_004fe0b0(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_15;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c1d20;
  local_c = ExceptionList;
  uVar3 = 0xffffffff;
  ExceptionList = &local_c;
  *(undefined1 *)(param_1 + 3) = local_15;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  pcVar5 = s__none_0060fe14;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(param_1 + 3,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s__none_0060fe14;
    pcVar6 = (char *)param_1[4];
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    param_1[5] = uVar3;
    *(undefined1 *)(uVar3 + param_1[4]) = 0;
  }
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_005ca9a8;
  param_1[1] = 0x43;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 9) = 0xffff;
  local_4 = 0;
  FUN_004ffc40(param_1 + 0xc);
  local_4._0_1_ = 1;
  FUN_004ffc40(param_1 + 0x11);
  local_4._0_1_ = 2;
  FUN_004ffc40(param_1 + 0x16);
  local_4._0_1_ = 3;
  FUN_004ffc40(param_1 + 0x1b);
  local_4._0_1_ = 4;
  FUN_004ffc40(param_1 + 0x20);
  local_4._0_1_ = 5;
  FUN_004ffc40(param_1 + 0x25);
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_004ffc40(param_1 + 0x2a);
  *param_1 = &PTR_FUN_005ca9d8;
  FUN_005a980f(param_1 + 0xb);
  *(undefined2 *)(param_1 + 9) = 0;
  param_1[10] = 0x1b;
  ExceptionList = local_c;
  return param_1;
}


