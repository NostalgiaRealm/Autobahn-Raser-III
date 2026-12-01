
/* ==== FUN_0042c4d4 @ 0042c4d4 ==== 
 * signature: undefined FUN_0042c4d4(void)
 * body: 0042c4d4-0042c528
 */

void FUN_0042c4d4(int param_1,int *param_2)

{
  HANDLE pvVar1;
  HANDLE pvVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x42c4e7;
  FUN_0042c248(param_1);
  puStack_18 = &UNK_0042c529;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  pvVar1 = GetClipboardData(3);
  pvVar2 = GetClipboardData(9);
  (**(code **)(*param_2 + 0x58))(param_2,CONCAT22(extraout_var,3),pvVar1);
  *in_FS_OFFSET = pvVar2;
  puStack_18 = &UNK_0042c530;
  uStack_1c = 0x42c528;
  FUN_0042c21c(param_1);
  return;
}


