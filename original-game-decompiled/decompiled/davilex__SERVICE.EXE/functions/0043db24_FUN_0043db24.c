
/* ==== FUN_0043db24 @ 0043db24 ==== 
 * signature: undefined __register FUN_0043db24(int param_1, int * param_2)
 * body: 0043db24-0043db8f
 */

void FUN_0043db24(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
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
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x20))();
    if (*(int *)(param_1 + 0x24) <= iVar1) {
      iVar1 = (**(code **)(*param_2 + 0x2c))();
      if (*(int *)(param_1 + 0x28) <= iVar1) goto LAB_0043db7a;
    }
    FUN_00406310((undefined4 *)PTR_PTR_0050a62c,(int *)&local_8);
    piVar2 = FUN_0040c920((int *)&DAT_0041032c,'\x01',local_8);
    FUN_0040390c(piVar2);
  }
LAB_0043db7a:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043db97;
  pcStack_18 = (code *)0x43db8f;
  FUN_00403e30((int *)&local_8);
  return;
}


