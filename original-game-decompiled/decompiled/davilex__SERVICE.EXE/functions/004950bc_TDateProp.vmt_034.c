
/* ==== TDateProp.vmt_034 @ 004950bc ==== 
 * signature: undefined TDateProp.vmt_034(void)
 * body: 004950bc-0049512f;004951ea-00495214
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateProp_vmt_034(int *param_1,undefined4 *param_2)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_16c;
  undefined4 uStack_164;
  code *pcStack_160;
  undefined1 *puStack_15c;
  code *pcStack_158;
  code *pcStack_154;
  undefined1 *puStack_150;
  int aiStack_40 [7];
  VARIANT VStack_24;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  aiStack_40[2] = 0;
  aiStack_40[1] = 0;
  aiStack_40[0] = 0;
  iStack_10 = 0;
  pVVar2 = &VStack_24;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  puStack_150 = (undefined1 *)0x4950ed;
  piStack_8 = param_1;
  FUN_0040562c(&VStack_24);
  pcStack_154 = thunk_FUN_004038d4;
  pcStack_158 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_158;
  pcStack_160 = thunk_FUN_0040379c;
  uStack_164 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_164;
  puStack_15c = &stack0xfffffffc;
  puStack_150 = &stack0xfffffffc;
  FUN_0040501c(&VStack_24);
  uStack_9 = (**(code **)(*piStack_8 + 0x70))();
  uStack_16c = SUB84((double)in_ST0,0);
  *in_FS_OFFSET = uStack_16c;
  *in_FS_OFFSET = pcStack_160;
  pcStack_158 = FUN_0049521c;
  puStack_15c = (undefined1 *)0x495204;
  FUN_00403e54(aiStack_40,3);
  puStack_15c = (undefined1 *)0x49520c;
  FUN_00405624(&VStack_24);
  puStack_15c = (undefined1 *)0x495214;
  FUN_00403e30(&iStack_10);
  return;
}


