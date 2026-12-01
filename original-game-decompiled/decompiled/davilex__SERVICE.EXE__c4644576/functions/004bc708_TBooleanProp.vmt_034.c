
/* ==== TBooleanProp.vmt_034 @ 004bc708 ==== 
 * signature: undefined TBooleanProp.vmt_034(void)
 * body: 004bc708-004bc77f;004bc879-004bc8a3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanProp_vmt_034(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  VARIANT *pVVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_174;
  code *pcStack_170;
  undefined1 *puStack_16c;
  undefined4 uStack_168;
  code *pcStack_164;
  code *pcStack_160;
  int aiStack_50 [10];
  int iStack_28;
  VARIANT VStack_24;
  undefined1 uStack_9;
  int *piStack_8;
  
  iStack_28 = 0;
  aiStack_50[3] = 0;
  aiStack_50[0] = 0;
  aiStack_50[2] = 0;
  aiStack_50[1] = 0;
  aiStack_50[5] = 0;
  aiStack_50[4] = 0;
  pVVar3 = &VStack_24;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&pVVar3->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar3 = (VARIANT *)((int)&pVVar3->n1 + 4);
  }
  pcStack_160 = (code *)0x4bc742;
  piStack_8 = param_1;
  FUN_00405764(&VStack_24);
  pcStack_164 = thunk_FUN_0040391c;
  uStack_168 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_168;
  pcStack_170 = thunk_FUN_00403794;
  uStack_174 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_174;
  puStack_16c = &stack0xfffffffc;
  pcStack_160 = (code *)&stack0xfffffffc;
  bVar1 = FUN_0040513c(&VStack_24);
  uStack_9 = (**(code **)(*piStack_8 + 0x70))(piStack_8,bVar1);
  *in_FS_OFFSET = uStack_174;
  *in_FS_OFFSET = uStack_168;
  pcStack_160 = FUN_004bc8ab;
  pcStack_164 = (code *)0x4bc893;
  FUN_00403efc(aiStack_50,6);
  pcStack_164 = (code *)0x4bc89b;
  FUN_00403ed8(&iStack_28);
  pcStack_164 = (code *)0x4bc8a3;
  FUN_0040575c(&VStack_24);
  return;
}


