
/* ==== FUN_004cef24 @ 004cef24 ==== 
 * signature: undefined __register FUN_004cef24(int param_1, undefined4 param_2, int * param_3)
 * body: 004cef24-004cefa9
 */

void FUN_004cef24(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_1c;
  int local_18;
  undefined1 local_11;
  int *local_10;
  undefined4 local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_1c = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_18 = (**(code **)(**(int **)(param_1 + 0xc) + 0x50))(*(int **)(param_1 + 0xc),param_2);
  local_11 = -1 < local_18;
  if ((bool)local_11) {
    piVar1 = (int *)(**(code **)(**(int **)(local_8 + 0xc) + 0x18))
                              (*(int **)(local_8 + 0xc),local_18);
    iVar2 = FUN_0040334c(piVar1,(int)&DAT_004ce838);
    FUN_004ce8c4(iVar2,&local_1c);
    FUN_00403f2c(local_10,local_1c);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004cefb1;
  pcStack_28 = (code *)0x4cefa9;
  FUN_00403ed8((int *)&local_1c);
  return;
}


