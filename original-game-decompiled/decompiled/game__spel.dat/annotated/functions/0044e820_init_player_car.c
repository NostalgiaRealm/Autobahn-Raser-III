
/* ==== init_player_car @ 0044e820 ==== 
 * signature: undefined __cdecl init_player_car(void)
 * body: 0044e820-0044e939;0044e93f-0044ea01;0044ea05-0044ec3b
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(init_player_car) %s(%d) : Illegal start chunk %d with position %d'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0044e340 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044e93a-0044e93e 0044ea02-0044ea04
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(init_player_car) %s(%d) : Illegal start chunk %d with position %d'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0044e340 by function
   start, exact] */

void __cdecl init_player_car(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  void *this;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 in_stack_ffffff78;
  int in_stack_ffffff7c;
  undefined4 in_stack_ffffff80;
  undefined4 in_stack_ffffff84;
  float fVar11;
  code *pcVar12;
  code *pcVar13;
  int iVar14;
  code *pcVar15;
  undefined1 local_3c [4];
  int local_38;
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined1 local_1c [4];
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb930;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00402930(local_3c,'\0');
  local_4 = 0;
  FUN_00402930(local_1c,'\0');
  local_4._0_1_ = 1;
  FUN_0042aff0();
  if (DAT_007567e0 == 0) {
    puVar3 = FUN_004a07d0(local_2c,(byte *)s_RACER__d_005f7984);
    local_4._0_1_ = 3;
    FUN_00409410(local_3c,puVar3,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00402930(local_2c,'\x01');
  }
  else {
    FUN_00402930(local_2c,'\0');
    uVar7 = 0xffffffff;
    pcVar10 = (char *)&DAT_005f7940;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar2 = FUN_00402a40(local_2c,uVar7,'\x01');
    if ((char)uVar2 != '\0') {
      puVar9 = &DAT_005f7940;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *local_28 = *puVar9;
        puVar9 = puVar9 + 1;
        local_28 = local_28 + 1;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)local_28 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        local_28 = (undefined4 *)((int)local_28 + 1);
      }
      FUN_00402a20(local_2c,uVar7);
    }
    local_4._0_1_ = 2;
    FUN_00409410(local_3c,local_2c,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00402930(local_2c,'\x01');
    DAT_0075680c = FUN_004246f0(&DAT_0062e208,(int)local_3c);
    if (DAT_0075680c == -1) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__s___d__Could_not_find_car__s_005f7964);
    }
  }
  iVar4 = FUN_00424760(&DAT_0062e208,(int)local_3c);
  FUN_00403190(&DAT_0075686c,*(int *)(iVar4 + 0x4c));
  iVar4 = FUN_00424760(&DAT_0062e208,(int)local_3c);
  iVar4 = *(int *)(iVar4 + 0x44);
  iVar5 = FUN_00424760(&DAT_0062e208,(int)local_3c);
  FUN_0041ab60(&DAT_0062dec8,iVar5);
  if (((&DAT_0075533c)[DAT_00756648 * 0x25] == 0) &&
     (DAT_0075665c == DAT_00756854 || (int)(DAT_0075665c - DAT_00756854) < 0)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__init_player_car___s__d____Illeg_005f79b0);
  }
  if (DAT_00756698 == 0) {
    if (DAT_00756704 == 1) {
      iVar5 = 0;
      fVar6 = (float)(DAT_0075665c - DAT_00756854);
    }
    else {
      iVar5 = 1;
      fVar6 = (float)(DAT_0075665c - DAT_00756854);
    }
  }
  else if (DAT_00756704 == 1) {
    iVar5 = 1;
    fVar6 = (float)(DAT_0075665c - DAT_00756854);
  }
  else {
    iVar5 = 0;
    fVar6 = (float)(DAT_0075665c - DAT_00756854);
  }
  uVar7 = DAT_00756854 & 1;
  pcVar15 = FUN_0044fe40;
  iVar14 = 1;
  pcVar13 = FUN_0044fe50;
  pcVar12 = FUN_0044ef40;
  fVar11 = 1.4013e-45;
  FUN_0041c970(&stack0xffffff78,local_3c);
  DAT_00756808 = FUN_0042a4e0(in_stack_ffffff78,in_stack_ffffff7c,in_stack_ffffff80,
                              in_stack_ffffff84,fVar6,uVar7,iVar5,fVar11,pcVar12,(int)pcVar13,iVar14
                              ,pcVar15);
  uVar7 = 0;
  this = (void *)FUN_00427070(&DAT_0062e210,(int)DAT_00756808);
  FUN_004253f0(this,uVar7);
  FUN_004357d0(iVar4,(int)DAT_00756808);
  FUN_004d9360((byte *)s_cur___d__next___d_005f79f4);
  uVar2 = 0x44eb2f;
  pcVar10 = DAT_00756808;
  FUN_004aa4b0(DAT_00756808);
  *(uint *)((int)DAT_00756808 * 0xf0 + 0x1c + DAT_00770c00) =
       *(uint *)((int)DAT_00756808 * 0xf0 + 0x1c + DAT_00770c00) | 3;
  *(undefined4 *)((int)DAT_00756808 * 0xf0 + 100 + DAT_00770c00) = 0;
  FUN_0041c970(&stack0xffffff94,local_3c);
  FUN_0042b660((int)DAT_00756808,uVar2,pcVar10);
  FUN_00402e30(&DAT_0075686c,0.0);
  FUN_00402ef0(&DAT_0075686c,0.0);
  _DAT_00756860 = 0;
  FUN_00450ac0();
  FUN_0044f5b0();
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)(local_18 + -1));
    }
    else {
      *(char *)(local_18 + -1) = cVar1 + -1;
    }
  }
  local_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  if (local_38 != 0) {
    cVar1 = *(char *)(local_38 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_38 + -1) = cVar1 + -1;
      ExceptionList = pvStack_c;
      return;
    }
    FUN_00599079((LPVOID)(local_38 + -1));
  }
  ExceptionList = pvStack_c;
  return;
}


