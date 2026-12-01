
/* ==== FUN_00471c10 @ 00471c10 ==== 
 * signature: undefined __register FUN_00471c10(int * param_1)
 * body: 00471c10-00471cab
 */

void FUN_00471c10(int *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_118;
  code *pcStack_114;
  code *pcStack_110;
  byte local_10c [256];
  int local_c;
  int *local_8;
  
  pcStack_110 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_114 = thunk_FUN_004038d4;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  pcVar3 = (code *)&stack0xfffffffc;
  local_8 = param_1;
  if ((char)param_1[4] == '\0') {
    FUN_00403168(*param_1,local_10c);
    FUN_00402d08(local_10c,(byte *)"\t.Enable: ");
    FUN_00402d08(local_10c,&DAT_00471cc4);
    FUN_00404050(&local_c,local_10c);
    FUN_00403e14(local_c);
    pcVar3 = pcStack_110;
  }
  pcStack_110 = pcVar3;
  piVar1 = local_8 + 4;
  iVar2 = *piVar1;
  *(char *)piVar1 = (char)*piVar1 + -1;
  if ((char)iVar2 == '\0') {
    thunk_FUN_00402890((uint)local_8);
  }
  *in_FS_OFFSET = uStack_118;
  pcStack_110 = FUN_00471cb3;
  pcStack_114 = (code *)0x471cab;
  FUN_00403e30(&local_c);
  return;
}


