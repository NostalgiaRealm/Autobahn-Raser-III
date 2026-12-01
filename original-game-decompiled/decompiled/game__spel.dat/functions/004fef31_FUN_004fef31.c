
/* ==== FUN_004fef31 @ 004fef31 ==== 
 * signature: undefined1 * __thiscall FUN_004fef31(void * this, undefined1 * param_1)
 * body: 004fef31-004fef3f
 */

undefined1 * __thiscall FUN_004fef31(void *this,undefined1 *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 auStack_1c [4];
  char *pcStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c1e08;
  pvStack_c = ExceptionList;
  iVar6 = *(int *)((int)this + 8) + -4;
  ExceptionList = &pvStack_c;
  *(int *)((int)this + 8) = iVar6;
  pcVar2 = *(char **)(*(int *)((int)this + 4) + iVar6);
  uVar4 = 0xffffffff;
  auStack_1c[0] = param_1._0_1_;
  pcStack_18 = (char *)0x0;
  uStack_14 = 0;
  uStack_10 = 0;
  pcVar7 = pcVar2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00402a40(auStack_1c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar7 = pcVar2;
    pcVar8 = pcStack_18;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcStack_18[uVar4] = '\0';
    uStack_14 = uVar4;
  }
  uStack_4 = 0;
  FUN_005a95cc(pcVar2);
  *param_1 = auStack_1c[0];
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00409410(param_1,auStack_1c,0,0xffffffff);
  if (pcStack_18 != (char *)0x0) {
    cVar1 = pcStack_18[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(pcStack_18 + -1);
    }
    else {
      pcStack_18[-1] = cVar1 + -1;
    }
  }
  ExceptionList = pvStack_c;
  return param_1;
}


