
/* ==== TDataSet.vmt_088 @ 0047231c ==== 
 * signature: undefined TDataSet.vmt_088(void)
 * body: 0047231c-0047244e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_088(int param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int *in_FS_OFFSET;
  int in_stack_ffffffb8;
  int iStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  undefined *puStack_14;
  undefined1 uStack_10;
  undefined *puStack_c;
  undefined1 uStack_8;
  
  puStack_3c = &stack0xfffffffc;
  iStack_28 = 0;
  iStack_2c = 0;
  iStack_20 = 0;
  iStack_24 = 0;
  pcStack_40 = thunk_FUN_0040391c;
  iStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_44;
  puVar2 = &stack0xfffffffc;
  if ((&DAT_00520ee0)[*(byte *)(param_2 + 0xd)] != (&DAT_00520ee0)[*(byte *)(param_3 + 0x21)]) {
    FUN_0046a760((int)param_2,&iStack_20);
    iStack_1c = iStack_20;
    uStack_18 = 0xb;
    puStack_14 = (&PTR_s_Unknown_00520d7c)[*(byte *)(param_2 + 0xd)];
    uStack_10 = 0xb;
    puStack_c = (&PTR_s_Unknown_00520d7c)[*(byte *)(param_3 + 0x21)];
    uStack_8 = 0xb;
    FUN_004065fc((undefined4 *)PTR_PTR_0052449c,&iStack_24);
    FUN_00468298(iStack_24,&iStack_1c,2,param_1);
    in_stack_ffffffb8 = param_1;
    puVar2 = puStack_3c;
  }
  puStack_3c = puVar2;
  cVar1 = (char)param_2[0xd];
  if (((cVar1 == '\b') || ((byte)(cVar1 - 0xcU) < 2)) || (cVar1 == '\x1c')) {
    iVar3 = (**(code **)(*param_2 + 0x80))();
    iVar4 = TFieldDef_get_Size(param_3);
    if (iVar3 != iVar4) {
      FUN_0046a760((int)param_2,&iStack_28);
      iStack_1c = iStack_28;
      uStack_18 = 0xb;
      puStack_14 = (undefined *)(**(code **)(*param_2 + 0x80))();
      uStack_10 = 0;
      puStack_c = (undefined *)TFieldDef_get_Size(param_3);
      uStack_8 = 0;
      FUN_004065fc((undefined4 *)PTR_PTR_0052453c,&iStack_2c);
      FUN_00468298(iStack_2c,&iStack_1c,2,in_stack_ffffffb8);
    }
  }
  *in_FS_OFFSET = in_stack_ffffffb8;
  pcStack_40 = FUN_00472456;
  iStack_44 = 0x47244e;
  FUN_00403efc(&iStack_2c,4);
  return;
}


