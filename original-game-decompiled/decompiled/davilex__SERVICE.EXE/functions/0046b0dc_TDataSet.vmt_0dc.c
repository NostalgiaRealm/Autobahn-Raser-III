
/* ==== TDataSet.vmt_0dc @ 0046b0dc ==== 
 * signature: undefined __register TDataSet.vmt_0dc(int param_1, undefined1 param_2, int * param_3, VARIANT * param_4)
 * body: 0046b0dc-0046b13c;0046b144-0046b158
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_0dc(int param_1,undefined1 param_2,int *param_3,VARIANT *param_4)

{
  undefined1 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if ((*(char *)((int)param_3 + 0x32) != '\0') && (*(char *)((int)param_3 + 0x32) != '\x03')) {
    puStack_18 = (undefined1 *)0x46b151;
    FUN_00404c78(param_4,(VARIANTARG *)PTR_DAT_0050a504);
    return;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x8d);
  *(undefined1 *)(param_1 + 0x8d) = param_2;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_3 + 0x5c))(param_3,param_4);
  *in_FS_OFFSET = uStack_20;
  *(undefined1 *)(param_1 + 0x8d) = uVar1;
  return;
}


