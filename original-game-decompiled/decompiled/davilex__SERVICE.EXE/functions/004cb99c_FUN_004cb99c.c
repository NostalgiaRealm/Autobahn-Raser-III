
/* ==== FUN_004cb99c @ 004cb99c ==== 
 * signature: undefined __register FUN_004cb99c(int * param_1, char * param_2, int param_3)
 * body: 004cb99c-004cbac8
 */

void FUN_004cb99c(int *param_1,char *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint extraout_ECX;
  int iVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  int *in_FS_OFFSET;
  int *piVar4;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  char *local_c;
  int *local_8;
  
  local_1c = 0;
  local_20 = 0;
  local_14 = (undefined4 *)0x0;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  FUN_00404260(local_10);
  iVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffd0;
  local_18 = FUN_00404394(local_c,(char *)*local_8);
  while (local_18 != 0) {
    piVar4 = &local_1c;
    uVar2 = local_18 - 1;
    if (SBORROW4(local_18,1)) {
      thunk_FUN_00402890((uint)piVar4);
      uVar2 = extraout_ECX;
    }
    FUN_004042b0(*local_8,1,uVar2,piVar4);
    piVar4 = &local_20;
    uVar2 = FUN_004040ac((int)local_c);
    iVar3 = local_18 + -1;
    if (SBORROW4(local_18,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
      iVar3 = extraout_EDX;
    }
    uVar1 = uVar2 + iVar3;
    if (SCARRY4(uVar2,iVar3)) {
      uVar1 = thunk_FUN_00402890(uVar1);
    }
    iVar3 = FUN_004040ac(*local_8);
    uVar2 = iVar3 - uVar1;
    if (SBORROW4(iVar3,uVar1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    uVar1 = FUN_004040ac((int)local_c);
    iVar3 = uVar1 + local_18;
    if (SCARRY4(uVar1,local_18)) {
      thunk_FUN_00402890(uVar1);
      iVar3 = extraout_EDX_00;
    }
    FUN_004042b0(*local_8,iVar3,uVar2,piVar4);
    iVar3 = local_20;
    FUN_0040416c((int *)&local_14,3);
    FUN_00403e84(local_8,local_14);
    local_18 = FUN_00404394(local_c,(char *)*local_8);
  }
  *in_FS_OFFSET = iVar3;
  FUN_00403e54(&local_20,2);
  FUN_00403e54((int *)&local_14,3);
  return;
}


