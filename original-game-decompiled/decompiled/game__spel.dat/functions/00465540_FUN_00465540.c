
/* ==== FUN_00465540 @ 00465540 ==== 
 * signature: undefined __stdcall FUN_00465540(void * param_1)
 * body: 00465540-00465652
 */

void FUN_00465540(void *param_1)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined4 local_28 [2];
  undefined4 uStack_20;
  char local_1c [16];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar2 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bbec8;
  pvStack_c = ExceptionList;
  if (((int)param_1 < 0) || (DAT_0076ceb8 <= (int)param_1)) {
    ExceptionList = &pvStack_c;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Invalid_Path_Index___d__005fc5f0);
  }
  param_1._0_1_ = (char)param_1 * '@';
  pcVar4 = PTR_DAT_005fc360;
  if (0xf < (int)(&DAT_00764cc0)[(int)pvVar2 * 0xd0]) {
    pcVar4 = PTR_DAT_005fc364;
  }
  local_1c[0] = (char)param_1;
  ExceptionList = &pvStack_c;
  FUN_00402930(local_1c,'\0');
  uVar8 = 0xffffffff;
  pcVar11 = pcVar4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_1c,(undefined4 *)pcVar4,~uVar8 - 1);
  local_4 = 0;
  iVar3 = FUN_00424760(&DAT_0062e208,(int)local_1c);
  pcVar4 = *(char **)(iVar3 + 0x14);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  uVar5 = FUN_004c3ec0(&DAT_0076cee0,pcVar4);
  if ((char)uVar5 != '\0') {
    FUN_004646d0((int)pvVar2);
    FUN_004646d0((int)pvVar2);
    FUN_004646d0((int)pvVar2);
    iVar6 = FUN_004653c0(local_28,(int)pvVar2);
    uStack_20 = *(undefined4 *)(iVar6 + 8);
    pcVar4 = *(char **)(iVar3 + 0x14);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_005c9368;
    }
    FUN_004c3d80(&DAT_0076cee0,pcVar4);
    pcVar4 = *(char **)(iVar3 + 0x34);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_005c9368;
    }
    FUN_004a1790(&DAT_0075690c,pcVar4);
    pvVar7 = (void *)FUN_004ab530();
    iVar10 = (int)pvVar7 * 0xf0;
    iVar3 = iVar10 + DAT_00770c00;
    iVar9 = DAT_00795e80 + *(int *)(iVar10 + 0x24 + DAT_00770c00) * 0xa9;
    iVar6 = (&DAT_00764cb8)[(int)pvVar2 * 0xd0];
    iVar9 = FUN_004b4c50(&DAT_00770000,iVar6,*(float *)(iVar9 + 0x50),*(undefined4 *)(iVar9 + 0x54),
                         *(float *)(iVar9 + 0x58));
    *(int *)(iVar3 + 0x34) = iVar9;
    uVar5 = CONCAT31((int3)((uint)iVar6 >> 8),local_1c[0]);
    iVar3 = 0;
    FUN_00409410(&stack0xffffffa8,local_1c,0,0xffffffff);
    FUN_00423b50(pvVar7,uVar5,iVar3);
    *(uint *)(iVar10 + 0x1c + DAT_00770c00) = *(uint *)(iVar10 + 0x1c + DAT_00770c00) | 2;
    *(code **)(iVar10 + 0x6c + DAT_00770c00) = FUN_00465520;
    (&DAT_00764ff4)[(int)pvVar2 * 0xd0] = pvVar7;
    FUN_00465310((int)pvVar2);
    *(undefined4 *)(iVar10 + 0x5c + DAT_00770c00) = 0;
    FUN_004270d0(&DAT_0062e210,(int)pvVar7,'\0');
    FUN_004657c0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Animation_must_exist_005fc5b0);
}


