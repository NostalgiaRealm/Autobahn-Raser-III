
/* ==== TBDEDataSet.vmt_1e4 @ 0048b6fc ==== 
 * signature: undefined TBDEDataSet.vmt_1e4(void)
 * body: 0048b6fc-0048b899
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_1e4(int *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  undefined2 uStack_95;
  ushort uStack_8b;
  int iStack_87;
  undefined1 uStack_7d;
  short sStack_37;
  
  if (*(char *)((int)param_1 + 0x1b2) != '\0') {
    uVar4 = thunk_FUN_00480852(param_1 + 0x5a);
    FUN_00487318(uVar4);
  }
  thunk_FUN_004816e6(param_1[0x5a]);
  *(undefined2 *)(param_1 + 0x7a) = uStack_95;
  param_1[0x16] = (uint)uStack_8b;
  if ((iStack_87 == 0) && (sStack_37 == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(param_1 + 0x6d) = uVar2;
  uVar5 = FUN_0048dbc8((int)param_1);
  if ((char)uVar5 != '\0') {
    cVar3 = (**(code **)(*param_1 + 0x124))();
    if (cVar3 != '\0') {
      cVar3 = '\x01';
      goto LAB_0048b787;
    }
  }
  cVar3 = '\0';
LAB_0048b787:
  *(char *)((int)param_1 + 0x1f2) = cVar3;
  if (cVar3 != '\0') {
    uVar4 = thunk_FUN_00480687(param_1 + 0x5a);
    FUN_00487318(uVar4);
  }
  *(undefined1 *)(param_1 + 0x77) = uStack_7d;
  piVar1 = (int *)param_1[0xb];
  *(undefined1 *)(piVar1 + 8) = 0;
  FUN_00469378(piVar1);
  FUN_0048cdf0((int)param_1);
  uVar5 = extraout_ECX;
  uVar7 = extraout_EDX;
  if (*(char *)((int)param_1 + 0x96) != '\0') {
    (**(code **)(*param_1 + 0xa0))();
    uVar5 = extraout_ECX_00;
    uVar7 = extraout_EDX_00;
  }
  FUN_004726b8((int)param_1,CONCAT31((int3)((uint)uVar7 >> 8),1),uVar5);
  if (*(char *)((int)param_1 + 0x99) != '\0') {
    FUN_0048b5e8(param_1,param_1[9]);
  }
  FUN_0048b968((int)param_1,'\0');
  if (*(char *)((int)param_1 + 0x1b2) != '\0') {
    FUN_0048df04((int)param_1,'\x01');
    uVar5 = FUN_0048dfe0((int)param_1);
    FUN_0048e1dc((int)param_1,(char)uVar5);
  }
  FUN_0048ce80((int)param_1);
  thunk_FUN_004816d4(param_1[0x5a]);
  (**(code **)(*param_1 + 0x260))();
  if (param_1[0x1b] != 0) {
    iVar6 = FUN_0048d1b0((int)param_1,(undefined4 *)param_1[0x1b],(char)param_1[0x23]);
    param_1[0x61] = iVar6;
  }
  if (*(short *)((int)param_1 + 0x15a) != 0) {
    iVar6 = FUN_0048d244((int)param_1);
    param_1[0x62] = iVar6;
  }
  if ((char)param_1[0x26] != '\0') {
    FUN_0048d0b4((int)param_1);
  }
  return;
}


