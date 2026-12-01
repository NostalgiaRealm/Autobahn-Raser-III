
/* ==== FUN_004416e4 @ 004416e4 ==== 
 * signature: undefined FUN_004416e4(void)
 * body: 004416e4-00441761;00441780-0044178c
 */

char FUN_004416e4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  char cStack_5;
  
  cStack_5 = '\x01';
  if (param_1[0x16] != 0) {
    puStack_18 = (undefined1 *)param_4;
    puStack_1c = (undefined *)0x441701;
    cStack_5 = FUN_004416e4();
  }
  if (cStack_5 == '\x01') {
    if (*(char *)((int)param_1 + 0x2d) == '\0') {
      cStack_5 = '\0';
    }
    else {
      puStack_1c = &UNK_00441762;
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      puStack_18 = &stack0xfffffffc;
      if ((*(byte *)(*(int *)(param_4 + -4) + 0x20) & 0x10) == 0) {
        puStack_18 = &stack0xfffffffc;
        FUN_00441044((int)param_1);
      }
      (**(code **)(*param_1 + 0x3c))();
      if ((param_1 != *(int **)(param_4 + -8)) &&
         (*(short *)(*(int *)(param_4 + -8) + 0x54) != *(short *)(param_4 + -10))) {
        cStack_5 = '\x02';
      }
      *in_FS_OFFSET = uStack_20;
    }
  }
  return cStack_5;
}


