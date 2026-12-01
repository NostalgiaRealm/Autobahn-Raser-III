
/* ==== FUN_004fc298 @ 004fc298 ==== 
 * signature: undefined FUN_004fc298(void)
 * body: 004fc298-004fc2f7
 */

void FUN_004fc298(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  puStack_c = (undefined1 *)0x4fc2a7;
  iStack_8 = param_1;
  FUN_004fc184(param_1);
  puStack_10 = &UNK_004fc2f8;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  puStack_c = &stack0xfffffffc;
  FUN_0046f624(-0xb);
  FUN_004fb69c(iStack_8);
  FUN_004c975c(*(undefined4 *)(iStack_8 + 0x568),*(undefined4 *)(iStack_8 + 0x570));
  FUN_004fbdac(iStack_8);
  *in_FS_OFFSET = uStack_14;
  puStack_c = &UNK_004fc2ff;
  puStack_10 = (undefined *)0x4fc2f7;
  FUN_0046f638();
  return;
}


