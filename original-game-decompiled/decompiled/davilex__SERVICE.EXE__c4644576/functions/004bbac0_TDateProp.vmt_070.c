
/* ==== TDateProp.vmt_070 @ 004bbac0 ==== 
 * signature: undefined TDateProp.vmt_070(void)
 * body: 004bbac0-004bbb53;004bbb87-004bbb9a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

char TDateProp_vmt_070(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  
  if (*(double *)(param_1 + 0xe) == (double)CONCAT44(param_5,param_4)) {
    puStack_28 = (undefined1 *)0x4bbae2;
    cVar1 = (**(code **)(*param_1 + 0x4c))();
    if (cVar1 != '\0') {
      puStack_28 = (undefined1 *)0x4bbaee;
      cVar1 = (**(code **)(*param_1 + 0x50))();
      if (cVar1 == '\0') {
        cVar1 = '\0';
        goto LAB_004bbaf8;
      }
    }
  }
  cVar1 = '\x01';
LAB_004bbaf8:
  if (cVar1 != '\0') {
    param_1[0xe] = param_4;
    param_1[0xf] = param_5;
    puStack_28 = (undefined1 *)0x4bbb34;
    FUN_004984c4((int)param_1);
    pcStack_2c = thunk_FUN_00403794;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    FUN_0047a8f4(param_1);
    *in_FS_OFFSET = uStack_30;
    puStack_28 = (undefined1 *)0x4bbb8f;
    FUN_0047a850(param_1);
  }
  return cVar1;
}


