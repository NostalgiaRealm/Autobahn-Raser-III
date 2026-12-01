
/* ==== FUN_0049aa44 @ 0049aa44 ==== 
 * signature: undefined FUN_0049aa44(void)
 * body: 0049aa44-0049aa9f;0049aae3-0049aaf8
 */

void FUN_0049aa44(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_134;
  code *pcStack_130;
  undefined1 *puStack_12c;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  pcStack_120 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_124 = thunk_FUN_0040391c;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  uStack_c = param_2;
  iStack_8 = param_1;
  if (*(short *)(param_1 + 0x1a) != 0) {
    pcStack_130 = thunk_FUN_00403668;
    uStack_134 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_134;
    puStack_12c = &stack0xfffffffc;
    (**(code **)(param_1 + 0x18))
              (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 0xc));
    *in_FS_OFFSET = uStack_134;
  }
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_0049ab00;
  pcStack_124 = (code *)0x49aaf8;
  FUN_00403ed8(&iStack_10);
  return;
}


