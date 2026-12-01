
/* ==== FUN_004a6cd4 @ 004a6cd4 ==== 
 * signature: undefined __register FUN_004a6cd4(int * param_1, uint param_2, int param_3)
 * body: 004a6cd4-004a6e06
 */

void FUN_004a6cd4(int *param_1,uint param_2,int param_3)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  HWND pHVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  UINT UVar6;
  WPARAM wParam;
  int lParam;
  LPARAM lParam_00;
  undefined4 in_stack_fffffed0;
  byte **ppbVar7;
  code *pcStack_128;
  code *pcStack_124;
  undefined1 *puStack_120;
  int local_110;
  byte local_10c [256];
  byte *local_c;
  undefined1 local_8;
  
  puStack_120 = &stack0xfffffffc;
  local_110 = 0;
  pcStack_124 = thunk_FUN_0040391c;
  pcStack_128 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_128;
  puVar1 = &stack0xfffffffc;
  if (param_3 < (int)param_2) {
    FUN_00403108(*param_1,local_10c);
    local_c = local_10c;
    local_8 = 4;
    ppbVar7 = &local_c;
    in_stack_fffffed0 = 0;
    FUN_004065fc((undefined4 *)PTR_PTR_00524324,&local_110);
    uVar3 = FUN_0040ce28((int)&DAT_00410938,'\x01',local_110,in_stack_fffffed0,ppbVar7);
    FUN_00403954(uVar3);
    puVar1 = puStack_120;
  }
  puStack_120 = puVar1;
  if (((char)param_1[0x7c] == '\0') &&
     (((((int)param_2 < 0 || (0xffff < (int)param_2)) || (param_3 < 0)) || (0xffff < param_3)))) {
    FUN_004a6a50();
  }
  if ((param_2 != param_1[0x7d]) || (param_3 != param_1[0x7e])) {
    bVar2 = FUN_004389b0((int)param_1);
    if (bVar2) {
      if ((char)param_1[0x7c] == '\0') {
        uVar5 = FUN_00408048(param_2,param_3);
        wParam = 0;
        UVar6 = 0x401;
        pHVar4 = (HWND)FUN_004386b4(param_1);
        SendMessageA(pHVar4,UVar6,wParam,uVar5);
      }
      else {
        UVar6 = 0x406;
        uVar5 = param_2;
        lParam = param_3;
        pHVar4 = (HWND)FUN_004386b4(param_1);
        SendMessageA(pHVar4,UVar6,uVar5,lParam);
      }
      if ((int)param_2 < param_1[0x7d]) {
        lParam_00 = 0;
        UVar6 = 0x402;
        uVar5 = param_2;
        pHVar4 = (HWND)FUN_004386b4(param_1);
        SendMessageA(pHVar4,UVar6,uVar5,lParam_00);
      }
    }
    param_1[0x7d] = param_2;
    param_1[0x7e] = param_3;
  }
  *in_FS_OFFSET = in_stack_fffffed0;
  pcStack_128 = FUN_004a6e0e;
  FUN_00403ed8(&local_110);
  return;
}


