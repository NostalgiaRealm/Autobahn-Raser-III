
/* ==== FUN_004152ac @ 004152ac ==== 
 * signature: undefined __register FUN_004152ac(void)
 * body: 004152ac-004152e9
 */

void FUN_004152ac(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00406310((undefined4 *)PTR_PTR_0050a854,(int *)&local_8);
  FUN_00415294(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004152f1;
  pcStack_10 = (code *)0x4152e9;
  FUN_00403e30((int *)&local_8);
  return;
}


