
/* ==== FUN_0040d62c @ 0040d62c ==== 
 * signature: undefined __register FUN_0040d62c(void)
 * body: 0040d62c-0040d6ec
 */

void FUN_0040d62c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004065fc((undefined4 *)PTR_PTR_00524294,(int *)&local_8);
  DAT_00525600 = FUN_0040cdec((int *)&DAT_00408778,'\x01',local_8);
  FUN_004065fc((undefined4 *)PTR_PTR_005244c8,(int *)&local_c);
  DAT_00525604 = FUN_0040cdec((int *)&DAT_00408c00,'\x01',local_c);
  *(code **)PTR_DAT_00524194 = FUN_0040d178;
  *(code **)PTR_DAT_00524330 = FUN_0040d61c;
  *(undefined **)PTR_DAT_00524268 = &DAT_00408660;
  *(code **)PTR_DAT_00524308 = FUN_0040d340;
  *(code **)PTR_DAT_00524340 = FUN_0040d520;
  *(code **)PTR_DAT_00524508 = FUN_0040d278;
  *(code **)PTR_DAT_00524174 = FUN_0040d294;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040d6f4;
  pcStack_14 = (code *)0x40d6ec;
  FUN_00403efc((int *)&local_c,2);
  return;
}


