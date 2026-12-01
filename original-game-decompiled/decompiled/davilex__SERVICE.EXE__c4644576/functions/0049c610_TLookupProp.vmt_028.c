
/* ==== TLookupProp.vmt_028 @ 0049c610 ==== 
 * signature: undefined TLookupProp.vmt_028(void)
 * body: 0049c610-0049c65a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLookupProp_vmt_028(int *param_1,VARIANTARG *param_2)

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
  (**(code **)(*param_1 + 0x70))(param_1,&puStack_10);
  FUN_004053e0(pVStack_c,puStack_10);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0049c662;
  pcStack_18 = (code *)0x49c65a;
  FUN_00403ed8((int *)&puStack_10);
  return;
}


