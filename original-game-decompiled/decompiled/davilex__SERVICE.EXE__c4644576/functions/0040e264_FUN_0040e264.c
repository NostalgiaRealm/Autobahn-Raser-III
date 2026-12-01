
/* ==== FUN_0040e264 @ 0040e264 ==== 
 * signature: undefined __register FUN_0040e264(void)
 * body: 0040e264-0040e2ad
 */

void FUN_0040e264(void)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_004065fc((undefined4 *)PTR_PTR_00524224,(int *)&local_8);
  piVar1 = FUN_0040cdec((int *)&DAT_00408660,'\x01',local_8);
  FUN_00403954(piVar1);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0040e2b5;
  pcStack_10 = (code *)0x40e2ad;
  FUN_00403ed8((int *)&local_8);
  return;
}


