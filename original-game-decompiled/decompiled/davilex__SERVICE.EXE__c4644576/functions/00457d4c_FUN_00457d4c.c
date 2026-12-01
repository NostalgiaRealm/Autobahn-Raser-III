
/* ==== FUN_00457d4c @ 00457d4c ==== 
 * signature: undefined __register FUN_00457d4c(int * param_1, WPARAM param_2)
 * body: 00457d4c-00457f18;00457f2c-00457faa
 */

void FUN_00457d4c(int *param_1,WPARAM param_2)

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
  undefined4 uStack_23c;
  code *pcStack_238;
  undefined4 uStack_230;
  code *pcStack_22c;
  code *pcStack_228;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  undefined *local_210;
  BYTE local_20c [16];
  undefined1 local_1fc;
  BYTE local_10c [256];
  WPARAM local_c;
  int *local_8;
  
  pcStack_228 = (code *)&stack0xfffffffc;
  local_220 = 0;
  local_21c = 0;
  local_218 = 0;
  local_214 = 0;
  local_210 = (undefined *)0x0;
  pcStack_22c = thunk_FUN_0040391c;
  uStack_230 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_230;
  pcVar2 = (code *)&stack0xfffffffc;
  local_8 = param_1;
  if (0 < (int)param_2) {
    FUN_00457864((int)param_1,(int *)&local_210);
    uVar4 = FUN_0040d834(local_210,param_2);
    pcVar2 = pcStack_228;
    if ((char)uVar4 == '\x01') {
      param_2 = param_2 - 1;
    }
  }
  pcStack_228 = pcVar2;
  local_c = param_2;
  bVar3 = FUN_00457b2c((int)local_8);
  if (bVar3) {
    if ((int)local_c < 0) {
      local_c = 0;
    }
    WVar1 = local_c;
    WVar9 = local_c + 1;
    FUN_00457864((int)local_8,&local_214);
    iVar5 = FUN_00404174(local_214);
    if ((int)WVar9 < iVar5) {
      FUN_00457864((int)local_8,&local_218);
      uVar7 = (uint)*(byte *)(local_218 + -1 + WVar9);
      if (((byte)PTR_DAT_005246f8[(int)uVar7 >> 3] >> (uVar7 & 7) & 1) != 0) {
        WVar9 = WVar1 + 2;
      }
    }
    WVar1 = local_8[0x84];
    if ((int)WVar1 <= (int)local_c) {
      WVar9 = WVar1;
      local_c = WVar1;
    }
    FUN_00457d28(local_8,WVar9,WVar9);
    if (WVar9 != local_c) {
      pcStack_238 = (code *)0x457e4b;
      GetKeyboardState(local_10c);
      iVar5 = 0x100;
      pBVar6 = local_20c;
      do {
        *pBVar6 = '\0';
        pBVar6 = pBVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      local_1fc = 0x81;
      uVar7 = FUN_00403398(local_8,0,extraout_ECX);
      local_20c[*(ushort *)(&DAT_00520b44 + (uVar7 & 0x7f) * 2)] = 0x81;
      pcStack_238 = (code *)0x457e8f;
      SetKeyboardState(local_20c);
      *(undefined1 *)(local_8 + 0x89) = 1;
      pcStack_238 = thunk_FUN_0040391c;
      uStack_23c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_23c;
      LVar11 = 1;
      uVar7 = FUN_00403398(local_8,extraout_EDX,extraout_ECX_00);
      uVar7 = (uint)*(ushort *)(&DAT_00520b44 + (uVar7 & 0x7f) * 2);
      UVar10 = 0x100;
      pHVar8 = (HWND)FUN_004386b4(local_8);
      SendMessageA(pHVar8,UVar10,uVar7,LVar11);
      LVar11 = 1;
      uVar7 = FUN_00403398(local_8,extraout_EDX_00,extraout_ECX_01);
      uVar7 = (uint)*(ushort *)(&DAT_00520b44 + (uVar7 & 0x7f) * 2);
      UVar10 = 0x101;
      pHVar8 = (HWND)FUN_004386b4(local_8);
      SendMessageA(pHVar8,UVar10,uVar7,LVar11);
      *in_FS_OFFSET = uStack_23c;
      *(undefined1 *)(local_8 + 0x89) = 0;
      return;
    }
    local_8[0x86] = local_c;
  }
  else {
    if ((int)local_c < 0) {
      local_c = 0;
    }
    FUN_00457864((int)local_8,&local_21c);
    iVar5 = FUN_00404174(local_21c);
    if (iVar5 <= (int)local_c) {
      FUN_00457864((int)local_8,&local_220);
      local_c = FUN_00404174(local_220);
    }
    FUN_00457d28(local_8,local_c,local_c);
  }
  *in_FS_OFFSET = uStack_230;
  pcStack_228 = FUN_00457fb2;
  pcStack_22c = (code *)0x457faa;
  FUN_00403efc(&local_220,5);
  return;
}


