
/* ==== FUN_0042df70 @ 0042df70 ==== 
 * signature: undefined __stdcall FUN_0042df70(void)
 * body: 0042df70-0042e1d1
 */

void FUN_0042df70(void)

{
  char cVar1;
  float fVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 unaff_EBP;
  uint *puVar6;
  undefined4 unaff_ESI;
  uint uVar7;
  int unaff_EDI;
  bool bVar8;
  undefined4 in_stack_ffffff8c;
  int in_stack_ffffff90;
  undefined4 in_stack_ffffff94;
  undefined4 in_stack_ffffff98;
  uint uVar9;
  float fVar10;
  code *pcVar11;
  code *pcVar12;
  int iVar13;
  code *pcVar14;
  uint local_34;
  uint local_30;
  int local_2c;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb5e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0042aff0();
  if (DAT_00756714 == 0) {
    FUN_004d9360((byte *)s_Opponents_are_disabled__005ed2c0);
    DAT_0062d860 = 0;
    ExceptionList = local_c;
    return;
  }
  if (DAT_00756698 == 0) {
    bVar8 = DAT_00756704 != 1;
  }
  else {
    bVar8 = DAT_00756704 == 1;
  }
  local_30 = (uint)bVar8;
  FUN_0042e1e0();
  FUN_0042e3a0(unaff_EDI,unaff_ESI,unaff_EBP);
  local_34 = 0;
  local_2c = 0;
  if (0 < DAT_0062d860) {
    puVar5 = &DAT_00629798;
    puVar6 = &DAT_005ed0b8;
    do {
      fVar2 = (float)FUN_004aae90(DAT_0075665c - *puVar6);
      uVar7 = *puVar6 & 1;
      if (local_34 == DAT_0075680c) {
        local_34 = local_34 + 1;
      }
      FUN_004a07d0(local_1c,(byte *)s_RACER__d_005ed2dc);
      local_4 = 0;
      iVar3 = FUN_00424760(&DAT_0062e208,(int)local_1c);
      iVar3 = *(int *)(iVar3 + 0x44);
      pcVar14 = FUN_0042df60;
      iVar13 = 3;
      pcVar12 = FUN_0044fe50;
      pcVar11 = FUN_004196e0;
      fVar10 = 1.4013e-45;
      uVar9 = local_30;
      FUN_0041c970(&stack0xffffff8c,local_1c);
      pvVar4 = FUN_0042a4e0(in_stack_ffffff8c,in_stack_ffffff90,in_stack_ffffff94,in_stack_ffffff98,
                            fVar2,uVar7,uVar9,fVar10,pcVar11,(int)pcVar12,iVar13,pcVar14);
      *puVar5 = pvVar4;
      FUN_0040e2a0((int)pvVar4);
      iVar13 = (int)pvVar4 * 0xf0;
      *(undefined4 *)(iVar13 + 0x60 + DAT_00770c00) = 0;
      *(uint *)(iVar13 + 0x1c + DAT_00770c00) = *(uint *)(iVar13 + 0x1c + DAT_00770c00) | 3;
      FUN_0041c970(&stack0xffffffa8,local_1c);
      FUN_0042b660((int)pvVar4,fVar10,(char *)pcVar11);
      FUN_004357d0(iVar3,(int)pvVar4);
      *(undefined4 *)(iVar13 + 0x68 + DAT_00770c00) = 1;
      *puVar5 = pvVar4;
      iVar3 = FUN_00424760(&DAT_0062e208,(int)local_1c);
      FUN_00403190(puVar5 + 0x25,*(int *)(iVar3 + 0x4c));
      puVar6[1] = (uint)pvVar4;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[-2] = local_34;
      FUN_004d9360((byte *)s_racer_car_added__object_nr_____d_005ed2e8);
      local_34 = local_34 + 1;
      local_4 = 0xffffffff;
      if (local_18 != 0) {
        cVar1 = *(char *)(local_18 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00599079((LPVOID)(local_18 + -1));
        }
        else {
          *(char *)(local_18 + -1) = cVar1 + -1;
        }
      }
      local_2c = local_2c + 1;
      puVar5 = puVar5 + 0xa5;
      puVar6 = puVar6 + 0x16;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
    } while (local_2c < DAT_0062d860);
  }
  ExceptionList = local_c;
  return;
}


