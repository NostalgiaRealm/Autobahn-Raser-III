
/* ==== TAbZipItem.vmt_00c @ 00508c94 ==== 
 * signature: undefined TAbZipItem.vmt_00c(void)
 * body: 00508c94-00508cda
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipItem_vmt_00c(int param_1,int *param_2)

{
  int iVar1;
  char acStack_104 [256];
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) == 0)) {
    FUN_00403ed8(param_2);
  }
  else {
    FUN_0040a050(acStack_104,*(char **)(iVar1 + 0x28));
    OemToCharA(acStack_104,acStack_104);
    FUN_0040a258(acStack_104,param_2);
  }
  return;
}


