
/* ==== FUN_00465220 @ 00465220 ==== 
 * signature: undefined __stdcall FUN_00465220(void)
 * body: 00465220-004652ce;004652d2-00465304
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004652cf-004652d1
 */

void FUN_00465220(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  
  iVar1 = DAT_0076ceb8;
  iVar5 = DAT_0075682c;
  iVar3 = DAT_007566a8;
  bVar7 = DAT_005fbf10 != DAT_0075682c;
  DAT_005fbf10 = DAT_0075682c;
  if (bVar7) {
    if (DAT_0076cebc != DAT_007566a8) {
      if (0 < DAT_0076ceb8) {
        puVar2 = &DAT_00764ff0;
        iVar4 = DAT_0076ceb8;
        do {
          *puVar2 = 0;
          puVar2 = puVar2 + 0xd0;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      DAT_0076cebc = iVar3;
    }
    iVar4 = 0;
    if (0 < iVar1) {
      piVar6 = &DAT_00764cc4;
      do {
        if ((((piVar6[-3] != 0) && (piVar6[-3] == iVar5)) &&
            ((*piVar6 == iVar3 + 1 || (*piVar6 == 0)))) && (piVar6[0xcb] == 0)) {
          iVar3 = piVar6[-1];
          if ((iVar3 < 0) || (0x15 < iVar3)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s___d__Incorrect_path_type___d_005fc340);
          }
          if ((*(code **)(&DAT_005fbd5c + iVar3 * 0x14) != (code *)0x0) &&
             (iVar3 = (**(code **)(&DAT_005fbd5c + iVar3 * 0x14))(iVar4), iVar3 != 0)) {
            piVar6[0xcb] = piVar6[0xcb] + 1;
          }
        }
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 0xd0;
        iVar3 = DAT_007566a8;
        iVar5 = DAT_0075682c;
      } while (iVar4 < DAT_0076ceb8);
    }
  }
  return;
}


