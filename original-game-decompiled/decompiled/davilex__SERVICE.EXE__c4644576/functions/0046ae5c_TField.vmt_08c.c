
/* ==== TField.vmt_08c @ 0046ae5c ==== 
 * signature: undefined __register TField.vmt_08c(int * param_1, undefined2 * param_2)
 * body: 0046ae5c-0046af15
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_08c(int *param_1,undefined2 *param_2)

{
  bool bVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined2 extraout_var;
  LONG LVar4;
  int iVar5;
  LONG extraout_ECX;
  int *in_FS_OFFSET;
  int iVar6;
  int iStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_10 = 0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_0040391c;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  bVar1 = FUN_0040597c((int)param_2);
  if (bVar1) {
    uVar2 = FUN_004058f4((int)param_2);
    if (CONCAT22(extraout_var,uVar2) == 1) {
      uVar3 = FUN_00405788(param_2);
      if ((uVar3 & 0xfff) == 0x11) {
        LVar4 = FUN_00405910((int)param_2,1,extraout_ECX);
        iVar6 = 0x46aeba;
        iVar5 = (**(code **)(*param_1 + 0x68))();
        if (LVar4 <= iVar5) goto LAB_0046aef0;
      }
    }
  }
  iVar6 = 0;
  FUN_0046a760((int)param_1,&local_10);
  local_c = local_10;
  local_8 = 0xb;
  FUN_004065fc((undefined4 *)PTR_PTR_005244bc,&local_14);
  FUN_00468298(local_14,&local_c,0,iVar6);
LAB_0046aef0:
  FUN_0046af34((int)param_1,param_2,0);
  *in_FS_OFFSET = iVar6;
  pcStack_28 = FUN_0046af1d;
  iStack_2c = 0x46af15;
  FUN_00403efc(&local_14,2);
  return;
}


