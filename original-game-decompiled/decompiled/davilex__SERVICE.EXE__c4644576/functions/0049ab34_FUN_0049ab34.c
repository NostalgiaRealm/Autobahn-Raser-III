
/* ==== FUN_0049ab34 @ 0049ab34 ==== 
 * signature: undefined FUN_0049ab34(void)
 * body: 0049ab34-0049aba5;0049ac71-0049ac86
 */

void FUN_0049ab34(int *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  int iStack_14;
  undefined4 uStack_10;
  int *piStack_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  puStack_130 = &stack0xfffffffc;
  iStack_14 = 0;
  pcStack_128 = thunk_FUN_0040391c;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  pcStack_134 = thunk_FUN_00403794;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  uStack_10 = param_2;
  piStack_8 = param_1;
  if (*(short *)((int)param_1 + 0x12) == 0) {
    puVar1 = &stack0xfffffffc;
    if (*(char *)((int)param_1 + 0x4b) != '\0') {
      FUN_00499c88(param_1);
      puVar1 = puStack_130;
    }
  }
  else {
    puStack_130 = &stack0xfffffffc;
    pcStack_124 = (code *)&stack0xfffffffc;
    (*(code *)param_1[4])(param_1[5],param_1[2],param_1[3]);
    puVar1 = puStack_130;
  }
  puStack_130 = puVar1;
  *in_FS_OFFSET = uStack_138;
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_0049ac8e;
  pcStack_128 = (code *)0x49ac86;
  FUN_00403ed8(&iStack_14);
  return;
}


