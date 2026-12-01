
/* ==== FUN_00479ef0 @ 00479ef0 ==== 
 * signature: undefined __register FUN_00479ef0(int * param_1)
 * body: 00479ef0-00479f8d
 */

void FUN_00479ef0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *in_FS_OFFSET;
  char *pcStack_128;
  undefined4 uStack_11c;
  code *pcStack_118;
  undefined1 *puStack_114;
  byte local_110 [256];
  int local_10;
  int local_c;
  int *local_8;
  
  puStack_114 = &stack0xfffffffc;
  local_c = 0;
  local_10 = 0;
  pcStack_118 = thunk_FUN_0040391c;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  puVar3 = &stack0xfffffffc;
  local_8 = param_1;
  if ((char)param_1[4] == '\0') {
    FUN_00403108(*param_1,local_110);
    FUN_004040fc(&local_10,local_110);
    pcStack_128 = "Unbalanced en/disable";
    FUN_00404234(&local_c,3);
    FUN_00403ebc(local_c);
    puVar3 = puStack_114;
  }
  puStack_114 = puVar3;
  piVar1 = local_8 + 4;
  iVar2 = *piVar1;
  *(char *)piVar1 = (char)*piVar1 + -1;
  if ((char)iVar2 == '\0') {
    thunk_FUN_00402868((uint)local_8);
  }
  *in_FS_OFFSET = pcStack_128;
  FUN_00403efc(&local_10,2);
  return;
}


