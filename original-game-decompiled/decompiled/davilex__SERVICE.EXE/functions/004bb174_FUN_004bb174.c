
/* ==== FUN_004bb174 @ 004bb174 ==== 
 * signature: undefined FUN_004bb174(void)
 * body: 004bb174-004bb216
 */

void FUN_004bb174(uint *param_1,undefined2 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  
  *param_1 = *param_1 ^ (uint)&stack0x00000000;
  bVar1 = (byte)param_1 & 0x73;
  *(char *)(unaff_ESI + -2) = *(char *)(unaff_ESI + -2) + bVar1;
  *(char *)(uint)CONCAT11(0x50,bVar1) = *(char *)(uint)CONCAT11(0x50,bVar1) + bVar1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar2 = in(param_2);
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  *(uint *)(unaff_EBP + -4) = (uint)CONCAT11(0x50,uVar2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004b9b80(0x10,(int *)(unaff_EBP + -0xc));
  cVar3 = FUN_004cc640(*(byte **)(unaff_EBP + -0xc),(undefined4 *)(unaff_EBP + -8));
  if (cVar3 != '\0') {
    if (*(int *)(unaff_EBP + -8) == 0) {
      FUN_00406310((undefined4 *)0x4bb17c,(int *)(*(int *)(unaff_EBP + -4) + 0x40));
    }
    else if (*(int *)(unaff_EBP + -8) == 1) {
      FUN_00406310((undefined4 *)0x4bb184,(int *)(*(int *)(unaff_EBP + -4) + 0x40));
    }
    else {
      FUN_00406310((undefined4 *)PTR_PTR_0050a59c,(int *)(*(int *)(unaff_EBP + -4) + 0x40));
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_14 = (code *)0x4bb216;
  FUN_00403e30((int *)(unaff_EBP + -0xc));
  return;
}


