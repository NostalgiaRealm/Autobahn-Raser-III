
/* ==== TContainerProp.vmt_034 @ 00474ad0 ==== 
 * signature: undefined TContainerProp.vmt_034(void)
 * body: 00474ad0-00474b6c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TContainerProp_vmt_034(int *param_1,undefined4 *param_2)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_134;
  code *pcStack_130;
  code *pcStack_12c;
  byte abStack_120 [256];
  int iStack_20;
  VARIANT VStack_1c;
  undefined1 uStack_9;
  int *piStack_8;
  
  iStack_20 = 0;
  pVVar2 = &VStack_1c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  pcStack_12c = (code *)0x474af7;
  piStack_8 = param_1;
  FUN_0040562c(&VStack_1c);
  pcStack_130 = thunk_FUN_004038d4;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  pcStack_12c = (code *)&stack0xfffffffc;
  FUN_00403168(*piStack_8,abStack_120);
  FUN_00402d08(abStack_120,&DAT_00474b80);
  FUN_00402d08(abStack_120,(byte *)"\rNot supported");
  FUN_00404050(&iStack_20,abStack_120);
  FUN_0046f708(iStack_20);
  uStack_9 = 0;
  *in_FS_OFFSET = uStack_134;
  pcStack_12c = FUN_00474b74;
  pcStack_130 = (code *)0x474b64;
  FUN_00403e30(&iStack_20);
  pcStack_130 = (code *)0x474b6c;
  FUN_00405624(&VStack_1c);
  return;
}


