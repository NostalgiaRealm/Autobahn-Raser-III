
/* ==== FUN_0042c46c @ 0042c46c ==== 
 * signature: undefined FUN_0042c46c(void)
 * body: 0042c46c-0042c4c3
 */

void FUN_0042c46c(int param_1,int *param_2)

{
  HANDLE pvVar1;
  HANDLE pvVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x42c480;
  FUN_0042c248(param_1);
  puStack_1c = &UNK_0042c4c4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  pvVar1 = GetClipboardData(2);
  pvVar2 = GetClipboardData(9);
  (**(code **)(*param_2 + 0x58))(param_2,CONCAT22(extraout_var,2),pvVar1);
  *in_FS_OFFSET = pvVar2;
  puStack_1c = &UNK_0042c4cb;
  uStack_20 = 0x42c4c3;
  FUN_0042c21c(param_1);
  return;
}


