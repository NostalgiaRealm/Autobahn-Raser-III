
/* ==== FUN_00440e74 @ 00440e74 ==== 
 * signature: undefined __register FUN_00440e74(int * param_1, int param_2)
 * body: 00440e74-00440ed5
 */

void FUN_00440e74(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  iVar1 = FUN_00440e40((int)param_1,param_2);
  if (iVar1 == -1) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a998,(int *)&local_8);
    piVar2 = FUN_0040c920((int *)&DAT_0043e5b8,'\x01',local_8);
    iVar1 = FUN_0040390c(piVar2);
  }
  FUN_00440d78(param_1,iVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00440edd;
  pcStack_14 = (code *)0x440ed5;
  FUN_00403e30((int *)&local_8);
  return;
}


