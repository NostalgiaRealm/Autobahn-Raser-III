
/* ==== FUN_004be0d8 @ 004be0d8 ==== 
 * signature: undefined __register FUN_004be0d8(char * param_1, int param_2)
 * body: 004be0d8-004be293
 */

void FUN_004be0d8(char *param_1,int param_2)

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
  int local_30;
  undefined4 *local_2c;
  int local_28;
  undefined4 *local_24;
  code **ppcVar4;
  int *piVar5;
  undefined4 *local_1c;
  code *local_18;
  code *local_14;
  int local_10;
  int local_c;
  char *local_8;
  
  local_14 = (code *)&stack0xfffffffc;
  local_10 = 5;
  do {
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  local_18 = thunk_FUN_0040391c;
  local_1c = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_1c;
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_00404460("<",param_1);
  if (local_10 < 1) {
    local_10 = FUN_00404460("(",local_8);
    if (local_10 < 1) {
      FUN_00404150((undefined1 *)(local_c + 0x104),(undefined4 *)local_8,0xff);
      *(undefined1 *)(local_c + 4) = 0;
    }
    else {
      piVar5 = &local_28;
      uVar1 = local_10 - 1;
      if (SBORROW4(local_10,1)) {
        local_24 = (undefined4 *)0x4be1d9;
        thunk_FUN_00402868((uint)piVar5);
        uVar1 = extraout_ECX_03;
      }
      local_24 = (undefined4 *)0x4be1e6;
      FUN_0040437c((int)local_8,1,uVar1,piVar5);
      FUN_004bde6c(local_28,(int *)&local_24);
      FUN_00404150((undefined1 *)(local_c + 0x104),local_24,0xff);
      piVar5 = &local_30;
      local_24 = (undefined4 *)0x4be212;
      uVar1 = FUN_00404174((int)local_8);
      iVar2 = uVar1 - local_10;
      if (SBORROW4(uVar1,local_10)) {
        local_24 = (undefined4 *)0x4be21e;
        uVar1 = thunk_FUN_00402868(uVar1);
        iVar2 = extraout_ECX_04;
      }
      uVar3 = iVar2 - 1;
      if (SBORROW4(iVar2,1)) {
        local_24 = (undefined4 *)0x4be228;
        uVar1 = thunk_FUN_00402868(uVar1);
        uVar3 = extraout_ECX_05;
      }
      iVar2 = local_10 + 1;
      if (SCARRY4(local_10,1)) {
        local_24 = (undefined4 *)0x4be235;
        thunk_FUN_00402868(uVar1);
        uVar3 = extraout_ECX_06;
        iVar2 = extraout_EDX_00;
      }
      local_24 = (undefined4 *)0x4be23d;
      FUN_0040437c((int)local_8,iVar2,uVar3,piVar5);
      FUN_004bde6c(local_30,(int *)&local_2c);
      FUN_00404150((undefined1 *)(local_c + 4),local_2c,0xff);
    }
  }
  else {
    ppcVar4 = &local_18;
    uVar1 = local_10 - 1;
    if (SBORROW4(local_10,1)) {
      local_24 = (undefined4 *)0x4be127;
      thunk_FUN_00402868((uint)ppcVar4);
      uVar1 = extraout_ECX;
    }
    local_24 = (undefined4 *)0x4be134;
    FUN_0040437c((int)local_8,1,uVar1,(int *)ppcVar4);
    FUN_004bde6c((int)local_18,(int *)&local_14);
    FUN_00404150((undefined1 *)(local_c + 4),(undefined4 *)local_14,0xff);
    piVar5 = (int *)&stack0xffffffe0;
    local_24 = (undefined4 *)0x4be15e;
    uVar1 = FUN_00404174((int)local_8);
    iVar2 = uVar1 - local_10;
    if (SBORROW4(uVar1,local_10)) {
      local_24 = (undefined4 *)0x4be16a;
      uVar1 = thunk_FUN_00402868(uVar1);
      iVar2 = extraout_ECX_00;
    }
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      local_24 = (undefined4 *)0x4be174;
      uVar1 = thunk_FUN_00402868(uVar1);
      uVar3 = extraout_ECX_01;
    }
    iVar2 = local_10 + 1;
    if (SCARRY4(local_10,1)) {
      local_24 = (undefined4 *)0x4be181;
      thunk_FUN_00402868(uVar1);
      uVar3 = extraout_ECX_02;
      iVar2 = extraout_EDX;
    }
    local_24 = (undefined4 *)0x4be189;
    FUN_0040437c((int)local_8,iVar2,uVar3,piVar5);
    FUN_004bde6c((int)piVar5,(int *)&local_1c);
    FUN_00404150((undefined1 *)(local_c + 0x104),local_1c,0xff);
  }
  *in_FS_OFFSET = local_1c;
  local_14 = FUN_004be29b;
  local_18 = (code *)0x4be293;
  FUN_00403efc(&local_30,8);
  return;
}


