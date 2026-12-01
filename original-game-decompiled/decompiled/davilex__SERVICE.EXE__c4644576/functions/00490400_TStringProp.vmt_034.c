
/* ==== TStringProp.vmt_034 @ 00490400 ==== 
 * signature: undefined TStringProp.vmt_034(void)
 * body: 00490400-00490472;0049050a-0049053c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringProp_vmt_034(int *param_1,undefined4 *param_2)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_15c;
  code *pcStack_158;
  undefined1 *puStack_154;
  undefined4 uStack_150;
  code *pcStack_14c;
  code *pcStack_148;
  int aiStack_38 [4];
  int iStack_28;
  VARIANT VStack_24;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  aiStack_38[0] = 0;
  aiStack_38[1] = 0;
  iStack_28 = 0;
  iStack_10 = 0;
  pVVar2 = &VStack_24;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  pcStack_148 = (code *)0x490431;
  piStack_8 = param_1;
  FUN_00405764(&VStack_24);
  pcStack_14c = thunk_FUN_0040391c;
  uStack_150 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_150;
  pcStack_158 = thunk_FUN_00403794;
  uStack_15c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_15c;
  puStack_154 = &stack0xfffffffc;
  pcStack_148 = (code *)&stack0xfffffffc;
  FUN_00405228(&iStack_28,&VStack_24);
  uStack_9 = (**(code **)(*piStack_8 + 0x70))(piStack_8,iStack_28);
  *in_FS_OFFSET = uStack_15c;
  *in_FS_OFFSET = uStack_150;
  pcStack_148 = FUN_00490544;
  pcStack_14c = (code *)0x490524;
  FUN_00403efc(aiStack_38,2);
  pcStack_14c = (code *)0x49052c;
  FUN_00403ed8(&iStack_28);
  pcStack_14c = (code *)0x490534;
  FUN_0040575c(&VStack_24);
  pcStack_14c = (code *)0x49053c;
  FUN_00403ed8(&iStack_10);
  return;
}


