
/* ==== TMemoProp.vmt_034 @ 004f7814 ==== 
 * signature: undefined TMemoProp.vmt_034(void)
 * body: 004f7814-004f7886;004f791c-004f794b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoProp_vmt_034(int *param_1,undefined4 *param_2)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_160;
  code *pcStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  code *pcStack_150;
  code *pcStack_14c;
  int aiStack_3c [4];
  int iStack_2c;
  int iStack_28;
  VARIANT VStack_24;
  undefined1 uStack_9;
  int *piStack_8;
  
  iStack_2c = 0;
  aiStack_3c[0] = 0;
  aiStack_3c[1] = 0;
  iStack_28 = 0;
  pVVar2 = &VStack_24;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  pcStack_14c = (code *)0x4f7845;
  piStack_8 = param_1;
  FUN_00405764(&VStack_24);
  pcStack_150 = thunk_FUN_0040391c;
  uStack_154 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_154;
  pcStack_15c = thunk_FUN_00403794;
  uStack_160 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_160;
  puStack_158 = &stack0xfffffffc;
  pcStack_14c = (code *)&stack0xfffffffc;
  FUN_00405228(&iStack_28,&VStack_24);
  uStack_9 = (**(code **)(*piStack_8 + 0x70))(piStack_8,iStack_28);
  *in_FS_OFFSET = uStack_160;
  *in_FS_OFFSET = uStack_154;
  pcStack_14c = FUN_004f7953;
  pcStack_150 = (code *)0x4f7936;
  FUN_00403efc(aiStack_3c,2);
  pcStack_150 = (code *)0x4f7943;
  FUN_00403efc(&iStack_2c,2);
  pcStack_150 = (code *)0x4f794b;
  FUN_0040575c(&VStack_24);
  return;
}


