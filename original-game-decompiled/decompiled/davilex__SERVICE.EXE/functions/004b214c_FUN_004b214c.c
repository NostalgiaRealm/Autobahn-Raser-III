
/* ==== FUN_004b214c @ 004b214c ==== 
 * signature: undefined __register FUN_004b214c(int * param_1, undefined4 * param_2)
 * body: 004b214c-004b2302
 */

void FUN_004b214c(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 uVar4;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  char local_1d;
  uint local_1c;
  int local_18;
  uint local_14;
  int local_10;
  undefined4 *local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = FUN_004b17ec((int)param_1);
  if (!bVar1) {
    FUN_004b1a44((int)local_8,0xdeb0);
  }
  FUN_00402ea0(&local_10,4,0);
  FUN_004040f8(&local_10,local_c,(undefined4 *)FUN_004b2318);
  FUN_004b19c0((int)local_8);
  local_18 = 1;
  uVar3 = extraout_ECX;
  uVar4 = extraout_EDX;
  do {
    FUN_0044da4c(*(int *)PTR_DAT_0050a880,uVar4,uVar3);
    iVar2 = FUN_004040ac(local_10);
    uVar3 = iVar2 - local_18;
    if (SBORROW4(iVar2,local_18)) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    if (SCARRY4(uVar3,1)) {
      thunk_FUN_00402890(uVar3 + 1);
    }
    uVar3 = FUN_0040427c(&local_10);
    if (*(uint *)(uVar3 - 4) <= local_18 - 1U) {
      thunk_FUN_00402890(uVar3);
    }
    local_14 = func_0x004b0f78();
    if (local_14 == 0xffffffff) {
      uVar3 = FUN_004b10a0();
      local_1c = uVar3;
      if ((uVar3 != 0x2733) && (*(char *)((int)local_8 + 0x235) == '\0')) {
        if (0xffff < uVar3) {
          thunk_FUN_00402890((uint)local_8);
          uVar3 = extraout_EDX_00;
        }
        FUN_004b1a44((int)local_8,(ushort)uVar3);
      }
    }
    else {
      bVar1 = SCARRY4(local_18,local_14);
      local_18 = local_18 + local_14;
      if (bVar1) {
        thunk_FUN_00402890(local_14);
      }
    }
    iVar2 = FUN_004040ac(local_10);
    local_1d = iVar2 < local_18;
    FUN_0044da4c(*(int *)PTR_DAT_0050a880,extraout_EDX_01,extraout_ECX_00);
  } while (((local_1d == '\0') && ((char)local_8[0x8d] == '\0')) &&
          (uVar3 = extraout_ECX_01, uVar4 = extraout_EDX_02, *(char *)((int)local_8 + 0x235) == '\0'
          ));
  FUN_004b19ec((int)local_8);
  if ((char)local_8[0x8d] == '\0') {
    if (*(char *)((int)local_8 + 0x235) != '\0') {
      FUN_004b1b7c((int)local_8);
    }
  }
  else {
    FUN_004b1b00(local_8);
  }
  if (local_8[0xb] != 0) {
    (**(code **)(*(int *)local_8[0x8c] + 0x34))((int *)local_8[0x8c],local_c);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004b230a;
  pcStack_28 = (code *)0x4b2302;
  FUN_00403e30(&local_10);
  return;
}


