
/* ==== FUN_0045a208 @ 0045a208 ==== 
 * signature: undefined FUN_0045a208(void)
 * body: 0045a208-0045a231;0045a24b-0045a250
 */

void FUN_0045a208(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x30))();
  *in_FS_OFFSET = uStack_20;
  return;
}


