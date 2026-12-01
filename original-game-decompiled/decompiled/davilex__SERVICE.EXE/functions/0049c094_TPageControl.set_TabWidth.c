
/* ==== TPageControl.set_TabWidth @ 0049c094 ==== 
 * signature: undefined TPageControl.set_TabWidth(void)
 * body: 0049c094-0049c14b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_TabWidth(int *param_1,short param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  short extraout_DX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffed8;
  byte **ppbVar4;
  undefined *puStack_120;
  undefined *puStack_11c;
  undefined1 *puStack_118;
  byte *pbStack_110;
  byte abStack_10c [256];
  byte *pbStack_c;
  undefined1 uStack_8;
  
  puStack_118 = &stack0xfffffffc;
  pbStack_110 = (byte *)0x0;
  puStack_11c = &UNK_0049c14c;
  puStack_120 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_120;
  puVar2 = &stack0xfffffffc;
  if (param_2 != (short)param_1[0x84]) {
    puVar2 = &stack0xfffffffc;
    if (param_2 < 0) {
      FUN_00403168(*param_1,abStack_10c);
      pbStack_c = abStack_10c;
      uStack_8 = 4;
      ppbVar4 = &pbStack_c;
      in_stack_fffffed8 = 0;
      FUN_00406310((undefined4 *)PTR_PTR_0050a690,(int *)&pbStack_110);
      uVar3 = FUN_0040c95c((int)&DAT_0041032c,'\x01',pbStack_110,in_stack_fffffed8,ppbVar4);
      FUN_0040390c(uVar3);
      param_2 = extraout_DX;
      puVar2 = puStack_118;
    }
    puStack_118 = puVar2;
    iVar1 = param_1[0x84];
    *(short *)(param_1 + 0x84) = param_2;
    if (((short)iVar1 == 0) || (param_2 == 0)) {
      FUN_004349ac((int)param_1);
      puVar2 = puStack_118;
    }
    else {
      FUN_0049c198(param_1);
      puVar2 = puStack_118;
    }
  }
  puStack_118 = puVar2;
  *in_FS_OFFSET = in_stack_fffffed8;
  puStack_120 = &UNK_0049c153;
  FUN_00403e30((int *)&pbStack_110);
  return;
}


