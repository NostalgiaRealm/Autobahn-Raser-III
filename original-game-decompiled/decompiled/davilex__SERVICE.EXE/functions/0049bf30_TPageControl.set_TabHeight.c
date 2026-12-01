
/* ==== TPageControl.set_TabHeight @ 0049bf30 ==== 
 * signature: undefined __register TPageControl.set_TabHeight(int * param_1, short param_2)
 * body: 0049bf30-0049bfcd
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_TabHeight(int *param_1,short param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  short extraout_DX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffed8;
  byte **ppbVar3;
  code *pcStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  byte *local_110;
  byte local_10c [256];
  byte *local_c;
  undefined1 local_8;
  
  puStack_118 = &stack0xfffffffc;
  local_110 = (byte *)0x0;
  pcStack_11c = thunk_FUN_004038d4;
  pcStack_120 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_120;
  puVar1 = &stack0xfffffffc;
  if (param_2 != *(short *)((int)param_1 + 0x212)) {
    puVar1 = &stack0xfffffffc;
    if (param_2 < 0) {
      FUN_00403168(*param_1,local_10c);
      local_c = local_10c;
      local_8 = 4;
      ppbVar3 = &local_c;
      in_stack_fffffed8 = 0;
      FUN_00406310((undefined4 *)PTR_PTR_0050a690,(int *)&local_110);
      uVar2 = FUN_0040c95c((int)&DAT_0041032c,'\x01',local_110,in_stack_fffffed8,ppbVar3);
      FUN_0040390c(uVar2);
      param_2 = extraout_DX;
      puVar1 = puStack_118;
    }
    puStack_118 = puVar1;
    *(short *)((int)param_1 + 0x212) = param_2;
    FUN_0049c198(param_1);
    puVar1 = puStack_118;
  }
  puStack_118 = puVar1;
  *in_FS_OFFSET = in_stack_fffffed8;
  pcStack_120 = FUN_0049bfd5;
  FUN_00403e30((int *)&local_110);
  return;
}


