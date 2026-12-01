
/* ==== TContainerProp.vmt_034 @ 0047be34 ==== 
 * signature: undefined TContainerProp.vmt_034(void)
 * body: 0047be34-0047bed2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TContainerProp_vmt_034(int *param_1,undefined4 *param_2)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  byte abStack_124 [256];
  int iStack_24;
  int iStack_20;
  VARIANT VStack_1c;
  undefined1 uStack_9;
  int *piStack_8;
  
  iStack_20 = 0;
  iStack_24 = 0;
  pVVar2 = &VStack_1c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  puStack_130 = (undefined1 *)0x47be5e;
  piStack_8 = param_1;
  FUN_00405764(&VStack_1c);
  pcStack_134 = thunk_FUN_0040391c;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  puStack_130 = &stack0xfffffffc;
  FUN_00403108(*piStack_8,abStack_124);
  FUN_004040fc(&iStack_24,abStack_124);
  FUN_00404234(&iStack_20,3);
  FUN_00477518(iStack_20);
  uStack_9 = 0;
  *in_FS_OFFSET = "Not supported";
  FUN_00403efc(&iStack_24,2);
  FUN_0040575c(&VStack_1c);
  return;
}


