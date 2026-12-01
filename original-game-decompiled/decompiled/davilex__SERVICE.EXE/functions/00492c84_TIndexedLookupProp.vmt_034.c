
/* ==== TIndexedLookupProp.vmt_034 @ 00492c84 ==== 
 * signature: undefined TIndexedLookupProp.vmt_034(void)
 * body: 00492c84-00492cef;00492d9f-00492dc9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIndexedLookupProp_vmt_034(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  VARIANT *pVVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_160;
  code *pcStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  code *pcStack_150;
  code *pcStack_14c;
  int aiStack_3c [6];
  VARIANT VStack_24;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  aiStack_3c[1] = 0;
  aiStack_3c[0] = 0;
  iStack_10 = 0;
  pVVar3 = &VStack_24;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&pVVar3->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar3 = (VARIANT *)((int)&pVVar3->n1 + 4);
  }
  pcStack_14c = (code *)0x492cb2;
  piStack_8 = param_1;
  FUN_0040562c(&VStack_24);
  pcStack_150 = thunk_FUN_004038d4;
  uStack_154 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_154;
  pcStack_15c = thunk_FUN_0040379c;
  uStack_160 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_160;
  puStack_158 = &stack0xfffffffc;
  pcStack_14c = (code *)&stack0xfffffffc;
  uVar1 = FUN_00404f7c(&VStack_24);
  uStack_9 = (**(code **)(*piStack_8 + 0x74))(piStack_8,uVar1);
  *in_FS_OFFSET = uStack_160;
  *in_FS_OFFSET = uStack_154;
  pcStack_14c = FUN_00492dd1;
  pcStack_150 = (code *)0x492db9;
  FUN_00403e54(aiStack_3c,2);
  pcStack_150 = (code *)0x492dc1;
  FUN_00405624(&VStack_24);
  pcStack_150 = (code *)0x492dc9;
  FUN_00403e30(&iStack_10);
  return;
}


