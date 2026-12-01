
/* ==== TDockTree.vmt_010 @ 0043a12c ==== 
 * signature: undefined TDockTree.vmt_010(void)
 * body: 0043a12c-0043a1e6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDockTree_vmt_010(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined1 *puVar1;
  undefined1 *puVar2;
  tagRECT tStack_18;
  undefined4 uStack_8;
  
  puVar1 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  uStack_8 = param_2;
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 0x4b) - 1U) < 2) {
    FUN_00411228(*param_4 + 2,param_4[1] + 2,*param_4 + 4,&tStack_18.left,param_4[3] + 1);
    tStack_18.top = tStack_18.top + 0xf;
    FUN_00439fec('\x01',extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    OffsetRect(&tStack_18,3,0);
    FUN_00439fec('\x01',extraout_EDX_00,extraout_ECX_00,(int)&stack0xfffffffc);
    FUN_0043a0d8('\x01',extraout_EDX_01,puVar1,(int)&stack0xfffffffc);
  }
  else {
    FUN_00411228(*param_4 + 2,param_4[1] + 2,param_4[2] + 1,&tStack_18.left,param_4[1] + 4);
    tStack_18.right = tStack_18.right + -0xf;
    FUN_00439fec('\0',extraout_EDX_02,extraout_ECX_01,(int)&stack0xfffffffc);
    OffsetRect(&tStack_18,0,3);
    FUN_00439fec('\0',extraout_EDX_03,extraout_ECX_02,(int)&stack0xfffffffc);
    FUN_0043a0d8('\0',extraout_EDX_04,puVar2,(int)&stack0xfffffffc);
  }
  return;
}


