
/* ==== FUN_0041faf0 @ 0041faf0 ==== 
 * signature: undefined __cdecl FUN_0041faf0(float param_1)
 * body: 0041faf0-0041fb2e;0041fb32-0041fc4a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041fb2f-0041fb31
 */

void __cdecl FUN_0041faf0(float param_1)

{
  char cVar1;
  undefined4 uVar2;
  void *this;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 auStack_1c [4];
  char *pcStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  void *local_c;
  code *local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = FUN_005bb22a;
  local_c = ExceptionList;
  if (((int)param_1 < 0) || (0x12 < (int)param_1)) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_FSM_object_inde_005eacd0);
  }
  iVar8 = (int)param_1 * 0x294;
  ExceptionList = &local_c;
  if ((&DAT_006297a8)[(int)param_1 * 0x294] != '\0') {
    ExceptionList = &local_c;
    (&DAT_006297a8)[iVar8] = 0;
    auStack_1c[0] = param_1._0_1_;
    *(undefined4 *)(&DAT_00629884 + iVar8) = 0;
    uVar3 = 0xffffffff;
    *(undefined4 *)(&DAT_00629888 + iVar8) = 0;
    (&DAT_0062988d)[iVar8] = 0;
    (&DAT_0062988c)[iVar8] = 1;
    pcVar5 = s__knock_out_005eacf8;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    pcStack_18 = (char *)0x0;
    uStack_14 = 0;
    uStack_10 = 0;
    uVar2 = FUN_00402a40(auStack_1c,uVar3,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar5 = s__knock_out_005eacf8;
      pcVar6 = pcStack_18;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      pcStack_18[uVar3] = '\0';
      uStack_14 = uVar3;
    }
    iVar8 = (&DAT_00629798)[(int)param_1 * 0xa5];
    puVar7 = auStack_1c;
    local_4 = 0;
    this = (void *)FUN_0048aaa0();
    FUN_0048c210(this,(int)puVar7,iVar8);
    local_4 = 0xffffffff;
    if (pcStack_18 != (char *)0x0) {
      cVar1 = pcStack_18[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00599079(pcStack_18 + -1);
      }
      else {
        pcStack_18[-1] = cVar1 + -1;
      }
    }
    pcStack_18 = (char *)0x0;
    uStack_14 = 0;
    uStack_10 = 0;
  }
  FUN_0041efb0(param_1);
  ExceptionList = local_c;
  return;
}


