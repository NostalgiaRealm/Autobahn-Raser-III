
/* ==== FUN_004cc43c @ 004cc43c ==== 
 * signature: undefined FUN_004cc43c(void)
 * body: 004cc43c-004cc476
 */

void FUN_004cc43c(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &stack0xfffffffc;
  puStack_10 = &UNK_004cc477;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  uStack_8 = param_1;
  FUN_004cb928(param_1);
  FUN_004cc3a8(uStack_8);
  puVar1 = puStack_c;
  *in_FS_OFFSET = uStack_14;
  puStack_c = &UNK_004cc47e;
  puStack_10 = (undefined *)0x4cc476;
  FUN_004cb950(uStack_8,uStack_14,puVar1);
  return;
}


