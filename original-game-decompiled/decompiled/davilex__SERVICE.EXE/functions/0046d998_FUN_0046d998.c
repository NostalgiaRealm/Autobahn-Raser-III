
/* ==== FUN_0046d998 @ 0046d998 ==== 
 * signature: undefined __register FUN_0046d998(int * param_1)
 * body: 0046d998-0046dac6;0046db31-0046db66
 */

void FUN_0046d998(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  undefined4 *local_114;
  byte local_110 [256];
  int local_10;
  uint local_c;
  int *local_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_10 = 0;
  local_114 = (undefined4 *)0x0;
  pcStack_128 = thunk_FUN_004038d4;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  puStack_130 = (undefined1 *)0x46d9c8;
  local_8 = param_1;
  iVar1 = FUN_0046d5bc((int)param_1);
  local_c = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    puStack_130 = (undefined1 *)0x46d9d2;
    local_c = thunk_FUN_00402890(local_c);
  }
  while (-1 < (int)local_c) {
    pcStack_134 = thunk_FUN_004036cc;
    uStack_138 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_138;
    puStack_130 = &stack0xfffffffc;
    piVar2 = (int *)(**(code **)*local_8)(local_8,local_c);
    uVar3 = FUN_00403398(piVar2,(int)&DAT_0046d8c0);
    if ((char)uVar3 == '\0') {
      piVar2 = (int *)(**(code **)*local_8)(local_8,local_c);
      uVar3 = FUN_00403398(piVar2,(int)&DAT_0046d860);
      if ((char)uVar3 == '\0') {
        FUN_00403168(*local_8,local_110);
        FUN_00402d08(local_110,(byte *)"\n.Execute: ");
        FUN_00404050(&local_10,local_110);
        FUN_00406310((undefined4 *)PTR_PTR_0050a650,(int *)&local_114);
        FUN_004040b4(&local_10,local_114);
        FUN_00403e14(local_10);
      }
      else {
        piVar2 = (int *)(**(code **)*local_8)(local_8,local_c);
        iVar1 = FUN_004033b0(piVar2,(int)&DAT_0046d860);
        (**(code **)(iVar1 + 4))();
      }
    }
    else {
      piVar2 = (int *)(**(code **)*local_8)(local_8,local_c);
      iVar1 = FUN_004033b0(piVar2,(int)&DAT_0046d8c0);
      (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8));
    }
    *in_FS_OFFSET = uStack_138;
    bVar4 = SBORROW4(local_c,1);
    local_c = local_c - 1;
    if (bVar4) {
      puStack_130 = (undefined1 *)0x46db3c;
      thunk_FUN_00402890(0);
    }
  }
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_0046db6e;
  pcStack_128 = (code *)0x46db5e;
  FUN_00403e30((int *)&local_114);
  pcStack_128 = (code *)0x46db66;
  FUN_00403e30(&local_10);
  return;
}


