
/* ==== TDaviProgressBar.set_Max @ 004e6130 ==== 
 * signature: undefined __register TDaviProgressBar.set_Max(int * param_1, int param_2)
 * body: 004e6130-004e6207
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_Max(int *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffed4;
  byte **ppbVar3;
  code *pcStack_124;
  code *pcStack_120;
  undefined1 *puStack_11c;
  byte *local_118;
  byte local_114 [256];
  byte *local_14;
  undefined1 local_10;
  int local_c;
  int *local_8;
  
  puStack_11c = &stack0xfffffffc;
  local_118 = (byte *)0x0;
  pcStack_120 = thunk_FUN_004038d4;
  pcStack_124 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_124;
  puVar1 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 != param_1[0x4a]) {
    if (param_2 < param_1[0x49]) {
      puStack_11c = &stack0xfffffffc;
      FUN_00403168(*param_1,local_114);
      local_14 = local_114;
      local_10 = 4;
      ppbVar3 = &local_14;
      in_stack_fffffed4 = 0;
      FUN_00406310((undefined4 *)FUN_004e5e78,(int *)&local_118);
      uVar2 = FUN_0040c95c((int)&DAT_004e5934,'\x01',local_118,in_stack_fffffed4,ppbVar3);
      FUN_0040390c(uVar2);
      puVar1 = puStack_11c;
    }
    else {
      param_1[0x4a] = param_2;
      if (param_2 < param_1[0x4d]) {
        param_1[0x4d] = param_2;
      }
      (**(code **)(*param_1 + 0x78))();
      puVar1 = puStack_11c;
    }
  }
  puStack_11c = puVar1;
  *in_FS_OFFSET = in_stack_fffffed4;
  pcStack_124 = FUN_004e620f;
  FUN_00403e30((int *)&local_118);
  return;
}


