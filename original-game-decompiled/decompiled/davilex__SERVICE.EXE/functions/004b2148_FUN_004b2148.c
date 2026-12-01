
/* ==== FUN_004b2148 @ 004b2148 ==== 
 * signature: undefined FUN_004b2148(void)
 * body: 004b2148-004b214b
 */

void FUN_004b2148(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 uVar5;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  char cStack_1d;
  uint uStack_1c;
  int iStack_18;
  uint uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  bVar1 = (byte)param_1 | *param_1;
  piStack_8 = (int *)CONCAT31((int3)((uint)param_1 >> 8),bVar1);
  *(byte *)piStack_8 = (char)*piStack_8 + bVar1;
  pcStack_24 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_c = param_2;
  bVar2 = FUN_004b17ec((int)piStack_8);
  if (!bVar2) {
    FUN_004b1a44((int)piStack_8,0xdeb0);
  }
  FUN_00402ea0(&iStack_10,4,0);
  FUN_004040f8(&iStack_10,puStack_c,(undefined4 *)FUN_004b2318);
  FUN_004b19c0((int)piStack_8);
  iStack_18 = 1;
  uVar4 = extraout_ECX;
  uVar5 = extraout_EDX;
  do {
    FUN_0044da4c(*(int *)PTR_DAT_0050a880,uVar5,uVar4);
    iVar3 = FUN_004040ac(iStack_10);
    uVar4 = iVar3 - iStack_18;
    if (SBORROW4(iVar3,iStack_18)) {
      uVar4 = thunk_FUN_00402890(uVar4);
    }
    if (SCARRY4(uVar4,1)) {
      thunk_FUN_00402890(uVar4 + 1);
    }
    uVar4 = FUN_0040427c(&iStack_10);
    if (*(uint *)(uVar4 - 4) <= iStack_18 - 1U) {
      thunk_FUN_00402890(uVar4);
    }
    uStack_14 = func_0x004b0f78();
    if (uStack_14 == 0xffffffff) {
      uVar4 = FUN_004b10a0();
      uStack_1c = uVar4;
      if ((uVar4 != 0x2733) && (*(char *)((int)piStack_8 + 0x235) == '\0')) {
        if (0xffff < uVar4) {
          thunk_FUN_00402890((uint)piStack_8);
          uVar4 = extraout_EDX_00;
        }
        FUN_004b1a44((int)piStack_8,(ushort)uVar4);
      }
    }
    else {
      bVar2 = SCARRY4(iStack_18,uStack_14);
      iStack_18 = iStack_18 + uStack_14;
      if (bVar2) {
        thunk_FUN_00402890(uStack_14);
      }
    }
    iVar3 = FUN_004040ac(iStack_10);
    cStack_1d = iVar3 < iStack_18;
    FUN_0044da4c(*(int *)PTR_DAT_0050a880,extraout_EDX_01,extraout_ECX_00);
  } while (((cStack_1d == '\0') && ((char)piStack_8[0x8d] == '\0')) &&
          (uVar4 = extraout_ECX_01, uVar5 = extraout_EDX_02,
          *(char *)((int)piStack_8 + 0x235) == '\0'));
  FUN_004b19ec((int)piStack_8);
  if ((char)piStack_8[0x8d] == '\0') {
    if (*(char *)((int)piStack_8 + 0x235) != '\0') {
      FUN_004b1b7c((int)piStack_8);
    }
  }
  else {
    FUN_004b1b00(piStack_8);
  }
  if (piStack_8[0xb] != 0) {
    (**(code **)(*(int *)piStack_8[0x8c] + 0x34))((int *)piStack_8[0x8c],puStack_c);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004b230a;
  pcStack_28 = (code *)0x4b2302;
  FUN_00403e30(&iStack_10);
  return;
}


