
/* ==== FUN_00508d10 @ 00508d10 ==== 
 * signature: undefined __register FUN_00508d10(int * param_1, int param_2)
 * body: 00508d10-00508db5
 */

void FUN_00508d10(int *param_1,int param_2)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar1;
  undefined2 extraout_var_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00508520(param_1[0xb],param_2);
  if (*(char **)(param_1[0xb] + 0x28) == (char *)0x0) {
    FUN_00403ed8(param_1 + 7);
    uVar1 = extraout_var_00;
  }
  else {
    FUN_0040a258(*(char **)(param_1[0xb] + 0x28),(int *)&local_8);
    FUN_00403f2c(param_1 + 7,local_8);
    uVar1 = extraout_var;
  }
  (**(code **)(*param_1 + 0x38))(param_1,CONCAT22(uVar1,*(undefined2 *)(param_1[0xb] + 0x12)));
  (**(code **)(*param_1 + 0x34))
            (param_1,CONCAT22(extraout_var_01,*(undefined2 *)(param_1[0xb] + 0x14)));
  (**(code **)(*param_1 + 0xc))(param_1,&local_c);
  FUN_00403f2c(param_1 + 5,local_c);
  FUN_00504548(param_1 + 5);
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00508dbd;
  pcStack_1c = (code *)0x508db5;
  FUN_00403efc((int *)&local_c,2);
  return;
}


