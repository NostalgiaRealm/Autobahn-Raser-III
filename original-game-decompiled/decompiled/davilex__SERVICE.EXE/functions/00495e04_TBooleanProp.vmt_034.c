
/* ==== TBooleanProp.vmt_034 @ 00495e04 ==== 
 * signature: undefined TBooleanProp.vmt_034(void)
 * body: 00495e04-00495e72;00495f6c-00495f96
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanProp_vmt_034(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  VARIANT *pVVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_164;
  code *pcStack_160;
  undefined1 *puStack_15c;
  undefined4 uStack_158;
  code *pcStack_154;
  code *pcStack_150;
  int aiStack_40 [7];
  int iStack_24;
  VARIANT VStack_20;
  undefined1 uStack_9;
  int *piStack_8;
  
  iStack_24 = 0;
  aiStack_40[2] = 0;
  aiStack_40[1] = 0;
  aiStack_40[0] = 0;
  pVVar3 = &VStack_20;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&pVVar3->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar3 = (VARIANT *)((int)&pVVar3->n1 + 4);
  }
  pcStack_150 = (code *)0x495e35;
  piStack_8 = param_1;
  FUN_0040562c(&VStack_20);
  pcStack_154 = thunk_FUN_004038d4;
  uStack_158 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_158;
  pcStack_160 = thunk_FUN_0040379c;
  uStack_164 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_164;
  puStack_15c = &stack0xfffffffc;
  pcStack_150 = (code *)&stack0xfffffffc;
  bVar1 = FUN_00404fe8(&VStack_20);
  uStack_9 = (**(code **)(*piStack_8 + 0x70))(piStack_8,bVar1);
  *in_FS_OFFSET = uStack_164;
  *in_FS_OFFSET = uStack_158;
  pcStack_150 = FUN_00495f9e;
  pcStack_154 = (code *)0x495f86;
  FUN_00403e54(aiStack_40,3);
  pcStack_154 = (code *)0x495f8e;
  FUN_00403e30(&iStack_24);
  pcStack_154 = (code *)0x495f96;
  FUN_00405624(&VStack_20);
  return;
}


