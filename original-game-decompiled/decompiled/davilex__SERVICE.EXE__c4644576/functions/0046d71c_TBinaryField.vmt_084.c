
/* ==== TBinaryField.vmt_084 @ 0046d71c ==== 
 * signature: undefined __register TBinaryField.vmt_084(int * param_1, int * param_2)
 * body: 0046d71c-0046d75e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBinaryField_vmt_084(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  TField_vmt_058(param_1,&local_8);
  FUN_00403f2c(param_2,local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046d766;
  pcStack_18 = (code *)0x46d75e;
  FUN_00403ed8((int *)&local_8);
  return;
}


