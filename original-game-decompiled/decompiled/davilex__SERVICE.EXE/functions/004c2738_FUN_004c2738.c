
/* ==== FUN_004c2738 @ 004c2738 ==== 
 * signature: undefined __register FUN_004c2738(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004c2738-004c27a8
 */

void FUN_004c2738(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_c;
  int local_8;
  
  pcStack_10 = (code *)0x4c274d;
  local_8 = param_1;
  local_c = FUN_0046f174((int *)FUN_004b3d4c,'\x01',param_3);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  cVar1 = FUN_004b3ea8((int)local_c,*(undefined **)(local_8 + 0x40));
  if (cVar1 == '\0') {
    FUN_00406310((undefined4 *)PTR_PTR_0050a948,(int *)(local_8 + 0x44));
  }
  else {
    FUN_00403e84((int *)(local_8 + 0x44),(undefined4 *)local_c[3]);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004c27b0;
  pcStack_14 = (code *)0x4c27a8;
  FUN_00403220(local_c);
  return;
}


