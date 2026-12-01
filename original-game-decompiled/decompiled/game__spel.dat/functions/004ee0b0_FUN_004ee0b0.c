
/* ==== FUN_004ee0b0 @ 004ee0b0 ==== 
 * signature: undefined4 __cdecl FUN_004ee0b0(int param_1, int * param_2)
 * body: 004ee0b0-004ee0da;004ee0de-004ee24c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ee0db-004ee0dd
 */

undefined4 __cdecl FUN_004ee0b0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  
  iVar3 = *param_2;
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____show_cursor__trying_to_0060efc4);
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    return 0;
  }
  FUN_004e4330(*(uint *)(param_1 + 0x1c));
  FUN_004e4360(*(uint *)(param_1 + 0x18));
  iVar1 = *(int *)(param_1 + 0x3c);
  if (((iVar1 != -1) && (*(int *)(param_1 + 0x40) != -1)) &&
     ((*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x30) || (iVar1 != *(int *)(param_1 + 0x2c))))
     ) {
    iVar1 = FUN_004e4fa0((char *)(param_1 + *(int *)(param_1 + 0x30) * 0x65 + 0x50),iVar1);
    iVar3 = iVar3 + iVar1;
    iVar1 = *(int *)(param_1 + 0x40);
    if (*(char *)(iVar1 * 0x65 + *(int *)(param_1 + 0x3c) + 0x50 + param_1) == '\0') {
      iVar1 = *(int *)(param_1 + 0x44) * iVar1 + param_2[1];
      pbVar4 = (byte *)&DAT_006095ec;
      uVar2 = FUN_004ecf10();
      FUN_004e4700(uVar2,iVar3,iVar1,pbVar4);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x44) * iVar1 + param_2[1];
      pbVar4 = &DAT_0060efc0;
      uVar2 = FUN_004ecf10();
      FUN_004e4700(uVar2,iVar3,iVar1,pbVar4);
    }
  }
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
  iVar3 = *param_2;
  FUN_004e4330(*(uint *)(param_1 + 0x24));
  FUN_004e4360(*(uint *)(param_1 + 0x20));
  iVar1 = FUN_004e4fa0((char *)(*(int *)(param_1 + 0x30) * 0x65 + param_1 + 0x50),
                       *(int *)(param_1 + 0x2c));
  iVar3 = iVar3 + iVar1;
  iVar1 = *(int *)(param_1 + 0x30);
  if (*(char *)(iVar1 * 0x65 + *(int *)(param_1 + 0x2c) + 0x50 + param_1) == '\0') {
    pbVar4 = (byte *)&DAT_006095ec;
    iVar1 = *(int *)(param_1 + 0x44) * iVar1 + param_2[1];
    uVar2 = FUN_004ecf10();
    FUN_004e4700(uVar2,iVar3,iVar1,pbVar4);
    return 1;
  }
  pbVar4 = &DAT_0060efc0;
  iVar1 = *(int *)(param_1 + 0x44) * iVar1 + param_2[1];
  uVar2 = FUN_004ecf10();
  FUN_004e4700(uVar2,iVar3,iVar1,pbVar4);
  return 1;
}


