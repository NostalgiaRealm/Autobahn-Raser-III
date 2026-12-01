
/* ==== FUN_0040beb0 @ 0040beb0 ==== 
 * signature: undefined4 __register FUN_0040beb0(void)
 * body: 0040beb0-0040bee1;0040bef3-0040befc
 */

undefined4 FUN_0040beb0(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = &stack0xfffffffc;
  pcStack_28 = thunk_FUN_00402bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uVar1 = FUN_0040be68();
  *in_FS_OFFSET = uStack_2c;
  return uVar1;
}


