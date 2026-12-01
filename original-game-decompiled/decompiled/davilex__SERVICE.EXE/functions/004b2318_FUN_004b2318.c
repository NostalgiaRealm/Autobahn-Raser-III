
/* ==== FUN_004b2318 @ 004b2318 ==== 
 * signature: undefined FUN_004b2318(void)
 * body: 004b2318-004b2542
 */

void FUN_004b2318(uint param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar4;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int extraout_EDX_05;
  bool bVar5;
  undefined4 auStack_81c [512];
  uint uStack_1c;
  char cStack_15;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)(param_1 | 0x5500000a);
  piStack_8 = param_2;
  FUN_00414524(param_2,0);
  if (piStack_4[0xb] != 0) {
    (**(code **)(*(int *)piStack_4[0x8c] + 0x34))
              ((int *)piStack_4[0x8c],"Suppressing the message body");
  }
  do {
    FUN_00402ea0(auStack_81c,0x800,0);
    iStack_c = (**(code **)(*piStack_8 + 4))(piStack_8,auStack_81c,0x7ff);
    iStack_14 = 1;
    FUN_004b19c0((int)piStack_4);
    do {
      uVar1 = iStack_c - iStack_14;
      if (SBORROW4(iStack_c,iStack_14)) {
        uVar1 = thunk_FUN_00402890(uVar1);
      }
      if (SCARRY4(uVar1,1)) {
        thunk_FUN_00402890(uVar1 + 1);
      }
      if (0x7ff < iStack_14 - 1U) {
        thunk_FUN_00402890(iStack_14 - 1U);
      }
      uStack_10 = func_0x004b0f78();
      uVar1 = extraout_ECX;
      uVar4 = extraout_EDX;
      if (uStack_10 == 0xffffffff) {
        uVar2 = FUN_004b10a0();
        uVar1 = extraout_ECX_00;
        uVar4 = extraout_EDX_00;
        uStack_1c = uVar2;
        if ((uVar2 != 0x2733) && (*(char *)((int)piStack_4 + 0x235) == '\0')) {
          if (0xffff < uVar2) {
            thunk_FUN_00402890((uint)piStack_4);
            uVar2 = extraout_EDX_01;
          }
          FUN_004b1a44((int)piStack_4,(ushort)uVar2);
          uVar1 = extraout_ECX_01;
          uVar4 = extraout_EDX_02;
        }
        uStack_10 = 0;
      }
      if (0 < (int)uStack_10) {
        FUN_004b19c0((int)piStack_4);
        bVar5 = SCARRY4(iStack_14,uStack_10);
        iStack_14 = iStack_14 + uStack_10;
        uVar1 = extraout_ECX_02;
        uVar4 = extraout_EDX_03;
        if (bVar5) {
          thunk_FUN_00402890(uStack_10);
          uVar1 = extraout_ECX_03;
          uVar4 = extraout_EDX_04;
        }
      }
      cStack_15 = iStack_c < iStack_14;
      FUN_0044da4c(*(int *)PTR_DAT_0050a880,uVar4,uVar1);
    } while (((cStack_15 == '\0') && ((char)piStack_4[0x8d] == '\0')) &&
            (*(char *)((int)piStack_4 + 0x235) == '\0'));
    FUN_004b19ec((int)piStack_4);
    cStack_15 = iStack_c < 0x7ff;
    iVar3 = FUN_00414514(piStack_8);
    uVar1 = (uint)((longlong)iVar3 * 100);
    if ((longlong)(int)uVar1 != (longlong)iVar3 * 100) {
      thunk_FUN_00402890(uVar1);
    }
    FUN_00414530(piStack_8);
    uVar1 = FUN_00402cc4();
    if ((int)uVar1 >> 0x1f != extraout_EDX_05) {
      uVar1 = thunk_FUN_00402890(uVar1);
    }
    FUN_004b18ac((int)piStack_4,piStack_4,uVar1);
  } while (((cStack_15 == '\0') && ((char)piStack_4[0x8d] == '\0')) &&
          (*(char *)((int)piStack_4 + 0x235) == '\0'));
  if ((char)piStack_4[0x8d] == '\0') {
    if (*(char *)((int)piStack_4 + 0x235) != '\0') {
      FUN_004b1b7c((int)piStack_4);
    }
  }
  else {
    FUN_004b1b00(piStack_4);
  }
  FUN_004b18ac((int)piStack_4,piStack_4,0);
  return;
}


