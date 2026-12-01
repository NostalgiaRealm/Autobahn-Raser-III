
/* ==== FUN_00468160 @ 00468160 ==== 
 * signature: undefined __fastcall FUN_00468160(void * param_1)
 * body: 00468160-0046848d
 */

void __fastcall FUN_00468160(void *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 *this;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  CHAR local_4a0 [8];
  int local_498;
  CHAR local_494 [4];
  byte local_490 [8];
  byte local_488 [8];
  byte local_480 [32];
  byte local_460 [32];
  byte local_440 [64];
  byte local_400 [256];
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  this = FUN_00499ec0();
  iVar3 = FUN_00449090(&DAT_00755308,(byte *)s_System_Settings_005fcc70);
  pcVar4 = *(char **)(iVar3 + 4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  set_ini_filename(pcVar4);
  FUN_005a7df9(local_4a0,&DAT_005fcc80);
  read_ini_string_setting(&DAT_005fcc84,local_4a0,(LPSTR)local_200,0xff);
  get_ini_arguments_online(local_200,(uint *)0x0);
  FUN_004d92d0(1,(char *)local_480,0x1f);
  iVar3 = -1;
  pbVar9 = local_480;
  do {
    pbVar11 = pbVar9;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pbVar11 = pbVar9 + 1;
    bVar1 = *pbVar9;
    pbVar9 = pbVar11;
  } while (bVar1 != 0);
  *(undefined4 *)(pbVar11 + -1) = DAT_005fcc8c;
  pbVar11[3] = DAT_005fcc90;
  FUN_00448da0(&DAT_00755308,local_480,(byte *)s_Object_Animations_005fcc94);
  iVar3 = FUN_00449090(&DAT_00755308,(byte *)s_Object_Animations_005fcca8);
  pcVar4 = *(char **)(iVar3 + 4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  set_ini_filename(pcVar4);
  local_498 = read_ini_value_setting(s_OBJECTS_005fccc4,s_COUNT_005fccbc);
  iVar3 = 0;
  if (0 < local_498) {
    do {
      FUN_005a7df9(local_494,&DAT_005fcccc);
      read_ini_string_setting(s_OBJECTS_005fccd0,local_494,(LPSTR)local_200,0xff);
      get_ini_arguments_online(local_200,(uint *)0x0);
      FUN_004d92d0(0,(char *)local_400,0xff);
      FUN_005a8c8f(local_400,local_488,local_100,local_460,local_490);
      uVar6 = 0xffffffff;
      pbVar9 = local_460;
      do {
        pbVar11 = pbVar9;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pbVar11 = pbVar9 + 1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar11;
      } while (bVar1 != 0);
      uVar6 = ~uVar6;
      pbVar9 = pbVar11 + -uVar6;
      pbVar11 = local_400;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar11 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar11 = pbVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar11 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar11 = pbVar11 + 1;
      }
      uVar6 = 0xffffffff;
      pbVar9 = local_490;
      do {
        pbVar11 = pbVar9;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pbVar11 = pbVar9 + 1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar11;
      } while (bVar1 != 0);
      uVar6 = ~uVar6;
      iVar8 = -1;
      pbVar9 = local_400;
      do {
        pbVar10 = pbVar9;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pbVar10 = pbVar9 + 1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar10;
      } while (bVar1 != 0);
      pbVar9 = pbVar11 + -uVar6;
      pbVar11 = pbVar10 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar11 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar11 = pbVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar11 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar11 = pbVar11 + 1;
      }
      uVar5 = FUN_004d9280(3);
      iVar8 = -1;
      pbVar9 = local_400;
      do {
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
      } while (bVar1 != 0);
      if (iVar8 != -2) {
        bVar2 = FUN_00468920((LPCSTR)local_400);
        if (!bVar2) {
          iVar8 = FUN_00449090(&DAT_00755308,(byte *)s_Object_Animations_005fccd8);
          pcVar4 = *(char **)(iVar8 + 4);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = &DAT_005c9368;
          }
          FUN_00467ce0(param_1,(char *)local_400,pcVar4);
        }
        FUN_004d92d0(1,(char *)local_300,0xff);
        FUN_00467e90(local_300);
        bVar2 = FUN_00468920((LPCSTR)local_300);
        if (bVar2) {
          iVar8 = FUN_004538e0(uVar5);
          if (iVar8 == 0) {
            pbVar9 = local_300;
          }
          else {
            pbVar9 = PTR_s_CACHED_PIPELINE_1_00603230;
            if ((iVar8 != 1) && (pbVar9 = PTR_s_CACHED_PIPELINE_2_00603234, iVar8 != 2))
            goto LAB_0046842b;
          }
          FUN_0049a8a0(this,(char *)pbVar9);
        }
        else {
          iVar8 = FUN_00449090(&DAT_00755308,(byte *)s_Object_Animations_005fccec);
          pcVar4 = *(char **)(iVar8 + 4);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = &DAT_005c9368;
          }
          FUN_00467b40(param_1,(char *)local_300,pcVar4);
        }
      }
LAB_0046842b:
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_498);
  }
  iVar3 = FUN_00449090(&DAT_00755308,(byte *)s_System_Settings_005fcd00);
  pcVar4 = *(char **)(iVar3 + 4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  set_ini_filename(pcVar4);
  read_ini_string_setting(s_3D_Anims_005fcd10,local_4a0,(LPSTR)local_440,0x3f);
  FUN_00467f30(local_440,(byte *)s_Etappe_Animations_005fcd1c);
  return;
}


