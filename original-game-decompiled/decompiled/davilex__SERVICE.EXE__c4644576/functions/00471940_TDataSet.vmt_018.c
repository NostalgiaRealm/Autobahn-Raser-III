
/* ==== TDataSet.vmt_018 @ 00471940 ==== 
 * signature: undefined TDataSet.vmt_018(void)
 * body: 00471940-004719c0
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
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_10 = param_2;
  piStack_8 = param_1;
  FUN_00403f70((int *)&puStack_c,param_1[2]);
  TComponent_vmt_018(piStack_8,puStack_10);
  bVar1 = (*(byte *)(piStack_8 + 8) & 0x10) == 0;
  if (!bVar1) {
    FUN_00404284((uint *)piStack_8[2],puStack_c);
    if (!bVar1) {
      FUN_004717c4(piStack_8[9],extraout_EDX,extraout_ECX,&stack0xfffffffc);
      FUN_004717c4(piStack_8[10],extraout_EDX_00,puVar2,&stack0xfffffffc);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004719c8;
  pcStack_18 = (code *)0x4719c0;
  FUN_00403ed8((int *)&puStack_c);
  return;
}


