
/* ==== TContainerProp.vmt_028 @ 0047bd68 ==== 
 * signature: undefined TContainerProp.vmt_028(void)
 * body: 0047bd68-0047bdf1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TContainerProp_vmt_028(int *param_1,VARIANTARG *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  byte abStack_114 [256];
  int iStack_14;
  int iStack_10;
  VARIANTARG *pVStack_c;
  int *piStack_8;
  
  puStack_118 = &stack0xfffffffc;
  iStack_10 = 0;
  iStack_14 = 0;
  pcStack_11c = thunk_FUN_0040391c;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  pVStack_c = param_2;
  piStack_8 = param_1;
  FUN_00403108(*param_1,abStack_114);
  FUN_004040fc(&iStack_14,abStack_114);
  FUN_00404234(&iStack_10,3);
  FUN_00477518(iStack_10);
  FUN_00405360(pVStack_c,0);
  *in_FS_OFFSET = "Not supported";
  FUN_00403efc(&iStack_14,2);
  return;
}


