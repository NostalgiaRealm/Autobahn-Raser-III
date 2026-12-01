
/* ==== TMemoryStream.vmt_010 @ 00414ad0 ==== 
 * signature: undefined __register TMemoryStream.vmt_010(int param_1, SIZE_T * param_2)
 * body: 00414ad0-00414b7e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoryStream_vmt_010(int param_1,SIZE_T *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (0 < (int)*param_2) {
    *param_2 = *param_2 + 0x1fff & 0xffffe000;
  }
  if (*param_2 != *(SIZE_T *)(param_1 + 0x10)) {
    if (*param_2 == 0) {
      pcStack_18 = (code *)&stack0xfffffffc;
      FUN_00407d7c(*(LPCVOID *)(param_1 + 4));
    }
    else {
      if (*(SIZE_T *)(param_1 + 0x10) == 0) {
        pcStack_18 = (code *)&stack0xfffffffc;
        iVar1 = FUN_00407d50((uint)*(ushort *)PTR_DAT_0050a944,*param_2);
      }
      else {
        iVar1 = FUN_00407d60(*(LPCVOID *)(param_1 + 4),*param_2,(uint)*(ushort *)PTR_DAT_0050a944);
      }
      if (iVar1 == 0) {
        FUN_00406310((undefined4 *)PTR_PTR_0050aa08,(int *)&local_8);
        piVar2 = FUN_0040c920((int *)&DAT_0040fe94,'\x01',local_8);
        FUN_0040390c(piVar2);
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00414b86;
  pcStack_1c = (code *)0x414b7e;
  FUN_00403e30((int *)&local_8);
  return;
}


