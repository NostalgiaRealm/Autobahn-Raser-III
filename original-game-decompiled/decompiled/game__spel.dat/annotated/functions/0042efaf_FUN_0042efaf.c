
/* ==== FUN_0042efaf @ 0042efaf ==== 
 * signature: undefined __thiscall FUN_0042efaf(void * this, undefined4 param_1, byte * param_2)
 * body: 0042efaf-0042efaf
 */

void __thiscall FUN_0042efaf(void *this,undefined4 param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  CHAR aCStack_60 [32];
  CHAR aCStack_40 [64];
  
  iVar2 = FUN_00449090(&DAT_00755308,param_2);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  FUN_005a7df9(aCStack_60,&DAT_005ed714);
  iVar2 = read_ini_value_setting(aCStack_60,s_NrGears_005ed71c);
  *(int *)this = iVar2;
  if ((iVar2 < 0) || (6 < iVar2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  FUN_00449090(&DAT_00755308,param_2);
  FUN_004aa350(iVar2,(byte *)s__s___d__Incorrect_value_for_nr_o_005ed744);
  FUN_0042eef0(this);
  FUN_0042eac0(this,aCStack_60);
  FUN_0042eba0(this,aCStack_60);
  FUN_0042ec80(this,aCStack_60);
  FUN_0042ed60(this,aCStack_60);
  FUN_0042ee90(this,aCStack_60);
  read_ini_string_setting(aCStack_60,s_Start_005ed79c,aCStack_40,0x3f);
  iVar2 = -1;
  pcVar3 = aCStack_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004aa350((uint)(iVar2 != -2),(byte *)s__s___d__No_sound_type_name_found_005ed7a4);
  uVar4 = FUN_004a1790(&DAT_0075690c,aCStack_40);
  *(undefined4 *)((int)this + 8) = uVar4;
  read_ini_string_setting(aCStack_60,s_SwitchGear_005ed7e0,aCStack_40,0x3f);
  iVar2 = -1;
  pcVar3 = aCStack_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004aa350((uint)(iVar2 != -2),(byte *)s__s___d__No_sound_type_name_found_005ed7ec);
  iVar2 = FUN_004a1790(&DAT_0075690c,aCStack_40);
  *(int *)((int)this + 0xc) = iVar2;
  iVar2 = FUN_004a1630(&DAT_0075690c,iVar2);
  pcVar3 = *(char **)(iVar2 + 0x1c);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  uVar5 = FUN_004dfbd0(pcVar3,0);
  *(uint *)(iVar2 + 0x38) = uVar5;
  iVar2 = read_ini_value_setting(aCStack_60,s_MinRpm_005ed82c);
  FUN_0042ef80(this,0,iVar2);
  uVar4 = read_ini_value_setting(aCStack_60,s_MaxRpm_005ed834);
  *(undefined4 *)((int)this + 0x18) = uVar4;
  uVar4 = read_ini_value_setting(aCStack_60,s_MinSpeed_005ed83c);
  *(undefined4 *)((int)this + 0x1c) = uVar4;
  uVar4 = read_ini_value_setting(aCStack_60,s_MaxSpeed_005ed848);
  *(undefined4 *)((int)this + 0x20) = uVar4;
  return;
}


