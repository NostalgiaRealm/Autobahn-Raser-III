
/* ==== FUN_004cf1b4 @ 004cf1b4 ==== 
 * signature: undefined __register FUN_004cf1b4(int param_1, int * param_2)
 * body: 004cf1b4-004cf293
 */

void FUN_004cf1b4(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *extraout_EDX_01;
  undefined4 *puVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  local_14 = (undefined4 *)0x0;
  pcStack_18 = (code *)0x4cf1cd;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_1);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  FUN_00403f70((int *)&local_14,local_8);
  local_10 = 0;
  do {
    uVar1 = FUN_00404174((int)local_14);
    if (uVar1 == local_10) {
      FUN_00403f2c(local_c,local_14);
      *in_FS_OFFSET = uStack_20;
      pcStack_18 = FUN_004cf29b;
      pcStack_1c = (code *)0x4cf28b;
      FUN_00403ed8((int *)&local_14);
      pcStack_1c = (code *)0x4cf293;
      FUN_00403ed8(&local_8);
      return;
    }
    bVar3 = SCARRY4(local_10,1);
    local_10 = local_10 + 1;
    if (bVar3) {
      thunk_FUN_00402868(uVar1);
    }
    uVar1 = local_10 - 1;
    puVar2 = local_14;
    if ((uint)local_14[-1] <= uVar1) {
      uVar1 = thunk_FUN_00402868(uVar1);
      puVar2 = extraout_EDX;
    }
    if (*(char *)((int)puVar2 + uVar1) == '\\') goto LAB_004cf243;
    uVar1 = local_10 - 1;
    puVar2 = local_14;
    if ((uint)local_14[-1] <= uVar1) {
      uVar1 = thunk_FUN_00402868(uVar1);
      puVar2 = extraout_EDX_00;
    }
    if (*(char *)((int)puVar2 + uVar1) == '{') goto LAB_004cf243;
    uVar1 = local_10 - 1;
    puVar2 = local_14;
    if ((uint)local_14[-1] <= uVar1) {
      uVar1 = thunk_FUN_00402868(uVar1);
      puVar2 = extraout_EDX_01;
    }
    if (*(char *)((int)puVar2 + uVar1) == '}') {
LAB_004cf243:
      uVar1 = FUN_00404404((undefined4 *)&DAT_004cf2a8,(int *)&local_14,local_10);
      bVar3 = SCARRY4(local_10,1);
      local_10 = local_10 + 1;
      if (bVar3) {
        thunk_FUN_00402868(uVar1);
      }
    }
  } while( true );
}


