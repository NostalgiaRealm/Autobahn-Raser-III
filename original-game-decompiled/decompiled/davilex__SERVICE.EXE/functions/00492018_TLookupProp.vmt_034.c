
/* ==== TLookupProp.vmt_034 @ 00492018 ==== 
 * signature: undefined TLookupProp.vmt_034(void)
 * body: 00492018-00492084;0049211a-0049213f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLookupProp_vmt_034(int *param_1,undefined4 *param_2)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_154;
  code *pcStack_150;
  undefined1 *puStack_14c;
  undefined4 uStack_148;
  code *pcStack_144;
  code *pcStack_140;
  int aiStack_30 [3];
  int iStack_24;
  VARIANT VStack_20;
  undefined1 uStack_9;
  int *piStack_8;
  
  iStack_24 = 0;
  aiStack_30[0] = 0;
  pVVar2 = &VStack_20;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  pcStack_140 = (code *)0x492043;
  piStack_8 = param_1;
  FUN_0040562c(&VStack_20);
  pcStack_144 = thunk_FUN_004038d4;
  uStack_148 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_148;
  pcStack_150 = thunk_FUN_0040379c;
  uStack_154 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_154;
  puStack_14c = &stack0xfffffffc;
  pcStack_140 = (code *)&stack0xfffffffc;
  FUN_004050d4(&iStack_24,&VStack_20);
  uStack_9 = (**(code **)(*piStack_8 + 0x6c))(piStack_8,iStack_24);
  *in_FS_OFFSET = uStack_154;
  *in_FS_OFFSET = uStack_148;
  pcStack_140 = FUN_00492147;
  pcStack_144 = (code *)0x49212f;
  FUN_00403e30(aiStack_30);
  pcStack_144 = (code *)0x492137;
  FUN_00403e30(&iStack_24);
  pcStack_144 = (code *)0x49213f;
  FUN_00405624(&VStack_20);
  return;
}


