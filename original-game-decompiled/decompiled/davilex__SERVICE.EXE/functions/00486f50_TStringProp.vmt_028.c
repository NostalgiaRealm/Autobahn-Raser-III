
/* ==== TStringProp.vmt_028 @ 00486f50 ==== 
 * signature: undefined TStringProp.vmt_028(void)
 * body: 00486f50-00486f9a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringProp_vmt_028(int *param_1,VARIANTARG *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_10;
  VARIANTARG *pVStack_c;
  int *piStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_10 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pVStack_c = param_2;
  piStack_8 = param_1;
  (**(code **)(*param_1 + 0x6c))(param_1,&puStack_10);
  FUN_0040528c(pVStack_c,puStack_10);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00486fa2;
  pcStack_18 = (code *)0x486f9a;
  FUN_00403e30((int *)&puStack_10);
  return;
}


