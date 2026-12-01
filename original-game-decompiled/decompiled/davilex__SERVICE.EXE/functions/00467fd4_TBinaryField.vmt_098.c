
/* ==== TBinaryField.vmt_098 @ 00467fd4 ==== 
 * signature: undefined TBinaryField.vmt_098(void)
 * body: 00467fd4-004680a4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBinaryField_vmt_098(int *param_1,undefined *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar1 = (**(code **)(*param_1 + 100))();
  uVar2 = FUN_004040ac((int)param_2);
  if ((uVar1 & 0xffff) == uVar2) {
    FUN_00403ec8((int *)&puStack_8,(int)param_2);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 100))();
    FUN_004043dc((int *)&puStack_8,uVar1 & 0xffff);
    uVar1 = (**(code **)(*param_1 + 100))();
    puVar3 = (undefined4 *)FUN_00404270(puStack_8);
    FUN_00402ea0(puVar3,uVar1 & 0xffff,0);
    uVar1 = (**(code **)(*param_1 + 100))();
    iVar4 = FUN_004040ac((int)param_2);
    if ((int)(uVar1 & 0xffff) < iVar4) {
      uVar1 = (**(code **)(*param_1 + 100))();
      uVar1 = uVar1 & 0xffff;
    }
    else {
      uVar1 = FUN_004040ac((int)param_2);
    }
    puVar3 = (undefined4 *)FUN_00404270(puStack_8);
    puVar5 = (undefined4 *)FUN_00404270(param_2);
    FUN_00402a98(puVar5,puVar3,uVar1);
  }
  puVar6 = FUN_00404270(puStack_8);
  FUN_00465bf8((int)param_1,puVar6);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004680ac;
  pcStack_1c = (code *)0x4680a4;
  FUN_00403e30((int *)&puStack_8);
  return;
}


