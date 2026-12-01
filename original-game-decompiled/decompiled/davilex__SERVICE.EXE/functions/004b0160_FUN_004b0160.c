
/* ==== FUN_004b0160 @ 004b0160 ==== 
 * signature: undefined FUN_004b0160(void)
 * body: 004b0160-004b0268
 */

void FUN_004b0160(uint param_1,UINT *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  UINT UVar3;
  int *extraout_ECX;
  int *piVar4;
  uint extraout_ECX_00;
  uint extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_10;
  UINT *pUStack_c;
  uint uStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pUStack_c = param_2;
  uStack_8 = param_1;
  if (*param_2 == *(UINT *)(param_1 + 0x30)) {
    pcStack_18 = (code *)&stack0xfffffffc;
    if (*(short *)(param_1 + 0x3a) != 0) {
      piVar4 = &iStack_10;
      uVar1 = param_2[1];
      pcStack_18 = (code *)&stack0xfffffffc;
      if (0xffff < uVar1) {
        pcStack_18 = (code *)&stack0xfffffffc;
        thunk_FUN_00402890(param_1);
        piVar4 = extraout_ECX;
        uVar1 = extraout_EDX;
      }
      FUN_004b0278(uStack_8,(ushort)uVar1,piVar4);
      (**(code **)(uStack_8 + 0x38))(*(undefined4 *)(uStack_8 + 0x3c),uStack_8,iStack_10);
    }
    if (*(char *)(uStack_8 + 0x6e) == '\0') {
      *(bool *)(uStack_8 + 0x6e) = pUStack_c[1] == 0x2000;
    }
    if (pUStack_c[2] != 0) {
      uVar1 = pUStack_c[2];
      if ((int)uVar1 < 0) {
        uVar1 = thunk_FUN_00402890(uVar1);
      }
      *(uint *)(uStack_8 + 100) = uVar1;
      if (*(char *)(uStack_8 + 0x6e) != '\0') {
        uVar1 = *(uint *)(uStack_8 + 100);
        if ((int)uVar1 < 0) {
          thunk_FUN_00402890(uStack_8);
          uVar1 = extraout_ECX_00;
        }
        uVar2 = FUN_004afc00((int *)&DAT_004af9c0,'\x01',uVar1);
        FUN_0040390c(uVar2);
      }
    }
  }
  else {
    UVar3 = DefWindowProcA(*(HWND *)(param_1 + 0x34),*param_2,param_2[1],param_2[2]);
    pUStack_c[3] = UVar3;
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004b0270;
  pcStack_1c = (code *)0x4b0268;
  FUN_00403e30(&iStack_10);
  return;
}


