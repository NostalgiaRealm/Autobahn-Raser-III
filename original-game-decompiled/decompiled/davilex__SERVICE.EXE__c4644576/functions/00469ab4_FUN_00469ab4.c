
/* ==== FUN_00469ab4 @ 00469ab4 ==== 
 * signature: undefined __register FUN_00469ab4(int param_1, uint param_2, int param_3)
 * body: 00469ab4-00469b05
 */

void FUN_00469ab4(int param_1,uint param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  bVar1 = (byte)param_2 < 7;
  if ((byte)param_2 < 8) {
    bVar1 = (*(byte *)(param_1 + 0x18 + ((int)(param_2 & 0x7f) >> 3)) >> (param_2 & 7) & 1) != 0;
  }
  if (!bVar1) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524184,(int *)&local_8);
    FUN_004681ec(local_8,param_3);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00469b0d;
  pcStack_18 = (code *)0x469b05;
  FUN_00403ed8((int *)&local_8);
  return;
}


