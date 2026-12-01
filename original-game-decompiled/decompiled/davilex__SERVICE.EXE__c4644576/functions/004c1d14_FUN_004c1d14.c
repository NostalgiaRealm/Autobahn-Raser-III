
/* ==== FUN_004c1d14 @ 004c1d14 ==== 
 * signature: undefined __register FUN_004c1d14(char * param_1, int * param_2)
 * body: 004c1d14-004c1e0b
 */

void FUN_004c1d14(char *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  char *extraout_EDX;
  char *pcVar3;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_10;
  int *local_c;
  char *local_8;
  
  pcStack_14 = (code *)0x4c1d28;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004043bc((int *)&local_8,1,10);
  iVar1 = 0;
  pcVar3 = local_8;
  if (*(int *)(local_8 + -4) == 0) {
    iVar1 = thunk_FUN_00402868(0);
    pcVar3 = extraout_EDX;
  }
  if (pcVar3[iVar1] == '\"') {
    FUN_004043bc((int *)&local_8,1,1);
    local_10 = FUN_00404460("\"",local_8);
    if (local_10 < 1) {
      FUN_00403ed8(local_c);
    }
    else {
      uVar2 = local_10 - 1;
      piVar4 = local_c;
      if (SBORROW4(local_10,1)) {
        thunk_FUN_00402868((uint)local_c);
        uVar2 = extraout_ECX;
      }
      FUN_0040437c((int)local_8,1,uVar2,piVar4);
    }
  }
  else {
    local_10 = FUN_00404460(" ",local_8);
    if (local_10 < 1) {
      FUN_00403f2c(local_c,(undefined4 *)local_8);
    }
    else {
      uVar2 = local_10 - 1;
      piVar4 = local_c;
      if (SBORROW4(local_10,1)) {
        thunk_FUN_00402868((uint)local_c);
        uVar2 = extraout_ECX_00;
      }
      FUN_0040437c((int)local_8,1,uVar2,piVar4);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004c1e13;
  pcStack_18 = (code *)0x4c1e0b;
  FUN_00403ed8((int *)&local_8);
  return;
}


