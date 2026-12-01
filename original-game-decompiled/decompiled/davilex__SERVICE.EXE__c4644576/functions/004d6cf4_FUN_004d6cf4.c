
/* ==== FUN_004d6cf4 @ 004d6cf4 ==== 
 * signature: undefined FUN_004d6cf4(void)
 * body: 004d6cf4-004d6e48
 */

void FUN_004d6cf4(int param_1,undefined2 param_2)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  
  pcVar3 = (char *)(param_1 + -0x312e31);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in(param_2);
  iVar4 = 4;
  do {
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)pcVar3 >> 8),uVar1);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004d5784(0x1f,(int *)(unaff_EBP + -0xc));
  cVar2 = FUN_004ce3e4(*(byte **)(unaff_EBP + -0xc),(undefined4 *)(unaff_EBP + -8));
  if (cVar2 != '\0') {
    iVar4 = *(int *)(unaff_EBP + -8);
    if (iVar4 == 0) {
      *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48);
      *(undefined1 *)(unaff_EBP + -0x14) = 0xb;
      FUN_0040a7a0(&DAT_004d6e5c,unaff_EBP + -0x18,0,unaff_EBP + -0x10);
      FUN_00403f2c((int *)(*(int *)(unaff_EBP + -4) + 0x4c),*(undefined4 **)(unaff_EBP + -0x10));
    }
    else if (iVar4 == 1) {
      *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48);
      *(undefined1 *)(unaff_EBP + -0x14) = 0xb;
      FUN_0040a7a0(&DAT_004d6e68,unaff_EBP + -0x18,0,unaff_EBP + -0x1c);
      FUN_00403f2c((int *)(*(int *)(unaff_EBP + -4) + 0x4c),*(undefined4 **)(unaff_EBP + -0x1c));
    }
    else if (iVar4 == 2) {
      *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48);
      *(undefined1 *)(unaff_EBP + -0x14) = 0xb;
      FUN_0040a7a0(&DAT_004d6e74,unaff_EBP + -0x18,0,unaff_EBP + -0x20);
      FUN_00403f2c((int *)(*(int *)(unaff_EBP + -4) + 0x4c),*(undefined4 **)(unaff_EBP + -0x20));
    }
    else if (iVar4 == 3) {
      *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48);
      *(undefined1 *)(unaff_EBP + -0x14) = 0xb;
      FUN_0040a7a0(&DAT_004d6e84,unaff_EBP + -0x18,0,unaff_EBP + -0x24);
      FUN_00403f2c((int *)(*(int *)(unaff_EBP + -4) + 0x4c),*(undefined4 **)(unaff_EBP + -0x24));
    }
    else {
      FUN_00403ed8((int *)(*(int *)(unaff_EBP + -4) + 0x4c));
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_14 = (code *)0x4d6e3b;
  FUN_00403efc((int *)(unaff_EBP + -0x24),3);
  pcStack_14 = (code *)0x4d6e48;
  FUN_00403efc((int *)(unaff_EBP + -0x10),2);
  return;
}


