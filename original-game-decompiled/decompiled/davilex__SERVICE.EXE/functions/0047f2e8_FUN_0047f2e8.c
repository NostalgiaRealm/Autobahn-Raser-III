
/* ==== FUN_0047f2e8 @ 0047f2e8 ==== 
 * signature: undefined __register FUN_0047f2e8(int param_1, int param_2)
 * body: 0047f2e8-0047f334
 */

void FUN_0047f2e8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x47f2fd;
  puVar1 = (undefined4 *)FUN_00412384(*(int *)(param_1 + 4));
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (puVar1[2] == 0) {
    *(undefined1 *)(param_2 + 0x41) = 1;
  }
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00411d24(puVar1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0047f33c;
  pcStack_14 = (code *)0x47f334;
  FUN_004123e8(*(int *)(param_1 + 4));
  return;
}


