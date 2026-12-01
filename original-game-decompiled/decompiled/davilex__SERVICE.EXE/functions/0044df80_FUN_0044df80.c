
/* ==== FUN_0044df80 @ 0044df80 ==== 
 * signature: uint __register FUN_0044df80(int param_1, ushort param_2, ULONG_PTR param_3)
 * body: 0044df80-0044e0a9
 */

uint FUN_0044df80(int param_1,ushort param_2,ULONG_PTR param_3)

{
  int *piVar1;
  bool bVar2;
  HWND pHVar3;
  LPCSTR pCVar4;
  BOOL BVar5;
  uint uVar6;
  char local_10 [4];
  
  uVar6 = 0;
  local_10[0] = '\x01';
  piVar1 = *(int **)(DAT_0050b7b4 + 0x5c);
  if ((piVar1 == (int *)0x0) || (*(short *)((int)piVar1 + 0x286) == 0)) {
    if (*(short *)(param_1 + 0xda) != 0) {
      uVar6 = (**(code **)(param_1 + 0xd8))
                        (*(undefined4 *)(param_1 + 0xdc),param_2,param_3,local_10);
    }
  }
  else {
    uVar6 = (*(code *)piVar1[0xa1])(piVar1[0xa2],param_2,param_3,local_10);
  }
  if (local_10[0] != '\0') {
    if (((piVar1 != (int *)0x0) && (bVar2 = FUN_00437694((int)piVar1), bVar2)) &&
       (piVar1[0x87] != 0)) {
      pHVar3 = (HWND)FUN_0043726c(piVar1);
      uVar6 = (uint)param_2;
      pCVar4 = FUN_00404270((undefined *)piVar1[0x87]);
      BVar5 = WinHelpA(pHVar3,pCVar4,uVar6,param_3);
      return (uint)(BVar5 != 0);
    }
    if (*(int *)(param_1 + 0x38) == 0) {
      if (*(char *)(param_1 + 0x8c) == '\0') {
        PostMessageA(*(HWND *)(param_1 + 0x24),0xb01f,(uint)param_2,param_3);
      }
    }
    else {
      pHVar3 = *(HWND *)(param_1 + 0x24);
      if (*(int **)(param_1 + 0x30) != (int *)0x0) {
        pHVar3 = (HWND)FUN_0043726c(*(int **)(param_1 + 0x30));
      }
      uVar6 = (uint)param_2;
      pCVar4 = FUN_00404270(*(undefined **)(param_1 + 0x38));
      BVar5 = WinHelpA(pHVar3,pCVar4,uVar6,param_3);
      uVar6 = (uint)(BVar5 != 0);
    }
  }
  return uVar6;
}


