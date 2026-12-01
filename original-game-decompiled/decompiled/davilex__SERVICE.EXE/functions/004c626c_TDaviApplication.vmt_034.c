
/* ==== TDaviApplication.vmt_034 @ 004c626c ==== 
 * signature: undefined TDaviApplication.vmt_034(void)
 * body: 004c626c-004c62ee
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviApplication_vmt_034(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  undefined1 uStack_10;
  int *piStack_c;
  int iStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  uStack_20 = 0;
  iStack_24 = 0;
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  piStack_c = param_2;
  iStack_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x6c))(*(int **)(param_1 + 0x20),&uStack_20);
  uStack_1c = uStack_20;
  uStack_18 = 0xb;
  (**(code **)(**(int **)(iStack_8 + 0x2c) + 0x6c))(*(int **)(iStack_8 + 0x2c),&iStack_24);
  iStack_14 = iStack_24;
  uStack_10 = 0xb;
  FUN_0040a2bc((byte *)"%s (%s)",&uStack_1c,1,param_2);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004c62f6;
  pcStack_2c = (code *)0x4c62ee;
  FUN_00403e54(&iStack_24,2);
  return;
}


