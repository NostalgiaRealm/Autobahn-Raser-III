
/* ==== FUN_00409564 @ 00409564 ==== 
 * signature: undefined __register FUN_00409564(void)
 * body: 00409564-0040961d
 */

void FUN_00409564(void)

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
  FUN_00404738((undefined4 *)PTR_PTR_0041034c,(int *)&local_8);
  DAT_004115f4 = FUN_00408f0c((int *)&DAT_00405a2c,'\x01',local_8);
  FUN_00404738((undefined4 *)PTR_PTR_00410400,(int *)&local_8);
  DAT_004115f8 = FUN_00408f0c((int *)&DAT_00405eb4,'\x01',local_8);
  *(code **)PTR_DAT_00410318 = FUN_004090b8;
  *(code **)PTR_DAT_00410384 = FUN_00409554;
  *(undefined **)PTR_DAT_00410340 = &DAT_00405968;
  *(code **)PTR_DAT_0041037c = FUN_004092c0;
  *(code **)PTR_DAT_00410388 = FUN_00409488;
  *(code **)PTR_DAT_00410414 = FUN_004091b8;
  *(code **)PTR_DAT_0041030c = FUN_004091d4;
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00409625;
  pcStack_10 = (code *)0x40961d;
  FUN_00403358((int *)&local_8);
  return;
}


