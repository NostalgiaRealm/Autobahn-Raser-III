
/* ==== FUN_004149a0 @ 004149a0 ==== 
 * signature: undefined __register FUN_004149a0(int * param_1, int * param_2, int param_3)
 * body: 004149a0-00414a42
 */

void FUN_004149a0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_14;
  
  if (param_3 == 0) {
    pcStack_28 = (code *)0x4149bf;
    FUN_004148ec(param_2,0);
    pcStack_28 = (code *)0x4149c7;
    param_3 = FUN_004148f8(param_2);
  }
  local_14 = param_3;
  if (0xf000 < param_3) {
    local_14 = 0xf000;
  }
  pcStack_28 = (code *)0x4149e8;
  iVar1 = FUN_004027dc(local_14);
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  for (; param_3 != 0; param_3 = param_3 - iVar2) {
    iVar2 = param_3;
    if (local_14 < param_3) {
      iVar2 = local_14;
    }
    FUN_00414930(param_2,iVar1,iVar2);
    FUN_00414968(param_1,iVar1,iVar2);
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00414a4a;
  pcStack_2c = (code *)0x414a42;
  FUN_004027f4(iVar1);
  return;
}


