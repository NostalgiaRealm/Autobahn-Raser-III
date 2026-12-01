
/* ==== FUN_0046a080 @ 0046a080 ==== 
 * signature: undefined __thiscall FUN_0046a080(void * this, byte * param_1)
 * body: 0046a080-0046a255
 */

void __thiscall FUN_0046a080(void *this,byte *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int local_cc;
  byte local_c0 [64];
  CHAR local_80 [64];
  CHAR local_40 [64];
  
  iVar2 = FUN_00449090(&DAT_00755308,param_1);
  pcVar3 = *(char **)(iVar2 + 4);
  iVar2 = 0;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  iVar4 = read_ini_value_setting(s_General_005fd324,s_NrAnims_005fd31c);
  FUN_00469f90(this,iVar4);
  if (0 < iVar4) {
    local_cc = 0;
    do {
      FUN_005a7df9(local_80,&DAT_005fd334);
      read_ini_string_setting(local_80,s_AnimNames_005fd33c,(LPSTR)local_c0,0x3f);
      iVar7 = -1;
      pbVar10 = local_c0;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      FUN_004aa350((uint)(iVar7 != -2),(byte *)s__s___d__AnimName_not_found_for_a_005fd368);
      FUN_00469c70((void *)(local_cc + *(int *)this),local_c0);
      iVar7 = read_ini_value_setting(local_80,s_NrFrames_005fd394);
      FUN_00469e90((void *)(local_cc + *(int *)this),iVar7);
      iVar9 = 0;
      if (0 < iVar7) {
        do {
          FUN_005a7df9(local_40,&DAT_005fd3a8);
          read_ini_string_setting(local_80,local_40,(LPSTR)local_c0,0x3f);
          iVar8 = -1;
          pbVar10 = local_c0;
          do {
            if (iVar8 == 0) break;
            iVar8 = iVar8 + -1;
            bVar1 = *pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (bVar1 != 0);
          FUN_004aa350((uint)(iVar8 != -2),(byte *)s__s___d__Value_not_found_for_anim_005fd3d0);
          iVar8 = get_ini_arguments_online(local_c0,(uint *)0x0);
          FUN_004aa350((uint)(iVar8 == 2),(byte *)s__s___d__Incorrect_number_of_argu_005fd404);
          uVar5 = FUN_004d9280(0);
          uVar6 = FUN_004d9280(1);
          FUN_00469df0((void *)(local_cc + *(int *)this),iVar9,uVar5,uVar6);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar7);
      }
      iVar2 = iVar2 + 1;
      local_cc = local_cc + 0x10;
    } while (iVar2 < iVar4);
  }
  return;
}


