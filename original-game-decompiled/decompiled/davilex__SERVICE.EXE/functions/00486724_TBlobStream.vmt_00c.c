
/* ==== TBlobStream.vmt_00c @ 00486724 ==== 
 * signature: undefined TBlobStream.vmt_00c(void)
 * body: 00486724-00486754
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBlobStream_vmt_00c(int param_1,int param_2,short param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    *(int *)(param_1 + 0x1c) = param_2;
  }
  else if (param_3 == 1) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_2;
  }
  else if (param_3 == 2) {
    iVar1 = FUN_00486798(param_1);
    *(int *)(param_1 + 0x1c) = param_2 + iVar1;
  }
  return *(undefined4 *)(param_1 + 0x1c);
}


