
/* ==== TDBDataSet.vmt_1d4 @ 00485c84 ==== 
 * signature: undefined TDBDataSet.vmt_1d4(void)
 * body: 00485c84-00485deb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDBDataSet_vmt_1d4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  code *pcStack_1e0;
  code *pcStack_1dc;
  undefined1 *puStack_1d8;
  undefined4 *puStack_1cc;
  _union_2683 a_Stack_1c8 [23];
  char acStack_56 [74];
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_1d8 = &stack0xfffffffc;
  a_Stack_1c8[0]._0_4_ = 0;
  a_Stack_1c8[0].decVal.Hi32 = 0;
  a_Stack_1c8[0]._8_4_ = 0;
  a_Stack_1c8[0]._12_4_ = 0;
  puStack_1cc = (undefined4 *)0x0;
  puStack_c = (undefined4 *)0x0;
  pcStack_1dc = thunk_FUN_004038d4;
  pcStack_1e0 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_1e0;
  iStack_8 = param_1;
  TDataSet_vmt_1d4();
  uVar1 = *(undefined4 *)(iStack_8 + 0x14c);
  thunk_FUN_00476dca(uVar1);
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if (acStack_56[0] != '\0') {
    uVar4 = 0;
    FUN_00409d74(acStack_56,(int *)&puStack_1cc);
    FUN_0040528c((VARIANTARG *)&a_Stack_1c8[0].n2,puStack_1cc);
    FUN_0047e84c(param_2,(undefined4 *)"SERVER_COL",a_Stack_1c8,uVar4);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  if (*(int *)(iStack_8 + 0x164) != 0) {
    uVar4 = 0;
    FUN_0040520c((VARIANTARG *)&a_Stack_1c8[0].n2,*(undefined4 *)(*(int *)(iStack_8 + 0x164) + 0x62)
                );
    FUN_0047e84c(param_2,(undefined4 *)&DAT_00485e18,a_Stack_1c8,uVar4);
    uVar2 = extraout_ECX_01;
    uVar3 = extraout_EDX_01;
  }
  if (*(char *)(*(int *)(iStack_8 + 0x20c) + 0x30) == '\0') {
    uVar4 = 1;
    FUN_00405224((VARIANTARG *)&a_Stack_1c8[0].n2,'\0');
    FUN_0047e84c(param_2,(undefined4 *)"SQL_BASED",a_Stack_1c8,uVar4);
    uVar2 = extraout_ECX_02;
    uVar3 = extraout_EDX_02;
  }
  FUN_00485c0c((int *)&puStack_1cc,uVar3,uVar2,(int)&stack0xfffffffc);
  FUN_00403ec8((int *)&puStack_c,(int)puStack_1cc);
  if (puStack_c != (undefined4 *)0x0) {
    uVar4 = 1;
    FUN_0040528c((VARIANTARG *)&a_Stack_1c8[0].n2,puStack_c);
    FUN_0047e84c(param_2,(undefined4 *)"QUOTE_CHAR",a_Stack_1c8,uVar4);
  }
  *in_FS_OFFSET = uVar1;
  pcStack_1e0 = FUN_00485df3;
  FUN_00403e30((int *)&puStack_1cc);
  FUN_00405624((VARIANTARG *)&a_Stack_1c8[0].n2);
  FUN_00403e30((int *)&puStack_c);
  return;
}


