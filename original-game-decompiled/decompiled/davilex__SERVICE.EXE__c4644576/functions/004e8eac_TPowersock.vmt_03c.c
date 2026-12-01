
/* ==== TPowersock.vmt_03c @ 004e8eac ==== 
 * signature: undefined TPowersock.vmt_03c(void)
 * body: 004e8eac-004e8fe8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPowersock_vmt_03c(uint param_1,undefined *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 **ppuVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_EDX;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  byte *pbStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  puStack_c = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_004ea0a0(param_1,8,(undefined4 *)"Transaction");
  *(undefined2 *)(param_1 + 0x10278) = 0;
  FUN_004e8bb0(param_1,param_2);
  FUN_004e8c34(param_1,(int *)&puStack_c);
  FUN_00403f2c((int *)(param_1 + 0x10274),puStack_c);
  iVar1 = FUN_00404174(*(int *)(param_1 + 0x10274));
  if (0 < iVar1) {
    FUN_004ea0a0(param_1,1,*(undefined4 **)(param_1 + 0x10274));
    FUN_00403ed8((int *)&pbStack_8);
    iVar4 = 1;
    iVar1 = extraout_ECX;
    do {
      uVar2 = *(uint *)(param_1 + 0x10274);
      if (*(uint *)(uVar2 - 4) <= iVar4 - 1U) {
        uVar2 = thunk_FUN_00402868(uVar2);
        iVar1 = extraout_ECX_00;
      }
      if (*(byte *)((uVar2 - 1) + iVar4) < 0x30) break;
      uVar2 = *(uint *)(param_1 + 0x10274);
      if (*(uint *)(uVar2 - 4) <= iVar4 - 1U) {
        uVar2 = thunk_FUN_00402868(uVar2);
        iVar1 = extraout_ECX_01;
      }
      if (0x39 < *(byte *)((uVar2 - 1) + iVar4)) break;
      ppuVar3 = &puStack_10;
      iVar1 = *(int *)(param_1 + 0x10274);
      if (*(uint *)(iVar1 + -4) <= iVar4 - 1U) {
        ppuVar3 = (undefined4 **)thunk_FUN_00402868((uint)ppuVar3);
        iVar1 = extraout_EDX;
      }
      FUN_00404080((int *)ppuVar3,
                   CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + -1 + iVar4)));
      FUN_0040417c((int *)&pbStack_8,puStack_10);
      iVar4 = iVar4 + 1;
      iVar1 = extraout_ECX_02;
    } while (iVar4 != 0xb);
    if (pbStack_8 != (byte *)0x0) {
      iVar1 = FUN_00409750(pbStack_8,0,iVar1);
      uVar2 = iVar1 + 0x8000;
      if (0xffff < uVar2) {
        uVar2 = thunk_FUN_00402868(uVar2);
      }
      *(short *)(param_1 + 0x10278) = (short)uVar2 + -0x8000;
    }
  }
  FUN_00403f2c(param_3,*(undefined4 **)(param_1 + 0x10274));
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004e8ff0;
  pcStack_24 = (code *)0x4e8fe8;
  FUN_00403efc((int *)&puStack_10,3);
  return;
}


