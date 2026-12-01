
/* ==== TPageControl.set_TabWidth @ 004a46f4 ==== 
 * signature: undefined TPageControl.set_TabWidth(void)
 * body: 004a46f4-004a47ab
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
  int iStack_110;
  byte abStack_10c [256];
  byte *pbStack_c;
  undefined1 uStack_8;
  
  puStack_118 = &stack0xfffffffc;
  iStack_110 = 0;
  puStack_11c = &UNK_004a47ac;
  puStack_120 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_120;
  puVar2 = &stack0xfffffffc;
  if (param_2 != (short)param_1[0x85]) {
    puVar2 = &stack0xfffffffc;
    if (param_2 < 0) {
      FUN_00403108(*param_1,abStack_10c);
      pbStack_c = abStack_10c;
      uStack_8 = 4;
      ppbVar4 = &pbStack_c;
      in_stack_fffffed8 = 0;
      FUN_004065fc((undefined4 *)PTR_PTR_00524324,&iStack_110);
      uVar3 = FUN_0040ce28((int)&DAT_00410938,'\x01',iStack_110,in_stack_fffffed8,ppbVar4);
      FUN_00403954(uVar3);
      param_2 = extraout_DX;
      puVar2 = puStack_118;
    }
    puStack_118 = puVar2;
    iVar1 = param_1[0x85];
    *(short *)(param_1 + 0x85) = param_2;
    if (((short)iVar1 == 0) || (param_2 == 0)) {
      FUN_00435c64((int)param_1);
      puVar2 = puStack_118;
    }
    else {
      FUN_004a47f8(param_1);
      puVar2 = puStack_118;
    }
  }
  puStack_118 = puVar2;
  *in_FS_OFFSET = in_stack_fffffed8;
  puStack_120 = &UNK_004a47b3;
  FUN_00403ed8(&iStack_110);
  return;
}


