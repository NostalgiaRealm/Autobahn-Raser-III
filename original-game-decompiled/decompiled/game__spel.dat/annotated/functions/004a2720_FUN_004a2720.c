
/* ==== FUN_004a2720 @ 004a2720 ==== 
 * signature: undefined __fastcall FUN_004a2720(void * param_1)
 * body: 004a2720-004a2a31
 */

void __fastcall FUN_004a2720(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  undefined1 local_170 [4];
  uint *local_16c;
  undefined1 local_160 [4];
  uint *local_15c;
  CHAR local_150 [12];
  undefined4 local_144;
  undefined4 local_140;
  uint local_13c;
  int local_138;
  int local_134;
  int local_130;
  undefined1 local_12c [16];
  undefined1 local_11c [16];
  uint local_10c [64];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bff61;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004a1e40(&local_144);
  iVar6 = 0;
  local_4 = 0;
  iVar1 = read_ini_value_setting(s_SndTypes_006043f8,s_count_00604354);
  if (0 < iVar1) {
    do {
      wsprintfA(local_150,&DAT_00604344,iVar6);
      read_ini_string_setting(s_SndTypes_006043f8,local_150,(LPSTR)local_10c,0xff);
      iVar3 = -1;
      puVar7 = local_10c;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        uVar4 = *puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
      } while ((char)uVar4 != '\0');
      FUN_004a2c60((uint)(iVar3 != -2),(byte *)s__s__d__Can_t_find_sound_type__d_s_006043cc);
      iVar3 = get_ini_arguments_online((byte *)local_10c,(uint *)0x0);
      FUN_004a2c60((uint)(iVar3 == 7),(byte *)s__s___d__Incorrect_number_of_argu_0060436c);
      FUN_004d92d0(0,(char *)local_10c,0xff);
      FUN_00402930(local_160,'\0');
      uVar4 = 0xffffffff;
      puVar7 = local_10c;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        uVar5 = *puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
      } while ((char)uVar5 != '\0');
      uVar4 = ~uVar4 - 1;
      uVar2 = FUN_00402a40(local_160,uVar4,'\x01');
      if ((char)uVar2 != '\0') {
        puVar7 = local_10c;
        puVar8 = local_15c;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(char *)puVar8 = (char)*puVar7;
          puVar7 = (uint *)((int)puVar7 + 1);
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        FUN_00402a20(local_160,uVar4);
      }
      local_4._0_1_ = 1;
      FUN_00409410(local_11c,local_160,0,0xffffffff);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00402930(local_160,'\x01');
      FUN_004d92d0(1,(char *)local_10c,0xff);
      FUN_00402930(local_170,'\0');
      uVar4 = 0xffffffff;
      puVar7 = local_10c;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        uVar5 = *puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
      } while ((char)uVar5 != '\0');
      uVar4 = ~uVar4 - 1;
      uVar2 = FUN_00402a40(local_170,uVar4,'\x01');
      if ((char)uVar2 != '\0') {
        puVar7 = local_10c;
        puVar8 = local_16c;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(char *)puVar8 = (char)*puVar7;
          puVar7 = (uint *)((int)puVar7 + 1);
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        FUN_00402a20(local_170,uVar4);
      }
      local_4._0_1_ = 2;
      FUN_00409410(local_12c,local_170,0,0xffffffff);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00402930(local_170,'\x01');
      local_140 = FUN_004d9280(2);
      iVar3 = FUN_004d9280(3);
      FUN_004a2c10(iVar3,0,100);
      local_134 = iVar3;
      iVar3 = FUN_004d9280(4);
      FUN_004a2c10(iVar3,0,4000);
      local_138 = iVar3;
      iVar3 = FUN_004d9280(5);
      FUN_004a2c10(iVar3,0,100);
      local_130 = iVar3;
      FUN_004d92d0(6,(char *)local_10c,0xff);
      local_13c = FUN_004a2480(param_1,local_10c);
      FUN_004a1b10((void *)((int)param_1 + 0x14),(uint)&local_144);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  local_4 = 0xffffffff;
  FUN_004a1fa0(&local_144);
  ExceptionList = local_c;
  return;
}


