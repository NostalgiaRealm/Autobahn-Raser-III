
/* ==== TBinaryField.vmt_07c @ 004680d8 ==== 
 * signature: undefined __register TBinaryField.vmt_07c(int * param_1, int * param_2)
 * body: 004680d8-0046811a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBinaryField_vmt_07c(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  TField_vmt_058(param_1,(int *)&local_8);
  FUN_00403e84(param_2,local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00468122;
  pcStack_18 = (code *)0x46811a;
  FUN_00403e30((int *)&local_8);
  return;
}


