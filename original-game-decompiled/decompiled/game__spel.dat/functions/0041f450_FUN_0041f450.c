
/* ==== FUN_0041f450 @ 0041f450 ==== 
 * signature: undefined __cdecl FUN_0041f450(float param_1)
 * body: 0041f450-0041f48d;0041f491-0041f6c0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041f48e-0041f490
 */

void __cdecl FUN_0041f450(float param_1)

{
  int iVar1;
  float *pfVar2;
  char cVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  void *this;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 auStack_1c [4];
  char *pcStack_18;
  uint local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bb218;
  pvStack_c = ExceptionList;
  if (((int)param_1 < 0) || (0x12 < (int)param_1)) {
    ExceptionList = &pvStack_c;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_FSM_object_inde_005eac70);
  }
  iVar1 = (int)param_1 * 0x294;
  iVar4 = *(int *)(&DAT_00629994 + iVar1);
  iVar7 = *(int *)(&DAT_0062986c + iVar1);
  ExceptionList = &pvStack_c;
  puVar5 = FUN_0040ec30();
  if (-1 < iVar7) {
    iVar6 = (*(code *)**(undefined4 **)(puVar5 + 0x24))();
    if (iVar7 < iVar6) {
      iVar7 = 1;
      goto LAB_0041f4e8;
    }
  }
  iVar7 = 0;
LAB_0041f4e8:
  FUN_004aa350(iVar7,(byte *)s__s__d____Invalid_object_index____005e5c24);
  if ((&DAT_006297a8)[iVar1] != '\0') {
    (&DAT_006297a8)[iVar1] = 0;
    uVar8 = FUN_00421e80((int)param_1);
    *(undefined4 *)(&DAT_0062999c + iVar1) = uVar8;
    if (*(int *)(&DAT_006297a0 + iVar1) == 0x1d) {
      auStack_1c[0] = param_1._0_1_;
      FUN_00402930(auStack_1c,'\0');
      uVar9 = 0xffffffff;
      pcVar11 = s__warning_from_harry_005eac98;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar3 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar3 != '\0');
      uVar9 = ~uVar9 - 1;
      uVar8 = FUN_00402a40(auStack_1c,uVar9,'\x01');
      if ((char)uVar8 != '\0') {
        pcVar11 = s__warning_from_harry_005eac98;
        pcVar12 = pcStack_18;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar12 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar12 = pcVar12 + 1;
        }
        pcStack_18[uVar9] = '\0';
        local_14 = uVar9;
      }
      puVar5 = auStack_1c;
      iVar7 = (&DAT_00629798)[(int)param_1 * 0xa5];
      uStack_4 = 0;
      this = (void *)FUN_0048aaa0();
      FUN_0048c210(this,(int)puVar5,iVar7);
      uStack_4 = 0xffffffff;
      if (pcStack_18 != (char *)0x0) {
        cVar3 = pcStack_18[-1];
        if ((cVar3 == '\0') || (cVar3 == -1)) {
          FUN_00599079(pcStack_18 + -1);
        }
        else {
          pcStack_18[-1] = cVar3 + -1;
        }
      }
      pcStack_18 = (char *)0x0;
      local_14 = 0;
      local_10 = 0;
    }
    (&DAT_0062988c)[iVar1] = 0;
  }
  iVar7 = FUN_00418970((int)param_1);
  pfVar2 = (float *)((&DAT_0062d928)[iVar7 * 3] * 0x50 + 8 + DAT_00770c68);
  *(float *)(&DAT_006299a4 + iVar1) = *pfVar2;
  *(float *)(&DAT_006299a8 + iVar1) = pfVar2[1];
  *(float *)(&DAT_006299ac + iVar1) = pfVar2[2];
  FUN_00403ac0(param_1,*pfVar2,pfVar2[1],pfVar2[2]);
  if (*(int *)(&DAT_00629870 + (iVar4 + 2) * 0x10 + iVar1) == 1) {
    FUN_00405ee0((int)param_1);
  }
  else if (*(int *)(&DAT_00629870 + (iVar4 + 2) * 0x10 + iVar1) == 2) {
    FUN_00405cd0((int)param_1);
    if (50.0 <= *(float *)(&DAT_00629a04 + iVar1)) {
      (&DAT_0062988d)[iVar1] = 0;
    }
    else {
      (&DAT_0062988d)[iVar1] = 1;
    }
  }
  FUN_004063e0((int)param_1);
  FUN_0041efb0(param_1);
  if (*(int *)(&DAT_006299bc + iVar1) < 3) {
    FUN_0040d4c0(&DAT_00629798 + (int)param_1 * 0xa5,*(undefined4 *)(&DAT_0062999c + iVar1));
  }
  ExceptionList = pvStack_c;
  return;
}


