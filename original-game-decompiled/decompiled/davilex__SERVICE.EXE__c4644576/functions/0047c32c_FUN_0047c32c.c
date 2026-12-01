
/* ==== FUN_0047c32c @ 0047c32c ==== 
 * signature: undefined __register FUN_0047c32c(int * param_1, int param_2)
 * body: 0047c32c-0047c3e4
 */

void FUN_0047c32c(int *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  char *pcStack_130;
  undefined4 uStack_124;
  code *pcStack_120;
  undefined1 *puStack_11c;
  byte local_118 [256];
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  puStack_11c = &stack0xfffffffc;
  local_14 = 0;
  local_18 = 0;
  pcStack_120 = thunk_FUN_0040391c;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  puVar1 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (-1 < param_2) {
    iVar2 = FUN_0047c1e8((int)param_1);
    puVar1 = puStack_11c;
    if (local_c < iVar2) goto LAB_0047c3ae;
  }
  puStack_11c = puVar1;
  FUN_00403108(*local_8,local_118);
  FUN_004040fc(&local_18,local_118);
  pcStack_130 = "Invalid index";
  FUN_00404234(&local_14,3);
  FUN_00403ebc(local_14);
LAB_0047c3ae:
  piVar3 = (int *)(**(code **)(*(int *)local_8[1] + 0x18))((int *)local_8[1],local_c);
  local_10 = FUN_0040334c(piVar3,(int)&DAT_00491104);
  *in_FS_OFFSET = pcStack_130;
  FUN_00403efc(&local_18,2);
  return;
}


