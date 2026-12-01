
/* ==== FUN_0041efb0 @ 0041efb0 ==== 
 * signature: undefined __cdecl FUN_0041efb0(float param_1)
 * body: 0041efb0-0041efee;0041eff2-0041f164
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041efef-0041eff1
 */

void __cdecl FUN_0041efb0(float param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  void *this;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  float10 fVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 auStack_1c [4];
  char *pcStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  void *local_c;
  code *local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = FUN_005bb1f4;
  local_c = ExceptionList;
  if (((int)param_1 < 0) || (0x12 < (int)param_1)) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_FSM_object_inde_005eabb4);
  }
  iVar1 = (int)param_1 * 0x294;
  ExceptionList = &local_c;
  fVar8 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_00629804 + iVar1) = (float)(fVar8 + (float10)*(float *)(&DAT_00629804 + iVar1));
  FUN_00421930((int)param_1);
  FUN_004219b0(param_1);
  FUN_00421e20((int)param_1);
  FUN_00403d20((int)param_1);
  uVar5 = (int)*(uint *)(&DAT_006299bc + iVar1) >> 0x1f;
  if ((int)((*(uint *)(&DAT_006299bc + iVar1) ^ uVar5) - uVar5) < 7) {
    pcStack_18 = (char *)0x0;
    auStack_1c[0] = param_1._0_1_;
    uStack_14 = 0;
    uStack_10 = 0;
    uVar5 = 0xffffffff;
    pcVar6 = s_System_CopAlert_005eabdc;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar3 = FUN_00402a40(auStack_1c,uVar5,'\x01');
    if ((char)uVar3 != '\0') {
      pcVar6 = s_System_CopAlert_005eabdc;
      pcVar7 = pcStack_18;
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      pcStack_18[uVar5] = '\0';
      uStack_14 = uVar5;
    }
    iVar10 = (&DAT_00629798)[(int)param_1 * 0xa5];
    puVar9 = auStack_1c;
    local_4 = 0;
    this = (void *)FUN_0048aaa0();
    FUN_0048c210(this,(int)puVar9,iVar10);
    local_4 = 0xffffffff;
    if (pcStack_18 != (char *)0x0) {
      cVar2 = pcStack_18[-1];
      if ((cVar2 == '\0') || (cVar2 == -1)) {
        FUN_00599079(pcStack_18 + -1);
      }
      else {
        pcStack_18[-1] = cVar2 + -1;
      }
    }
    pcStack_18 = (char *)0x0;
    uStack_14 = 0;
    uStack_10 = 0;
  }
  FUN_00435830((&DAT_00629798)[(int)param_1 * 0xa5]);
  if (0.0 < *(float *)(&DAT_006299d4 + iVar1)) {
    fVar8 = FUN_004aa1d0(0x76d660);
    *(float *)(&DAT_006299d4 + iVar1) = (float)((float10)*(float *)(&DAT_006299d4 + iVar1) - fVar8);
  }
  if (0.0 < *(float *)(&DAT_006299d8 + iVar1)) {
    fVar8 = FUN_004aa1d0(0x76d660);
    *(float *)(&DAT_006299d8 + iVar1) = (float)((float10)*(float *)(&DAT_006299d8 + iVar1) - fVar8);
  }
  ExceptionList = local_c;
  return;
}


