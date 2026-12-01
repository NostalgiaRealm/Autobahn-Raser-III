
/* ==== FUN_004baff8 @ 004baff8 ==== 
 * signature: undefined FUN_004baff8(void)
 * body: 004baff8-004bb135
 */

void FUN_004baff8(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  char *pcVar4;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  
  pcVar4 = (char *)(param_1 + -0x312e31);
  *pcVar4 = *pcVar4 + (char)pcVar4;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar2 = in(param_2);
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)pcVar4 >> 8),uVar2);
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_004b9b80(0x1f,(int *)(unaff_EBP + -0xc));
  cVar3 = FUN_004cc640(*(byte **)(unaff_EBP + -0xc),(undefined4 *)(unaff_EBP + -8));
  if (cVar3 != '\0') {
    iVar1 = *(int *)(unaff_EBP + -8);
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48);
      *(undefined1 *)(unaff_EBP + -0x10) = 0xb;
      FUN_0040a2bc(&DAT_004bb14c,unaff_EBP + -0x14,0,(int *)(unaff_EBP + -0xc));
      FUN_00403e84((int *)(*(int *)(unaff_EBP + -4) + 0x4c),*(undefined4 **)(unaff_EBP + -0xc));
    }
    else if (iVar1 == 1) {
      *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48);
      *(undefined1 *)(unaff_EBP + -0x10) = 0xb;
      FUN_0040a2bc(&DAT_004bb158,unaff_EBP + -0x14,0,(int *)(unaff_EBP + -0xc));
      FUN_00403e84((int *)(*(int *)(unaff_EBP + -4) + 0x4c),*(undefined4 **)(unaff_EBP + -0xc));
    }
    else if (iVar1 == 2) {
      *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48);
      *(undefined1 *)(unaff_EBP + -0x10) = 0xb;
      FUN_0040a2bc(&DAT_004bb164,unaff_EBP + -0x14,0,(int *)(unaff_EBP + -0xc));
      FUN_00403e84((int *)(*(int *)(unaff_EBP + -4) + 0x4c),*(undefined4 **)(unaff_EBP + -0xc));
    }
    else if (iVar1 == 3) {
      *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48);
      *(undefined1 *)(unaff_EBP + -0x10) = 0xb;
      FUN_0040a2bc((byte *)FUN_004bb174,unaff_EBP + -0x14,0,(int *)(unaff_EBP + -0xc));
      FUN_00403e84((int *)(*(int *)(unaff_EBP + -4) + 0x4c),*(undefined4 **)(unaff_EBP + -0xc));
    }
    else {
      FUN_00403e30((int *)(*(int *)(unaff_EBP + -4) + 0x4c));
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_1c = (code *)0x4bb135;
  FUN_00403e30((int *)(unaff_EBP + -0xc));
  return;
}


