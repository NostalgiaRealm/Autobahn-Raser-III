
/* ==== FUN_004ba528 @ 004ba528 ==== 
 * signature: undefined FUN_004ba528(void)
 * body: 004ba528-004ba5cd;004ba5d5-004ba5ea
 */

void FUN_004ba528(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_34;
  code *pcStackY_30;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *puStack_18;
  undefined1 uStack_11;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_18 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStackY_30 = (code *)0x4ba559;
  iStack_c = param_2;
  iStack_8 = param_1;
  iVar1 = FUN_00433580(param_1,0xe,0,0);
  if (iVar1 != 0) {
    piStack_10 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',extraout_ECX)
    ;
    pcStackY_30 = thunk_FUN_0040391c;
    uStackY_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_34;
    (**(code **)(**(int **)(iStack_8 + 0x2cc) + 0x68))(*(int **)(iStack_8 + 0x2cc),piStack_10);
    uStack_11 = 0;
    (**(code **)(*piStack_10 + 8))(piStack_10,&uStack_11,1);
    FUN_00404090((int *)&puStack_18,(char *)piStack_10[1]);
    FUN_00419068(iStack_c,puStack_18,extraout_ECX_00);
    *in_FS_OFFSET = uStackY_34;
    pcStackY_30 = (code *)0x4ba5cd;
    FUN_004031bc(piStack_10);
    return;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004ba5f2;
  pcStack_24 = (code *)0x4ba5ea;
  FUN_00403ed8((int *)&puStack_18);
  return;
}


