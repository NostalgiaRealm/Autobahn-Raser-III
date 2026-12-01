
/* ==== FUN_004a5f7c @ 004a5f7c ==== 
 * signature: undefined FUN_004a5f7c(void)
 * body: 004a5f7c-004a5fba
 */

void FUN_004a5f7c(undefined4 param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int iStack_8;
  
  puStack_10 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_14 = &UNK_004a5fbb;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004a5fc8(param_1,&iStack_8);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_004a5fc2;
  puStack_14 = (undefined *)0x4a5fba;
  FUN_00403c5c(&iStack_8);
  return;
}


