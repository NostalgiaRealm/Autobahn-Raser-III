
/* ==== FUN_0042f370 @ 0042f370 ==== 
 * signature: int * __register FUN_0042f370(LONG * param_1, int * param_2)
 * body: 0042f370-0042f4bd
 */

int * FUN_0042f370(LONG *param_1,int *param_2)

{
  POINT pt;
  char cVar1;
  bool bVar2;
  ushort uVar3;
  HWND hWnd;
  BOOL BVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *extraout_ECX_02;
  undefined1 *extraout_ECX_03;
  undefined1 *extraout_ECX_04;
  undefined1 *extraout_ECX_05;
  undefined1 *extraout_ECX_06;
  undefined1 *extraout_ECX_07;
  undefined1 *puVar7;
  undefined1 *extraout_ECX_08;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  int iVar8;
  int iVar9;
  RECT local_2c;
  char local_19;
  int *local_18;
  int *local_14;
  int *local_10;
  LONG local_c;
  LONG local_8;
  
  local_c = *param_1;
  local_8 = param_1[1];
  local_18 = (int *)0x0;
  local_10 = param_2;
  uVar3 = GetKeyState(0x11);
  if ((uVar3 & 0x8000) == 0 && DAT_0050b764 != (int *)0x0) {
    FUN_004033fc(DAT_0050b768,CONCAT31((int3)((uint)extraout_EDX >> 8),DAT_0050b764 == (int *)0x0),
                 extraout_ECX);
    iVar8 = DAT_0050b764[2];
    puVar7 = extraout_ECX_00;
    uVar6 = extraout_EDX_00;
    if (-1 < iVar8 + -1) {
      iVar9 = 0;
      do {
        local_14 = (int *)FUN_00411edc(DAT_0050b764,iVar9);
        puVar7 = extraout_ECX_01;
        uVar6 = extraout_EDX_01;
        if ((local_14 != local_10) && ((char)local_14[0x5b] != '\0')) {
          cVar1 = (**(code **)(*local_14 + 0x50))();
          puVar7 = extraout_ECX_02;
          uVar6 = extraout_EDX_02;
          if (cVar1 != '\0') {
            hWnd = (HWND)FUN_0043726c(local_14);
            BVar4 = IsWindowVisible(hWnd);
            puVar7 = extraout_ECX_03;
            uVar6 = extraout_EDX_03;
            if (BVar4 != 0) {
              puVar7 = &stack0xfffffffc;
              bVar2 = FUN_0042f32c();
              uVar6 = extraout_EDX_04;
              if (!bVar2) {
                if ((int *)local_10[0x23] == local_14) {
                  iVar5 = FUN_00435b78((int)local_14);
                  puVar7 = extraout_ECX_04;
                  uVar6 = extraout_EDX_05;
                  if (iVar5 < 2) goto LAB_0042f47b;
                }
                local_19 = '\x01';
                FUN_004033fc(local_14,local_10,&local_2c);
                puVar7 = extraout_ECX_05;
                uVar6 = extraout_EDX_06;
                if (local_19 != '\0') {
                  pt.y = local_8;
                  pt.x = local_c;
                  BVar4 = PtInRect(&local_2c,pt);
                  puVar7 = extraout_ECX_06;
                  uVar6 = extraout_EDX_07;
                  if (BVar4 != 0) {
                    FUN_0042ebdc(DAT_0050b768,local_14);
                    puVar7 = extraout_ECX_07;
                    uVar6 = extraout_EDX_08;
                  }
                }
              }
            }
          }
        }
LAB_0042f47b:
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (0 < DAT_0050b768[2]) {
      local_18 = (int *)FUN_0042ec6c(DAT_0050b768,uVar6,(int)puVar7);
      puVar7 = extraout_ECX_08;
      uVar6 = extraout_EDX_09;
    }
    if (local_18 != (int *)0x0) {
      uVar6 = FUN_0042f1e4(local_18,uVar6,puVar7,(int)&stack0xfffffffc);
      if ((char)uVar6 == '\0') {
        local_18 = (int *)0x0;
      }
    }
  }
  return local_18;
}


