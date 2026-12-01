
/* ==== FUN_0049e4a8 @ 0049e4a8 ==== 
 * signature: undefined __register FUN_0049e4a8(int * param_1, uint param_2, int param_3)
 * body: 0049e4a8-0049e5da
 */

void FUN_0049e4a8(int *param_1,uint param_2,int param_3)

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
  byte *local_110;
  byte local_10c [256];
  byte *local_c;
  undefined1 local_8;
  
  puStack_120 = &stack0xfffffffc;
  local_110 = (byte *)0x0;
  pcStack_124 = thunk_FUN_004038d4;
  pcStack_128 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_128;
  puVar1 = &stack0xfffffffc;
  if (param_3 < (int)param_2) {
    FUN_00403168(*param_1,local_10c);
    local_c = local_10c;
    local_8 = 4;
    ppbVar7 = &local_c;
    in_stack_fffffed0 = 0;
    FUN_00406310((undefined4 *)PTR_PTR_0050a690,(int *)&local_110);
    uVar3 = FUN_0040c95c((int)&DAT_0041032c,'\x01',local_110,in_stack_fffffed0,ppbVar7);
    FUN_0040390c(uVar3);
    puVar1 = puStack_120;
  }
  puStack_120 = puVar1;
  if (((char)param_1[0x7b] == '\0') &&
     (((((int)param_2 < 0 || (0xffff < (int)param_2)) || (param_3 < 0)) || (0xffff < param_3)))) {
    FUN_0049e1f0();
  }
  if ((param_2 != param_1[0x7c]) || (param_3 != param_1[0x7d])) {
    bVar2 = FUN_00437694((int)param_1);
    if (bVar2) {
      if ((char)param_1[0x7b] == '\0') {
        uVar5 = FUN_00407d2c(param_2,param_3);
        wParam = 0;
        UVar6 = 0x401;
        pHVar4 = (HWND)FUN_0043726c(param_1);
        SendMessageA(pHVar4,UVar6,wParam,uVar5);
      }
      else {
        UVar6 = 0x406;
        uVar5 = param_2;
        lParam = param_3;
        pHVar4 = (HWND)FUN_0043726c(param_1);
        SendMessageA(pHVar4,UVar6,uVar5,lParam);
      }
      if ((int)param_2 < param_1[0x7c]) {
        lParam_00 = 0;
        UVar6 = 0x402;
        uVar5 = param_2;
        pHVar4 = (HWND)FUN_0043726c(param_1);
        SendMessageA(pHVar4,UVar6,uVar5,lParam_00);
      }
    }
    param_1[0x7c] = param_2;
    param_1[0x7d] = param_3;
  }
  *in_FS_OFFSET = in_stack_fffffed0;
  pcStack_128 = FUN_0049e5e2;
  FUN_00403e30((int *)&local_110);
  return;
}


