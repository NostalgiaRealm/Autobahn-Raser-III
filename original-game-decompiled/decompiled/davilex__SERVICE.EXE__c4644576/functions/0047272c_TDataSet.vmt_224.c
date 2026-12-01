
/* ==== TDataSet.vmt_224 @ 0047272c ==== 
 * signature: undefined TDataSet.vmt_224(void)
 * body: 0047272c-004727d3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_224(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x472744;
  piVar1 = (int *)FUN_00472a94((int)param_1,param_2);
  pcStack_1c = (code *)0x47274f;
  uVar2 = FUN_0040334c(piVar1,(int)&PTR_TBlobField_vmt_000_00466360);
  pcStack_1c = (code *)0x47275d;
  piVar1 = (int *)(**(code **)(*param_1 + 0x210))(param_1,uVar2,0);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  iVar3 = FUN_004148f8(piVar1);
  if (0 < iVar3) {
    iVar4 = FUN_00405e1c(*param_3);
    if (iVar4 <= iVar3) {
      FUN_00405fd8(param_3,(int)FUN_004679dc,1);
    }
    (**(code **)(*piVar1 + 4))(piVar1,*param_3,iVar3);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004727db;
  pcStack_20 = (code *)0x4727d3;
  FUN_004031bc(piVar1);
  return;
}


