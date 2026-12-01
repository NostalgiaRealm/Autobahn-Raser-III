
/* ==== TStringProp.vmt_034 @ 00486fa8 ==== 
 * signature: undefined TStringProp.vmt_034(void)
 * body: 00486fa8-00487014;004870ac-004870d1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringProp_vmt_034(int *param_1,undefined4 *param_2)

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
  int iStack_28;
  VARIANT VStack_24;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  iStack_28 = 0;
  iStack_10 = 0;
  pVVar2 = &VStack_24;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  pcStack_140 = (code *)0x486fd3;
  piStack_8 = param_1;
  FUN_0040562c(&VStack_24);
  pcStack_144 = thunk_FUN_004038d4;
  uStack_148 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_148;
  pcStack_150 = thunk_FUN_0040379c;
  uStack_154 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_154;
  puStack_14c = &stack0xfffffffc;
  pcStack_140 = (code *)&stack0xfffffffc;
  FUN_004050d4(&iStack_28,&VStack_24);
  uStack_9 = (**(code **)(*piStack_8 + 0x70))(piStack_8,iStack_28);
  *in_FS_OFFSET = uStack_154;
  *in_FS_OFFSET = uStack_148;
  pcStack_140 = FUN_004870d9;
  pcStack_144 = (code *)0x4870c1;
  FUN_00403e30(&iStack_28);
  pcStack_144 = (code *)0x4870c9;
  FUN_00405624(&VStack_24);
  pcStack_144 = (code *)0x4870d1;
  FUN_00403e30(&iStack_10);
  return;
}


