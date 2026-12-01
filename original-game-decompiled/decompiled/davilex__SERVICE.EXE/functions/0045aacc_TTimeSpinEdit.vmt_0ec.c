
/* ==== TTimeSpinEdit.vmt_0ec @ 0045aacc ==== 
 * signature: undefined TTimeSpinEdit.vmt_0ec(void)
 * body: 0045aacc-0045ac58
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTimeSpinEdit_vmt_0ec(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *puVar2;
  uint uVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  float10 in_ST0;
  undefined4 uVar5;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  uint *puStack_18;
  undefined4 uStack_14;
  undefined2 uStack_e;
  ushort uStack_c;
  ushort uStack_a;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_18 = (uint *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uStack_14 = param_2;
  piStack_8 = param_1;
  FUN_0045a4e8((int)param_1);
  if (*(char *)((int)piStack_8 + 0x1f2) == '\0') {
    FUN_0040a820(&uStack_a,&uStack_c,&uStack_e,&uStack_e,piStack_8[0x8c],piStack_8[0x8d]);
    if (piStack_8[0x88] != 0) {
      uVar1 = piStack_8[0x88] / 0x3c + (uint)uStack_a;
      if (SCARRY4(piStack_8[0x88] / 0x3c,(uint)uStack_a)) {
        uVar1 = thunk_FUN_00402890(uVar1);
      }
      if (0xffff < uVar1) {
        uVar1 = thunk_FUN_00402890(uVar1);
      }
      uStack_a = (ushort)uVar1;
      uVar1 = (uint)uStack_c;
      uVar3 = piStack_8[0x88] % 0x3c + uVar1;
      if (SCARRY4(piStack_8[0x88] % 0x3c,uVar1)) {
        uVar1 = thunk_FUN_00402890(uVar1);
        uVar3 = extraout_EDX;
      }
      if (0xffff < uVar3) {
        uVar1 = thunk_FUN_00402890(uVar1);
        uVar3 = extraout_EDX_00;
      }
      uStack_c = (ushort)uVar3;
      while (0x3b < uStack_c) {
        bVar4 = uStack_a == 0xffff;
        uStack_a = uStack_a + 1;
        if (bVar4) {
          thunk_FUN_00402890(uVar1);
        }
        uVar1 = uStack_c - 0x3c;
        if (SBORROW4((uint)uStack_c,0x3c)) {
          uVar1 = thunk_FUN_00402890(uVar1);
        }
        if (0xffff < uVar1) {
          uVar1 = thunk_FUN_00402890(uVar1);
        }
        uStack_c = (ushort)uVar1;
      }
      while (0x17 < uStack_a) {
        uVar1 = uStack_a - 0x18;
        if (SBORROW4((uint)uStack_a,0x18)) {
          uVar1 = thunk_FUN_00402890(uVar1);
        }
        if (0xffff < uVar1) {
          uVar1 = thunk_FUN_00402890(uVar1);
        }
        uStack_a = (ushort)uVar1;
      }
    }
    uVar5 = 0;
    FUN_0040a7a8(uStack_a,uStack_c,0,0);
    *(double *)(piStack_8 + 0x8c) = (double)in_ST0;
    puVar2 = extraout_ECX_00;
  }
  else {
    uVar5 = 0;
    MessageBeep(0);
    puVar2 = extraout_ECX;
  }
  FUN_0040b76c((byte *)piStack_8[0x8b],(int *)&puStack_18,puVar2);
  TTimeSpinEdit_set_Text(piStack_8,puStack_18);
  *in_FS_OFFSET = uVar5;
  pcStack_20 = FUN_0045ac60;
  uStack_24 = 0x45ac58;
  FUN_00403e30((int *)&puStack_18);
  return;
}


