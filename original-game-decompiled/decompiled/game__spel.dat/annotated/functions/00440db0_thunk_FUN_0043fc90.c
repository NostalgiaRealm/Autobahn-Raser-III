
/* ==== thunk_FUN_0043fc90 @ 00440db0 ==== 
 * signature: undefined __stdcall thunk_FUN_0043fc90(void)
 * body: 00440db0-00440db4
 * thunk to: FUN_0043fc90
 */

void thunk_FUN_0043fc90(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *this;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  float10 fVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  float *pfVar11;
  undefined1 auStack_2c [4];
  char *pcStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bb722;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004d9360((byte *)s_draw_dashboard___005f1c64);
  uVar2 = FUN_00447c20();
  if (DAT_00756688 != 0) {
    FUN_0043e510();
  }
  if (DAT_00756700 != 0) {
    uVar4 = 0xffffffff;
    pcVar6 = s_keyboard0_005f1c78;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    pcStack_28 = (char *)0x0;
    uStack_24 = 0;
    uStack_20 = 0;
    uVar3 = FUN_00402a40(auStack_2c,uVar4,'\x01');
    if ((char)uVar3 != '\0') {
      pcVar6 = s_keyboard0_005f1c78;
      pcVar7 = pcStack_28;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      FUN_00402a20(auStack_2c,uVar4);
    }
    uVar4 = 0xffffffff;
    uStack_4 = 0;
    pcVar6 = &DAT_005f1c84;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    FUN_00402980(auStack_1c,(undefined4 *)&DAT_005f1c84,~uVar4 - 1);
    puVar10 = auStack_2c;
    pfVar11 = (float *)0x0;
    puVar9 = auStack_1c;
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    this = (void *)FUN_0051b050();
    fVar8 = (float10)FUN_0051c980(this,(int)puVar9,(int)puVar10,pfVar11);
    if (iStack_18 != 0) {
      cVar1 = *(char *)(iStack_18 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00599079((char *)(iStack_18 + -1));
      }
      else {
        *(char *)(iStack_18 + -1) = cVar1 + -1;
      }
    }
    iStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_4 = 0xffffffff;
    if (pcStack_28 != (char *)0x0) {
      cVar1 = pcStack_28[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00599079(pcStack_28 + -1);
      }
      else {
        pcStack_28[-1] = cVar1 + -1;
      }
    }
    pcStack_28 = (char *)0x0;
    uStack_24 = 0;
    uStack_20 = 0;
    if ((float)fVar8 != 0.0) {
      FUN_00440080(uVar2);
    }
  }
  FUN_004d9360((byte *)s_end_of_draw_dashboard___005f1c90);
  ExceptionList = pvStack_c;
  return;
}


