
/* ==== TDaviObject.Destroy @ 0046f1b8 ==== 
 * signature: undefined __register TDaviObject.Destroy(int * param_1, char param_2)
 * body: 0046f1b8-0046f219
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviObject_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  code *pcStack_138;
  undefined4 uStack_134;
  code *pcStack_130;
  undefined1 *puStack_12c;
  undefined4 uStack_128;
  code *pcStack_124;
  undefined1 *puStack_120;
  
  puStack_120 = (undefined1 *)0x46f1ce;
  piVar1 = FUN_004035c0(param_1,param_2);
  pcStack_124 = thunk_FUN_004038d4;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  pcStack_130 = thunk_FUN_004036cc;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  *in_FS_OFFSET = uStack_140;
  pcStack_138 = FUN_0046f221;
  uStack_13c = 0x46f219;
  puStack_12c = &stack0xfffffffc;
  puStack_120 = &stack0xfffffffc;
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  return;
}


