
/* ==== TIndexedLookupProp.vmt_034 @ 0049d3c0 ==== 
 * signature: undefined TIndexedLookupProp.vmt_034(void)
 * body: 0049d3c0-0049d42e;0049d4de-0049d508
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIndexedLookupProp_vmt_034(int *param_1,undefined4 *param_2)

{
  uint uVar1;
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
  VARIANT VStack_24;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  aiStack_40[0] = 0;
  aiStack_40[2] = 0;
  aiStack_40[1] = 0;
  iStack_10 = 0;
  pVVar3 = &VStack_24;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&pVVar3->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar3 = (VARIANT *)((int)&pVVar3->n1 + 4);
  }
  pcStack_150 = (code *)0x49d3f1;
  piStack_8 = param_1;
  FUN_00405764(&VStack_24);
  pcStack_154 = thunk_FUN_0040391c;
  uStack_158 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_158;
  pcStack_160 = thunk_FUN_00403794;
  uStack_164 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_164;
  puStack_15c = &stack0xfffffffc;
  pcStack_150 = (code *)&stack0xfffffffc;
  uVar1 = FUN_004050d0(&VStack_24);
  uStack_9 = (**(code **)(*piStack_8 + 0x74))(piStack_8,uVar1);
  *in_FS_OFFSET = uStack_164;
  *in_FS_OFFSET = uStack_158;
  pcStack_150 = FUN_0049d510;
  pcStack_154 = (code *)0x49d4f8;
  FUN_00403efc(aiStack_40,3);
  pcStack_154 = (code *)0x49d500;
  FUN_0040575c(&VStack_24);
  pcStack_154 = (code *)0x49d508;
  FUN_00403ed8(&iStack_10);
  return;
}


