
/* ==== TDBDataSet.vmt_038 @ 0048f104 ==== 
 * signature: undefined TDBDataSet.vmt_038(void)
 * body: 0048f104-0048f1b3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDBDataSet_vmt_038(int *param_1,undefined *param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int *in_FS_OFFSET;
  int *piVar2;
  code *pcStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int iStack_18;
  undefined1 uStack_11;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_28 = (undefined1 *)0x48f12a;
  iStack_c = param_3;
  piStack_8 = param_1;
  uStack_11 = (**(code **)(*param_1 + 0x268))(param_1,10,1);
  pcStack_2c = thunk_FUN_0040391c;
  pcStack_30 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_30;
  if (param_4 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
    puStack_28 = &stack0xfffffffc;
    uStack_10 = FUN_00489fe8((int *)piStack_8[0x8b],param_2,iStack_c,0,'\x01');
  }
  else {
    piVar2 = &iStack_18;
    puStack_28 = &stack0xfffffffc;
    uStack_10 = FUN_00489fe8((int *)piStack_8[0x8b],param_2,iStack_c,(int)piVar2,'\x01');
    piVar1 = TDBDataSet_vmt_02c((int *)&PTR_TPersistent_vmt_000_00486138,'\x01',(int *)0x0);
    *param_4 = piVar1;
    FUN_0048e9f8(piVar1,iStack_18);
  }
  *in_FS_OFFSET = (int)piVar2;
  pcStack_30 = FUN_0048f1bb;
  (**(code **)(*piStack_8 + 0x268))(piStack_8,10,uStack_11);
  return;
}


