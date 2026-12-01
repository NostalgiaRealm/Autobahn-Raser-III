
/* ==== TDateProp.vmt_070 @ 00495240 ==== 
 * signature: undefined TDateProp.vmt_070(void)
 * body: 00495240-004952d3;00495307-0049531a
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
  
  if (*(double *)(param_1 + 0xc) == (double)CONCAT44(param_5,param_4)) {
    puStack_28 = (undefined1 *)0x495262;
    cVar1 = (**(code **)(*param_1 + 0x4c))();
    if (cVar1 != '\0') {
      puStack_28 = (undefined1 *)0x49526e;
      cVar1 = (**(code **)(*param_1 + 0x50))();
      if (cVar1 == '\0') {
        cVar1 = '\0';
        goto LAB_00495278;
      }
    }
  }
  cVar1 = '\x01';
LAB_00495278:
  if (cVar1 != '\0') {
    param_1[0xc] = param_4;
    param_1[0xd] = param_5;
    puStack_28 = (undefined1 *)0x4952b4;
    FUN_0048e4bc((int)param_1);
    pcStack_2c = thunk_FUN_0040379c;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    FUN_00473610(param_1);
    *in_FS_OFFSET = uStack_30;
    puStack_28 = (undefined1 *)0x49530f;
    FUN_0047356c(param_1);
  }
  return cVar1;
}


