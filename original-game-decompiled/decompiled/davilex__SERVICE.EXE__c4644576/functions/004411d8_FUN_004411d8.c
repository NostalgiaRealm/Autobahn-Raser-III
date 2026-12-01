
/* ==== FUN_004411d8 @ 004411d8 ==== 
 * signature: undefined __register FUN_004411d8(int * param_1, int param_2, uint param_3)
 * body: 004411d8-00441221
 */

void FUN_004411d8(int *param_1,int param_2,uint param_3)

{
  short sVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00417160(param_2,(int *)&local_8,param_3);
  sVar1 = FUN_00440818(local_8);
  TMenuItem_set_ShortCut(param_1,sVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00441229;
  pcStack_18 = (code *)0x441221;
  FUN_00403ed8((int *)&local_8);
  return;
}


