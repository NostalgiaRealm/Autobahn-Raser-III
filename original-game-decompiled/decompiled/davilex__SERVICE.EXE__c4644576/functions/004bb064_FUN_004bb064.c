
/* ==== FUN_004bb064 @ 004bb064 ==== 
 * signature: undefined FUN_004bb064(void)
 * body: 004bb064-004bb0b3
 */

void FUN_004bb064(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined *puStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = (undefined1 *)0x4bb070;
  uStack_8 = param_3;
  FUN_004066b4(param_5);
  puStack_10 = &UNK_004bb0b4;
  puStack_14 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_14;
  puStack_c = &stack0xfffffffc;
  FUN_00406654((int *)(*(int *)(param_4 + 0xc) + 0x2dc));
  piVar1 = param_5;
  (**(code **)(*param_5 + 0x18))();
  uStack_8 = 0;
  *in_FS_OFFSET = piVar1;
  puStack_14 = &UNK_004bb0bb;
  FUN_00406654((int *)&param_5);
  return;
}


