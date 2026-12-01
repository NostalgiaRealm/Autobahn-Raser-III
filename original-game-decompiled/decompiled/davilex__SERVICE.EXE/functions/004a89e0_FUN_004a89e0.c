
/* ==== FUN_004a89e0 @ 004a89e0 ==== 
 * signature: undefined __register FUN_004a89e0(char * param_1, int param_2)
 * body: 004a89e0-004a8b99
 */

void FUN_004a89e0(char *param_1,int param_2)

{
  uint uVar1;
  uint extraout_ECX;
  int iVar2;
  int extraout_ECX_00;
  uint uVar3;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  int extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  char *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_18 = 0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_00404394("<",param_1);
  if (local_10 < 1) {
    local_10 = FUN_00404394("(",local_8);
    if (local_10 < 1) {
      FUN_00404088((undefined1 *)(local_c + 0x104),(undefined4 *)local_8,0xff);
      *(undefined1 *)(local_c + 4) = 0;
    }
    else {
      piVar4 = &local_18;
      uVar1 = local_10 - 1;
      if (SBORROW4(local_10,1)) {
        thunk_FUN_00402890((uint)piVar4);
        uVar1 = extraout_ECX_03;
      }
      FUN_004042b0((int)local_8,1,uVar1,piVar4);
      FUN_004a877c(local_18,(int *)&local_14);
      FUN_00404088((undefined1 *)(local_c + 0x104),local_14,0xff);
      piVar4 = &local_18;
      uVar1 = FUN_004040ac((int)local_8);
      iVar2 = uVar1 - local_10;
      if (SBORROW4(uVar1,local_10)) {
        uVar1 = thunk_FUN_00402890(uVar1);
        iVar2 = extraout_ECX_04;
      }
      uVar3 = iVar2 - 1;
      if (SBORROW4(iVar2,1)) {
        uVar1 = thunk_FUN_00402890(uVar1);
        uVar3 = extraout_ECX_05;
      }
      iVar2 = local_10 + 1;
      if (SCARRY4(local_10,1)) {
        thunk_FUN_00402890(uVar1);
        uVar3 = extraout_ECX_06;
        iVar2 = extraout_EDX_00;
      }
      FUN_004042b0((int)local_8,iVar2,uVar3,piVar4);
      FUN_004a877c(local_18,(int *)&local_14);
      FUN_00404088((undefined1 *)(local_c + 4),local_14,0xff);
    }
  }
  else {
    piVar4 = &local_18;
    uVar1 = local_10 - 1;
    if (SBORROW4(local_10,1)) {
      thunk_FUN_00402890((uint)piVar4);
      uVar1 = extraout_ECX;
    }
    FUN_004042b0((int)local_8,1,uVar1,piVar4);
    FUN_004a877c(local_18,(int *)&local_14);
    FUN_00404088((undefined1 *)(local_c + 4),local_14,0xff);
    piVar4 = &local_18;
    uVar1 = FUN_004040ac((int)local_8);
    iVar2 = uVar1 - local_10;
    if (SBORROW4(uVar1,local_10)) {
      uVar1 = thunk_FUN_00402890(uVar1);
      iVar2 = extraout_ECX_00;
    }
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar1 = thunk_FUN_00402890(uVar1);
      uVar3 = extraout_ECX_01;
    }
    iVar2 = local_10 + 1;
    if (SCARRY4(local_10,1)) {
      thunk_FUN_00402890(uVar1);
      uVar3 = extraout_ECX_02;
      iVar2 = extraout_EDX;
    }
    FUN_004042b0((int)local_8,iVar2,uVar3,piVar4);
    FUN_004a877c(local_18,(int *)&local_14);
    FUN_00404088((undefined1 *)(local_c + 0x104),local_14,0xff);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004a8ba1;
  pcStack_20 = (code *)0x4a8b99;
  FUN_00403e54(&local_18,2);
  return;
}


