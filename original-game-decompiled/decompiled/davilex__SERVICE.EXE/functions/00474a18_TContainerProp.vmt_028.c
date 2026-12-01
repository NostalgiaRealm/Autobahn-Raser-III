
/* ==== TContainerProp.vmt_028 @ 00474a18 ==== 
 * signature: undefined TContainerProp.vmt_028(void)
 * body: 00474a18-00474a9f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TContainerProp_vmt_028(int *param_1,VARIANTARG *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte abStack_110 [256];
  int iStack_10;
  VARIANTARG *pVStack_c;
  int *piStack_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  pVStack_c = param_2;
  piStack_8 = param_1;
  FUN_00403168(*param_1,abStack_110);
  FUN_00402d08(abStack_110,&DAT_00474aac);
  FUN_00402d08(abStack_110,(byte *)"\rNot supported");
  FUN_00404050(&iStack_10,abStack_110);
  FUN_0046f708(iStack_10);
  FUN_0040520c(pVStack_c,0);
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_00474aa7;
  pcStack_118 = (code *)0x474a9f;
  FUN_00403e30(&iStack_10);
  return;
}


