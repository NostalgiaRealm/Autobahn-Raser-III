
/* ==== TDateProp.vmt_034 @ 004bb938 ==== 
 * signature: undefined TDateProp.vmt_034(void)
 * body: 004bb938-004bb9ae;004bba69-004bba93
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateProp_vmt_034(int *param_1,undefined4 *param_2)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_170;
  undefined4 uStack_168;
  code *pcStack_164;
  undefined1 *puStack_160;
  code *pcStack_15c;
  code *pcStack_158;
  undefined1 *puStack_154;
  int aiStack_44 [8];
  VARIANT VStack_24;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  aiStack_44[0] = 0;
  aiStack_44[3] = 0;
  aiStack_44[2] = 0;
  aiStack_44[1] = 0;
  iStack_10 = 0;
  pVVar2 = &VStack_24;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  puStack_154 = (undefined1 *)0x4bb96c;
  piStack_8 = param_1;
  FUN_00405764(&VStack_24);
  pcStack_158 = thunk_FUN_0040391c;
  pcStack_15c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_15c;
  pcStack_164 = thunk_FUN_00403794;
  uStack_168 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_168;
  puStack_160 = &stack0xfffffffc;
  puStack_154 = &stack0xfffffffc;
  FUN_00405170(&VStack_24);
  uStack_9 = (**(code **)(*piStack_8 + 0x70))();
  uStack_170 = SUB84((double)in_ST0,0);
  *in_FS_OFFSET = uStack_170;
  *in_FS_OFFSET = pcStack_164;
  pcStack_15c = FUN_004bba9b;
  puStack_160 = (undefined1 *)0x4bba83;
  FUN_00403efc(aiStack_44,4);
  puStack_160 = (undefined1 *)0x4bba8b;
  FUN_0040575c(&VStack_24);
  puStack_160 = (undefined1 *)0x4bba93;
  FUN_00403ed8(&iStack_10);
  return;
}


