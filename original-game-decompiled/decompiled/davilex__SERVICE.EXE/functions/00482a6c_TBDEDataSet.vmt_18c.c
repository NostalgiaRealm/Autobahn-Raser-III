
/* ==== TBDEDataSet.vmt_18c @ 00482a6c ==== 
 * signature: undefined TBDEDataSet.vmt_18c(void)
 * body: 00482a6c-00482c06
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_18c(int *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar8;
  undefined2 uStack_95;
  ushort uStack_8b;
  int iStack_87;
  undefined1 uStack_7d;
  short sStack_37;
  
  if (*(char *)((int)param_1 + 0x196) != '\0') {
    uVar4 = thunk_FUN_00475f36(param_1 + 0x53);
    FUN_0047edf8(uVar4);
  }
  thunk_FUN_00476dca(param_1[0x53]);
  *(undefined2 *)(param_1 + 0x73) = uStack_95;
  param_1[0x16] = (uint)uStack_8b;
  if ((iStack_87 == 0) && (sStack_37 == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(param_1 + 0x66) = uVar2;
  uVar5 = FUN_00484e3c((int)param_1);
  uVar6 = extraout_ECX;
  uVar8 = extraout_EDX;
  if ((char)uVar5 != '\0') {
    cVar3 = (**(code **)(*param_1 + 0xcc))();
    uVar6 = extraout_ECX_00;
    uVar8 = extraout_EDX_00;
    if (cVar3 != '\0') {
      cVar3 = '\x01';
      goto LAB_00482af7;
    }
  }
  cVar3 = '\0';
LAB_00482af7:
  *(char *)((int)param_1 + 0x1d6) = cVar3;
  if (cVar3 != '\0') {
    uVar4 = thunk_FUN_00475d6b(param_1 + 0x53,uVar8,uVar6);
    FUN_0047edf8(uVar4);
  }
  *(undefined1 *)(param_1 + 0x70) = uStack_7d;
  piVar1 = (int *)param_1[0xb];
  *(undefined1 *)(piVar1 + 8) = 0;
  FUN_00463fe8(piVar1);
  FUN_004840c4((int)param_1);
  uVar6 = extraout_ECX_01;
  uVar8 = extraout_EDX_01;
  if (*(char *)((int)param_1 + 0x96) != '\0') {
    FUN_0046a96c((int)param_1);
    uVar6 = extraout_ECX_02;
    uVar8 = extraout_EDX_02;
  }
  FUN_0046adbc((int)param_1,CONCAT31((int3)((uint)uVar8 >> 8),1),uVar6);
  if (*(char *)((int)param_1 + 0x99) != '\0') {
    FUN_00482958(param_1,param_1[9]);
  }
  FUN_00482cd0((int)param_1,'\0');
  if (*(char *)((int)param_1 + 0x196) != '\0') {
    FUN_00485174((int)param_1,'\x01');
    uVar6 = FUN_00485250((int)param_1);
    FUN_0048544c((int)param_1,(char)uVar6);
  }
  FUN_00484154((int)param_1);
  thunk_FUN_00476db8(param_1[0x53]);
  (**(code **)(*param_1 + 0x204))();
  if (param_1[0x1b] != 0) {
    iVar7 = FUN_00484480((int)param_1,(undefined4 *)param_1[0x1b],(char)param_1[0x23]);
    param_1[0x5a] = iVar7;
  }
  if (*(short *)((int)param_1 + 0x146) != 0) {
    iVar7 = FUN_0048450c((int)param_1);
    param_1[0x5b] = iVar7;
  }
  if ((char)param_1[0x26] != '\0') {
    FUN_00484384((int)param_1);
  }
  return;
}


