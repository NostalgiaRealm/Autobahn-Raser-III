
/* ==== FUN_004b3db0 @ 004b3db0 ==== 
 * signature: undefined __register FUN_004b3db0(int param_1, int * param_2)
 * body: 004b3db0-004b3e8f
 */

void FUN_004b3db0(int param_1,int *param_2)

{
  uint uVar1;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  local_14 = 0;
  pcStack_18 = (code *)0x4b3dc9;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_1);
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  FUN_00403ec8(&local_14,local_8);
  local_10 = 0;
  do {
    uVar1 = FUN_004040ac(local_14);
    if (uVar1 == local_10) {
      FUN_00403ec8(local_c,local_14);
      *in_FS_OFFSET = uStack_20;
      pcStack_18 = FUN_004b3e97;
      pcStack_1c = (code *)0x4b3e87;
      FUN_00403e30(&local_14);
      pcStack_1c = (code *)0x4b3e8f;
      FUN_00403e30(&local_8);
      return;
    }
    bVar3 = SCARRY4(local_10,1);
    local_10 = local_10 + 1;
    if (bVar3) {
      thunk_FUN_00402890(uVar1);
    }
    uVar1 = local_10 - 1;
    iVar2 = local_14;
    if (*(uint *)(local_14 + -4) <= uVar1) {
      uVar1 = thunk_FUN_00402890(uVar1);
      iVar2 = extraout_EDX;
    }
    if (*(char *)(iVar2 + uVar1) == '\\') goto LAB_004b3e3f;
    uVar1 = local_10 - 1;
    iVar2 = local_14;
    if (*(uint *)(local_14 + -4) <= uVar1) {
      uVar1 = thunk_FUN_00402890(uVar1);
      iVar2 = extraout_EDX_00;
    }
    if (*(char *)(iVar2 + uVar1) == '{') goto LAB_004b3e3f;
    uVar1 = local_10 - 1;
    iVar2 = local_14;
    if (*(uint *)(local_14 + -4) <= uVar1) {
      uVar1 = thunk_FUN_00402890(uVar1);
      iVar2 = extraout_EDX_01;
    }
    if (*(char *)(iVar2 + uVar1) == '}') {
LAB_004b3e3f:
      uVar1 = FUN_00404338((undefined4 *)&DAT_004b3ea4,&local_14,local_10);
      bVar3 = SCARRY4(local_10,1);
      local_10 = local_10 + 1;
      if (bVar3) {
        thunk_FUN_00402890(uVar1);
      }
    }
  } while( true );
}


