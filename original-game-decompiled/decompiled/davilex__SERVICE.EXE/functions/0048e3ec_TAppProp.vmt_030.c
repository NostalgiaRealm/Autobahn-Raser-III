
/* ==== TAppProp.vmt_030 @ 0048e3ec ==== 
 * signature: undefined TAppProp.vmt_030(void)
 * body: 0048e3ec-0048e461
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppProp_vmt_030(int *param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  byte abStack_118 [256];
  int iStack_18;
  undefined1 uStack_11;
  undefined4 uStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  pcStack_120 = (code *)&stack0xfffffffc;
  iStack_18 = 0;
  pcStack_124 = thunk_FUN_004038d4;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  uStack_11 = param_3;
  uStack_10 = param_2;
  piStack_8 = param_1;
  FUN_00403168(*param_1,abStack_118);
  FUN_00402d08(abStack_118,&DAT_0048e474);
  FUN_00404050(&iStack_18,abStack_118);
  FUN_0046f708(iStack_18);
  uStack_9 = 0;
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_0048e469;
  pcStack_124 = (code *)0x48e461;
  FUN_00403e30(&iStack_18);
  return;
}


