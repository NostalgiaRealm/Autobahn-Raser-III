
/* ==== FUN_00444d04 @ 00444d04 ==== 
 * signature: undefined FUN_00444d04(void)
 * body: 00444d04-00444d2d;00444d47-00444d4c
 */

void FUN_00444d04(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x10))();
  *in_FS_OFFSET = uStack_20;
  return;
}


