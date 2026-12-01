
/* ==== FUN_0042eba0 @ 0042eba0 ==== 
 * signature: undefined __thiscall FUN_0042eba0(void * this, LPCSTR param_1)
 * body: 0042eba0-0042ec72
 */

void __thiscall FUN_0042eba0(void *this,LPCSTR param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  CHAR local_60 [16];
  undefined4 local_50 [4];
  CHAR local_40 [64];
  
  read_ini_string_setting(param_1,s_GearB_005ed5c8,local_40,0x3f);
  iVar4 = -1;
  pcVar2 = local_40;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004aa350((uint)(iVar4 != -2),(byte *)s__s___d__No_sound_type_name_found_005ed5d0);
  iVar4 = FUN_004a1790(&DAT_0075690c,local_40);
  *(int *)((int)this + 0x30) = iVar4;
  iVar4 = FUN_004a1630(&DAT_0075690c,iVar4);
  pcVar2 = *(char **)(iVar4 + 0x1c);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  uVar3 = FUN_004dfbd0(pcVar2,0);
  *(uint *)(iVar4 + 0x38) = uVar3;
  iVar4 = 0;
  if (0 < *(int *)this) {
    do {
      wsprintfA(local_60,&DAT_005ed60c,s_GearB_005ed604,iVar4);
      FUN_0042e9a0(param_1,local_60,local_50);
      FUN_0042fa50(*(void **)((int)this + 0x38),
                   *(undefined4 **)((int)*(void **)((int)this + 0x38) + 8),1,local_50);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)this);
  }
  return;
}


