
/* ==== FUN_00457340 @ 00457340 ==== 
 * signature: undefined FUN_00457340(void)
 * body: 00457340-00457369;00457383-00457388
 */

void FUN_00457340(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x30))();
  *in_FS_OFFSET = uStack_20;
  return;
}


