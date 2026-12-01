
/* ==== TDataSet.vmt_130 @ 0046a418 ==== 
 * signature: undefined __register TDataSet.vmt_130(int * param_1, int param_2)
 * body: 0046a418-0046a530
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_130(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  byte local_110 [256];
  byte *local_10;
  undefined1 local_c;
  byte *local_8;
  
  local_8 = (byte *)0x0;
  piVar4 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffedc;
  if (param_2 == param_1[0x1e]) goto LAB_0046a51b;
  if (param_2 != 0) {
    if (param_1 == *(int **)(param_2 + 0x24)) {
LAB_0046a46b:
      FUN_00406310((undefined4 *)PTR_PTR_0050a7ec,(int *)&local_8);
      FUN_004632bc((undefined4 *)local_8,(int)param_1);
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_2 + 0x24) + 0xd0))();
      if (iVar2 != 0) {
        iVar2 = (**(code **)(**(int **)(param_2 + 0x24) + 0xd0))();
        if (param_1 == *(int **)(iVar2 + 0x24)) goto LAB_0046a46b;
      }
    }
  }
  if (param_2 != 0) {
    uVar3 = thunk_FUN_00403430(*param_1,*(int *)(*(int *)(param_2 + 0x24) + 0x80));
    if ((char)uVar3 == '\0') {
      piVar4 = param_1;
      FUN_00403168(*(int *)(*(int *)(param_2 + 0x24) + 0x80),local_110);
      local_10 = local_110;
      local_c = 4;
      FUN_00406310((undefined4 *)PTR_PTR_0050a910,(int *)&local_8);
      FUN_00463368(local_8,&local_10,0,(int)piVar4);
    }
  }
  bVar1 = TBDEDataSet_get_Active((int)param_1);
  uVar3 = extraout_ECX;
  if (bVar1) {
    FUN_0046a5c4(param_1);
    uVar3 = extraout_ECX_00;
  }
  if (param_1[0x1e] != 0) {
    FUN_00469af4(param_1[0x1e],0,uVar3);
    uVar3 = extraout_ECX_01;
  }
  param_1[0x1e] = param_2;
  if (param_2 != 0) {
    FUN_00469af4(param_2,(int)param_1,uVar3);
    bVar1 = TBDEDataSet_get_Active(*(int *)(param_2 + 0x24));
    if (bVar1) {
      FUN_0046a5b8(param_1);
    }
  }
LAB_0046a51b:
  *in_FS_OFFSET = piVar4;
  FUN_00403e30((int *)&local_8);
  return;
}


