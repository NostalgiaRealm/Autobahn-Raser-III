
/* ==== FUN_00455014 @ 00455014 ==== 
 * signature: undefined __register FUN_00455014(int * param_1, WPARAM param_2)
 * body: 00455014-004551f5
 */

void FUN_00455014(int *param_1,WPARAM param_2)

{
  WPARAM WVar1;
  code *pcVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  BYTE *pBVar6;
  uint uVar7;
  HWND pHVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  WPARAM WVar9;
  undefined4 *in_FS_OFFSET;
  UINT UVar10;
  LPARAM LVar11;
  undefined4 uStack_220;
  code *pcStack_21c;
  code *pcStack_218;
  undefined *local_208;
  BYTE local_204 [16];
  undefined1 local_1f4;
  BYTE local_104 [256];
  
  pcStack_218 = (code *)&stack0xfffffffc;
  local_208 = (undefined *)0x0;
  pcStack_21c = thunk_FUN_004038d4;
  uStack_220 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_220;
  pcVar2 = (code *)&stack0xfffffffc;
  if (0 < (int)param_2) {
    FUN_00454b34((int)param_1,(int *)&local_208);
    uVar4 = FUN_0040d2d0(local_208,param_2);
    pcVar2 = pcStack_218;
    if ((char)uVar4 == '\x01') {
      param_2 = param_2 - 1;
    }
  }
  pcStack_218 = pcVar2;
  bVar3 = FUN_00454df8((int)param_1);
  if (bVar3) {
    if ((int)param_2 < 0) {
      param_2 = 0;
    }
    WVar9 = param_2 + 1;
    FUN_00454b34((int)param_1,(int *)&local_208);
    iVar5 = FUN_004040ac((int)local_208);
    if ((int)WVar9 < iVar5) {
      FUN_00454b34((int)param_1,(int *)&local_208);
      if (((byte)PTR_DAT_0050aa68[(int)(uint)(byte)local_208[param_2] >> 3] >>
           ((byte)local_208[param_2] & 7) & 1) != 0) {
        WVar9 = param_2 + 2;
      }
    }
    WVar1 = param_1[0x83];
    if ((int)WVar1 <= (int)param_2) {
      WVar9 = WVar1;
      param_2 = WVar1;
    }
    FUN_00454ff0(param_1,WVar9,WVar9);
    if (WVar9 != param_2) {
      GetKeyboardState(local_104);
      iVar5 = 0x100;
      pBVar6 = local_204;
      do {
        *pBVar6 = '\0';
        pBVar6 = pBVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      local_1f4 = 0x81;
      uVar7 = FUN_004033fc(param_1,0,extraout_ECX);
      local_204[*(ushort *)(&DAT_00507b24 + (uVar7 & 0x7f) * 2)] = 0x81;
      SetKeyboardState(local_204);
      LVar11 = 1;
      uVar7 = FUN_004033fc(param_1,extraout_EDX,extraout_ECX_00);
      uVar7 = (uint)*(ushort *)(&DAT_00507b24 + (uVar7 & 0x7f) * 2);
      UVar10 = 0x100;
      pHVar8 = (HWND)FUN_0043726c(param_1);
      SendMessageA(pHVar8,UVar10,uVar7,LVar11);
      LVar11 = 1;
      uVar7 = FUN_004033fc(param_1,extraout_EDX_00,extraout_ECX_01);
      uVar7 = (uint)*(ushort *)(&DAT_00507b24 + (uVar7 & 0x7f) * 2);
      UVar10 = 0x101;
      pHVar8 = (HWND)FUN_0043726c(param_1);
      SendMessageA(pHVar8,UVar10,uVar7,LVar11);
      SetKeyboardState(local_104);
    }
    param_1[0x85] = param_2;
  }
  else {
    if ((int)param_2 < 0) {
      param_2 = 0;
    }
    FUN_00454b34((int)param_1,(int *)&local_208);
    iVar5 = FUN_004040ac((int)local_208);
    if (iVar5 <= (int)param_2) {
      FUN_00454b34((int)param_1,(int *)&local_208);
      param_2 = FUN_004040ac((int)local_208);
    }
    FUN_00454ff0(param_1,param_2,param_2);
  }
  *in_FS_OFFSET = uStack_220;
  pcStack_218 = FUN_004551fd;
  pcStack_21c = (code *)0x4551f5;
  FUN_00403e30((int *)&local_208);
  return;
}


