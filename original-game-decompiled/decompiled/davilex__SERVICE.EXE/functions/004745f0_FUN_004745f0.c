
/* ==== FUN_004745f0 @ 004745f0 ==== 
 * signature: undefined __register FUN_004745f0(int * param_1)
 * body: 004745f0-004746ee
 */

void FUN_004745f0(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte local_110 [256];
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  local_8 = param_1;
  if (param_1[0xc] == 0) {
    piVar2 = (int *)FUN_0048da78((int)param_1);
    iVar3 = FUN_0048c568(piVar2);
    if (*(char *)(iVar3 + 4) == '\0') {
      FUN_00403168(*local_8,local_110);
      FUN_00402d08(local_110,&DAT_00474700);
      FUN_00402d08(local_110,&DAT_00474714);
      FUN_00404050(&local_10,local_110);
      FUN_00403e14(local_10);
    }
    iVar3 = FUN_004745c8((int)local_8);
    iVar3 = (**(code **)(*(int *)(iVar3 + 0x30) + 0x28))(*(int *)(iVar3 + 0x30),1);
    local_8[0xc] = iVar3;
    iVar3 = FUN_0048da78((int)local_8);
    FUN_0048d6ec(*local_8,iVar3,local_8[0xc]);
    bVar1 = FUN_004747e4((int)local_8);
    if (bVar1) {
      FUN_0048c3b4((int *)local_8[0xc]);
      FUN_00474804((int)local_8,'\0');
    }
  }
  local_c = local_8[0xc];
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_004746f6;
  pcStack_118 = (code *)0x4746ee;
  FUN_00403e30(&local_10);
  return;
}


