
/* ==== FUN_00419130 @ 00419130 ==== 
 * signature: undefined __register FUN_00419130(int param_1, int param_2)
 * body: 00419130-0041918c
 */

void FUN_00419130(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a924,(int *)&local_8);
    TList_vmt_004(&PTR_TList_vmt_000_0041038c,local_8,param_2);
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  FUN_00411edc(*(int **)(param_1 + 0x10),param_2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00419194;
  pcStack_18 = (code *)0x41918c;
  FUN_00403e30((int *)&local_8);
  return;
}


