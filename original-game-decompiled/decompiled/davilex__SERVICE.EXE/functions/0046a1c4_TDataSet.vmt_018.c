
/* ==== TDataSet.vmt_018 @ 0046a1c4 ==== 
 * signature: undefined TDataSet.vmt_018(void)
 * body: 0046a1c4-0046a244
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_018(int *param_1,uint *param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined1 *puVar2;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *puStack_10;
  uint *puStack_c;
  int *piStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  puStack_c = (uint *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_10 = param_2;
  piStack_8 = param_1;
  FUN_00403ec8((int *)&puStack_c,param_1[2]);
  TComponent_vmt_018(piStack_8,puStack_10);
  bVar1 = (*(byte *)(piStack_8 + 8) & 0x10) == 0;
  if (!bVar1) {
    FUN_004041bc((uint *)piStack_8[2],puStack_c);
    if (!bVar1) {
      FUN_0046a048(piStack_8[9],extraout_EDX,extraout_ECX,&stack0xfffffffc);
      FUN_0046a048(piStack_8[10],extraout_EDX_00,puVar2,&stack0xfffffffc);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046a24c;
  pcStack_18 = (code *)0x46a244;
  FUN_00403e30((int *)&puStack_c);
  return;
}


