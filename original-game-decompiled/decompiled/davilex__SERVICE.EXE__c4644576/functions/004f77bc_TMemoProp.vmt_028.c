
/* ==== TMemoProp.vmt_028 @ 004f77bc ==== 
 * signature: undefined __register TMemoProp.vmt_028(int * param_1, VARIANTARG * param_2)
 * body: 004f77bc-004f7806
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoProp_vmt_028(int *param_1,VARIANTARG *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_10;
  VARIANTARG *local_c;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(*param_1 + 0x6c))(param_1,&local_10);
  FUN_004053e0(local_c,local_10);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004f780e;
  pcStack_18 = (code *)0x4f7806;
  FUN_00403ed8((int *)&local_10);
  return;
}


