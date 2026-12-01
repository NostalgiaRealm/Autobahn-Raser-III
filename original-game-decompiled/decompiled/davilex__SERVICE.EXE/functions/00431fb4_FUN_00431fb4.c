
/* ==== FUN_00431fb4 @ 00431fb4 ==== 
 * signature: undefined FUN_00431fb4(void)
 * body: 00431fb4-004320a1
 */

void FUN_00431fb4(int *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int aiStack_18 [2];
  
  piVar2 = *(int **)(param_2 + 8);
  piVar6 = (int *)piVar2[2];
  uVar3 = FUN_00403398(piVar6,(int)FUN_0042cb3c);
  cVar5 = (char)uVar3;
  if ((DAT_0050b744 != '\0') && (cVar5 == '\0')) {
    iVar4 = FUN_004033b0(piVar6,(int)&PTR_TBaseDragControlObject_vmt_000_0042cab4);
    piVar6 = *(int **)(iVar4 + 0x30);
  }
  FUN_00431068(param_1,piVar2,aiStack_18);
  if (*(byte *)(param_2 + 4) < 3) {
    if (cVar5 == '\0') {
      bVar1 = *(byte *)(param_2 + 4);
      FUN_004033fc(param_1,piVar6,aiStack_18[0]);
    }
    else {
      bVar1 = *(byte *)(param_2 + 4);
      FUN_004033fc((int *)piVar2[3],piVar6,aiStack_18[0]);
    }
    *(uint *)(param_2 + 0xc) = (uint)bVar1;
  }
  else if (*(byte *)(param_2 + 4) == 3) {
    if (cVar5 == '\0') {
      FUN_004033fc(param_1,piVar6,aiStack_18[0]);
    }
    else {
      FUN_004033fc((int *)piVar2[3],piVar6,aiStack_18[0]);
    }
  }
  return;
}


