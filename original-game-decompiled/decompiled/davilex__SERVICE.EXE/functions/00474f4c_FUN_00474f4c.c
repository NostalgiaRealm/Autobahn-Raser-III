
/* ==== FUN_00474f4c @ 00474f4c ==== 
 * signature: undefined __register FUN_00474f4c(int * param_1, int param_2)
 * body: 00474f4c-00475002
 */

void FUN_00474f4c(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte local_114 [256];
  int local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_11c = thunk_FUN_004038d4;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  pcVar1 = (code *)&stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (-1 < param_2) {
    iVar2 = FUN_00474e14((int)param_1);
    pcVar1 = pcStack_118;
    if (local_c < iVar2) goto LAB_00474fd1;
  }
  pcStack_118 = pcVar1;
  FUN_00403168(*local_8,local_114);
  FUN_00402d08(local_114,&DAT_00475014);
  FUN_00402d08(local_114,(byte *)"\rInvalid index");
  FUN_00404050(&local_14,local_114);
  FUN_00403e14(local_14);
LAB_00474fd1:
  piVar3 = (int *)(**(code **)(*(int *)local_8[1] + 0x18))((int *)local_8[1],local_c);
  local_10 = FUN_004033b0(piVar3,(int)&DAT_00487c40);
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_0047500a;
  pcStack_11c = (code *)0x475002;
  FUN_00403e30(&local_14);
  return;
}


