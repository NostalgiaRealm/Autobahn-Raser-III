
/* ==== FUN_00414568 @ 00414568 ==== 
 * signature: undefined __register FUN_00414568(int * param_1, undefined4 param_2, int param_3)
 * body: 00414568-004145d4
 */

void FUN_00414568(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_c;
  undefined4 local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_2;
  if (param_3 != 0) {
    iVar1 = (**(code **)(*param_1 + 4))(param_1,param_2,param_3);
    if (param_3 != iVar1) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a9c8,(int *)&local_c);
      piVar2 = FUN_0040c920((int *)&DAT_0040fffc,'\x01',local_c);
      FUN_0040390c(piVar2);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004145dc;
  pcStack_1c = (code *)0x4145d4;
  FUN_00403e30((int *)&local_c);
  return;
}


