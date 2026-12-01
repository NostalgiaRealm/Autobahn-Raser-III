
/* ==== FUN_0040d5fc @ 0040d5fc ==== 
 * signature: undefined __register FUN_0040d5fc(void)
 * body: 0040d5fc-0040d639
 */

void FUN_0040d5fc(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_00402e18;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00404738((undefined4 *)PTR_PTR_0041040c,(int *)&local_8);
  FUN_0040d5e4(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0040d641;
  pcStack_10 = (code *)0x40d639;
  FUN_00403358((int *)&local_8);
  return;
}


