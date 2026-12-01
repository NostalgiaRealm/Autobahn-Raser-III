
/* ==== TDataSet.vmt_134 @ 00472ad8 ==== 
 * signature: undefined __register TDataSet.vmt_134(int param_1, undefined1 param_2, int * param_3, VARIANT * param_4)
 * body: 00472ad8-00472b38;00472b40-00472b54
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_134(int param_1,undefined1 param_2,int *param_3,VARIANT *param_4)

{
  undefined1 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if ((*(char *)((int)param_3 + 0x36) != '\0') && (*(char *)((int)param_3 + 0x36) != '\x03')) {
    puStack_18 = (undefined1 *)0x472b4d;
    FUN_00404dc8(param_4,(VARIANTARG *)PTR_DAT_0052419c);
    return;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x8d);
  *(undefined1 *)(param_1 + 0x8d) = param_2;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_3 + 0x5c))(param_3,param_4);
  *in_FS_OFFSET = uStack_20;
  *(undefined1 *)(param_1 + 0x8d) = uVar1;
  return;
}


