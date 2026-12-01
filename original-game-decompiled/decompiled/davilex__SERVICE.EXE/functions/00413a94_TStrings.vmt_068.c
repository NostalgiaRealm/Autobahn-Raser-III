
/* ==== TStrings.vmt_068 @ 00413a94 ==== 
 * signature: undefined TStrings.vmt_068(void)
 * body: 00413a94-00413ae0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_068(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + 0x1c))(param_1,&iStack_8);
  iVar1 = FUN_004040ac(iStack_8);
  FUN_004145e4(param_2,iStack_8,iVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00413ae8;
  pcStack_18 = (code *)0x413ae0;
  FUN_00403e30(&iStack_8);
  return;
}


