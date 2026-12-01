
/* ==== FUN_004276f0 @ 004276f0 ==== 
 * signature: undefined __cdecl FUN_004276f0(int param_1, int param_2)
 * body: 004276f0-00427a7f
 */

void __cdecl FUN_004276f0(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  float fVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  undefined4 in_stack_ffffff70;
  int in_stack_ffffff74;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffff7c;
  float fVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  float local_44 [4];
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined1 local_1c [8];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb460;
  pvStack_c = ExceptionList;
  local_1c[0] = (undefined1)param_1;
  ExceptionList = &pvStack_c;
  FUN_00402930(local_1c,'\0');
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_4 = 0;
  iVar6 = DAT_00795e80 + *(int *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
  local_34 = *(undefined4 *)(iVar6 + 0x50);
  local_30 = *(float *)(iVar6 + 0x54);
  local_2c = *(undefined4 *)(iVar6 + 0x58);
  bVar2 = 1 < param_1;
  if (bVar2) {
    bVar9 = DAT_00756698 == 0;
  }
  else {
    bVar9 = DAT_00756698 != 0;
  }
  param_1 = (int)bVar9;
  uVar7 = (uint)bVar2;
  fVar3 = (float)FUN_004aae90(((DAT_0075665c + param_2 * -3) - DAT_00756660) - 5);
  iVar6 = FUN_00413dc0();
  local_44[0] = (float)CONCAT31(local_44[0]._1_3_,bVar9);
  FUN_00402930(local_44,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = (char *)(&DAT_0062d44c + iVar6 * 10);
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_44,&DAT_0062d44c + iVar6 * 10,~uVar5 - 1);
  local_4._0_1_ = 1;
  FUN_00409410(local_1c,local_44,0,0xffffffff);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00402930(local_44,'\x01');
  uVar15 = 0;
  iVar14 = 2;
  iVar13 = 0;
  pcVar12 = FUN_00422050;
  iVar11 = 0;
  fVar10 = fVar3;
  uVar5 = uVar7;
  FUN_0041c970(&stack0xffffff70,local_1c);
  pvVar4 = FUN_0042a4e0(in_stack_ffffff70,in_stack_ffffff74,in_stack_ffffff78,in_stack_ffffff7c,
                        fVar10,iVar11,uVar5,(float)param_1,pcVar12,iVar13,iVar14,uVar15);
  if (uVar7 == 0) {
    if (*(int *)(DAT_00770cb0 + 0xf4 + (int)fVar3 * 0x994) < 2) goto LAB_004278e1;
    uVar5 = 0;
  }
  else {
    uVar5 = uVar7;
    if (*(int *)(DAT_00770cb0 + 0xf8 + (int)fVar3 * 0x994) < 2) goto LAB_004278e1;
  }
  FUN_004aa7f0((int)fVar3,0,uVar5);
LAB_004278e1:
  FUN_00413fd0((int)pvVar4,iVar6,0,uVar7,0);
  iVar6 = FUN_00414140((int)pvVar4);
  (&DAT_0062c968)[iVar6 * 0xe] = (&DAT_0062c968)[iVar6 * 0xe] | 1;
  iVar11 = (int)pvVar4 * 0xf0;
  *(undefined4 *)(iVar11 + 0x5c + DAT_00770c00) = 0;
  *(uint *)(iVar11 + 0x1c + DAT_00770c00) = *(uint *)(iVar11 + 0x1c + DAT_00770c00) | 3;
  local_30 = ((float)iVar6 + 1.0) * 100.0 + local_30;
  (**(code **)(**(int **)(iVar11 + 0x10 + DAT_00770c00) + 0x10))();
  FUN_00524950(*(void **)(*(int *)(iVar11 + 0x10 + DAT_00770c00) + 8),0);
  iVar6 = FUN_004acc00(iVar11 + DAT_00770c00);
  iVar6 = DAT_00796378 + iVar6 * 0xac;
  local_44[0] = *(float *)(iVar6 + 0x24) + *(float *)(iVar6 + 0x18);
  FUN_004a4b60(*(void **)(iVar11 + 0x10 + DAT_00770c00),(float *)&stack0xffffffa8);
  iVar6 = FUN_00424760(&DAT_0062e208,(int)&local_24);
  FUN_00436560(*(int *)(iVar6 + 0x44),(int)pvVar4);
  if (local_20 != 0) {
    cVar1 = *(char *)(local_20 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_20 + -1) = cVar1 + -1;
      ExceptionList = pvStack_14;
      return;
    }
    FUN_00599079((LPVOID)(local_20 + -1));
  }
  ExceptionList = pvStack_14;
  return;
}


