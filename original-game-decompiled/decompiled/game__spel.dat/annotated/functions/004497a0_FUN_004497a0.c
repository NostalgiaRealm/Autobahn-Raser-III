
/* ==== FUN_004497a0 @ 004497a0 ==== 
 * signature: undefined __stdcall FUN_004497a0(void)
 * body: 004497a0-00449931
 */

void FUN_004497a0(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_1c [4];
  char *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb808;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00449940();
  FUN_00449710();
  FUN_004499b0();
  load_track_info();
  FUN_0044af00();
  load_etappe_info();
  load_music_info();
  FUN_0044aa20();
  FUN_0044aa70();
  FUN_0044aac0();
  FUN_0044ab10();
  FUN_0044a9d0();
  FUN_0044a980();
  load_racer_info();
  FUN_0044a6d0();
  FUN_0044a690();
  FUN_0044a5f0();
  FUN_0044a5b0();
  FUN_0044a570();
  FUN_0044a4f0();
  FUN_0044a530();
  FUN_0044a380();
  FUN_0044a300();
  FUN_0044a190();
  FUN_0044a010();
  FUN_00449af0();
  FUN_00449b30();
  FUN_00449fd0();
  FUN_00449ab0();
  FUN_00449a70();
  FUN_004499f0();
  FUN_00449a30();
  FUN_00449b70();
  FUN_00448da0(&DAT_00755308,(byte *)s_CAR_CFG_INI_005f4ef8,(byte *)s_Car_Configurations_005f4ee4);
  uVar3 = 0xffffffff;
  pcVar5 = s_Car_Configurations_005f4f04;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  local_18 = (char *)0x0;
  local_14 = 0;
  local_10 = 0;
  uVar2 = FUN_00402a40(local_1c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_Car_Configurations_005f4f04;
    pcVar6 = local_18;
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
    local_18[uVar3] = '\0';
    local_14 = uVar3;
  }
  local_4 = 0;
  FUN_004245b0((int)local_1c);
  if (local_18 != (char *)0x0) {
    cVar1 = local_18[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_18[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079(local_18 + -1);
  }
  ExceptionList = local_c;
  return;
}


