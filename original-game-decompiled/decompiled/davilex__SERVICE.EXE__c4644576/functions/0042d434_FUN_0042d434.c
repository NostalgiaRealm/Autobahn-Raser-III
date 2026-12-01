
/* ==== FUN_0042d434 @ 0042d434 ==== 
 * signature: undefined FUN_0042d434(void)
 * body: 0042d434-0042d488
 */

void FUN_0042d434(int param_1,int *param_2)

{
  HANDLE pvVar1;
  HANDLE pvVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x42d447;
  FUN_0042d220(param_1);
  puStack_18 = &UNK_0042d489;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  pvVar1 = GetClipboardData(3);
  pvVar2 = GetClipboardData(9);
  (**(code **)(*param_2 + 0x58))(param_2,CONCAT22(extraout_var,3),pvVar1);
  *in_FS_OFFSET = pvVar2;
  puStack_18 = &UNK_0042d490;
  uStack_1c = 0x42d488;
  FUN_0042d1f4(param_1);
  return;
}


