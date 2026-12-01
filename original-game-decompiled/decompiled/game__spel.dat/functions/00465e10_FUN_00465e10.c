
/* ==== FUN_00465e10 @ 00465e10 ==== 
 * signature: undefined __cdecl FUN_00465e10(int param_1)
 * body: 00465e10-00466189;0046618d-004661ec;00466203-00466217;0046621b-0046622d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0046618a-0046618c 004661ed-00466202 00466218-0046621a
 */

void __cdecl FUN_00465e10(int param_1)

{
  float fVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bbee8;
  local_c = ExceptionList;
  if ((param_1 < 0) || (DAT_0076ceb8 <= param_1)) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Invalid_Path_Index___d__005fc978);
  }
  if (DAT_0062d858 == 0) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__No_traffic_types_availab_005fc934);
  }
  ExceptionList = &local_c;
  iVar5 = FUN_004646d0(param_1);
  fVar3 = *(float *)(&DAT_00764cd4 + iVar5 * 0x340);
  iVar5 = FUN_004646d0(param_1);
  fVar1 = *(float *)(&DAT_00764cd8 + iVar5 * 0x340);
  iVar5 = FUN_004646d0(param_1);
  local_1c[0] = (undefined1)param_1;
  fVar4 = *(float *)(&DAT_00764cdc + iVar5 * 0x340);
  FUN_00402930(local_1c,'\0');
  local_4 = 0;
  pcVar6 = PTR_DAT_005fc6a4;
  if ((0xf < (int)(&DAT_00764cc0)[param_1 * 0xd0]) &&
     (pcVar6 = PTR_DAT_005fc6a8, 0x12 < (int)(&DAT_00764cc0)[param_1 * 0xd0])) {
    uVar11 = FUN_005a7c65();
    pcVar6 = (char *)(&DAT_0062d44c + ((int)uVar11 % DAT_0062d858) * 10);
  }
  uVar11 = 0xffffffff;
  pcVar13 = pcVar6;
  do {
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar2 != '\0');
  FUN_00402980(local_1c,(undefined4 *)pcVar6,~uVar11 - 1);
  iVar5 = FUN_00424760(&DAT_0062e208,(int)local_1c);
  pcVar6 = *(char **)(iVar5 + 0x14);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = &DAT_005c9368;
  }
  uVar7 = FUN_004c3ec0(&DAT_0076cee0,pcVar6);
  if ((char)uVar7 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Animation_must_exist_005fc8f4);
  }
  pcVar6 = *(char **)(iVar5 + 0x14);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = &DAT_005c9368;
  }
  FUN_004c3d80(&DAT_0076cee0,pcVar6);
  pcVar6 = *(char **)(iVar5 + 0x34);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = &DAT_005c9368;
  }
  FUN_004a1790(&DAT_0075690c,pcVar6);
  FUN_004653c0(&local_34,param_1);
  pvVar8 = (void *)FUN_004ab530();
  iVar12 = (int)pvVar8 * 0xf0;
  iVar10 = iVar12 + DAT_00770c00;
  iVar9 = FUN_004b4c50(&DAT_00770000,(&DAT_00764cb8)[param_1 * 0xd0],fVar3,fVar1 + 10.0,fVar4);
  *(int *)(iVar10 + 0x34) = iVar9;
  *(uint *)(iVar12 + 0x1c + DAT_00770c00) = *(uint *)(iVar12 + 0x1c + DAT_00770c00) | 3;
  *(undefined4 *)(iVar12 + 0x68 + DAT_00770c00) = 1;
  FUN_00436560(*(int *)(iVar5 + 0x44),(int)pvVar8);
  FUN_0042a900((int)pvVar8);
  (&DAT_00764ff4)[param_1 * 0xd0] = pvVar8;
  FUN_00465310(param_1);
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  FUN_004ab770(pvVar8);
  FUN_004aae40(pvVar8);
  iVar10 = FUN_004acc00(iVar12 + DAT_00770c00);
  iVar5 = DAT_00796378 + iVar10 * 0xac;
  local_34 = (*(float *)(DAT_00796378 + 0x10 + iVar10 * 0xac) +
             *(float *)(DAT_00796378 + 0x1c + iVar10 * 0xac)) * 0.5;
  local_30 = (*(float *)(DAT_00796378 + 0x20 + iVar10 * 0xac) + *(float *)(iVar5 + 0x14)) * 0.5;
  local_2c = (*(float *)(iVar5 + 0x24) + *(float *)(iVar5 + 0x18)) * 0.5;
  local_28 = local_34;
  local_24 = local_30;
  local_20 = local_2c;
  FUN_004a4b60(*(void **)(iVar12 + 0x10 + DAT_00770c00),&local_28);
  FUN_00526290(*(int *)(*(int *)(iVar12 + 0x10 + DAT_00770c00) + 8));
  if (local_18 == 0) {
    ExceptionList = local_c;
    return;
  }
  cVar2 = *(char *)(local_18 + -1);
  if ((cVar2 != '\0') && (cVar2 != -1)) {
    *(char *)(local_18 + -1) = cVar2 + -1;
    ExceptionList = local_c;
    return;
  }
  FUN_00599079((LPVOID)(local_18 + -1));
  ExceptionList = local_c;
  return;
}


