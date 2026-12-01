
/* ==== script_fire_OnPickup @ 00478670 ==== 
 * signature: undefined __stdcall script_fire_OnPickup(undefined4 param_1, undefined4 param_2)
 * body: 00478670-004787d1
 * note: ANALYST: Builds OnPickup_<name> and calls it. [confidence: confirmed] [evidence: string 'OnPickup_%s'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00477df0 by function start, exact-ordered]
 */

/* ANALYST: Builds OnPickup_<name> and calls it. [confidence: confirmed] [evidence: string
   'OnPickup_%s'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from
   A2 Racer 4 0x00477df0 by function start, exact-ordered] */

void script_fire_OnPickup(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char local_17c [308];
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined4 *local_34;
  undefined1 local_28 [4];
  char *local_24;
  void *local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_005bcb62;
  local_10 = ExceptionList;
  local_14 = &stack0xfffffe78;
  ExceptionList = &local_10;
  FUN_005a7df9(local_17c,(byte *)s_OnPickup__s_005feba8);
  local_8 = 0;
  local_28[0] = param_2._3_1_;
  FUN_00402930(local_28,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = local_17c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_28,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = local_17c;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)local_24 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      local_24 = local_24 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *local_24 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      local_24 = local_24 + 1;
    }
    FUN_00402a20(local_28,uVar3);
  }
  local_38[0] = param_2._3_1_;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00402930(local_38,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = (char *)&DAT_005febb4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_38,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar6 = &DAT_005febb4;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *local_34 = *puVar6;
      puVar6 = puVar6 + 1;
      local_34 = local_34 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)local_34 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      local_34 = (undefined4 *)((int)local_34 + 1);
    }
    FUN_00402a20(local_38,uVar3);
  }
  local_48[0] = param_2._3_1_;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_8._0_1_ = 3;
  FUN_004f1e70(local_18,&param_1,(int)local_38,(int)local_28,local_48);
  local_8._0_1_ = 2;
  FUN_004f6d20((int)local_48);
  local_8._0_1_ = 1;
  FUN_00402930(local_38,'\x01');
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00402930(local_28,'\x01');
  ExceptionList = local_10;
  return;
}


