
/* ==== TStringProp.vmt_028 @ 004903a8 ==== 
 * signature: undefined TStringProp.vmt_028(void)
 * body: 004903a8-004903f2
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
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pVStack_c = param_2;
  piStack_8 = param_1;
  (**(code **)(*param_1 + 0x6c))(param_1,&puStack_10);
  FUN_004053e0(pVStack_c,puStack_10);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004903fa;
  pcStack_18 = (code *)0x4903f2;
  FUN_00403ed8((int *)&puStack_10);
  return;
}


