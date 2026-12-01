
/* ==== FUN_00414b64 @ 00414b64 ==== 
 * signature: int * __register FUN_00414b64(int * param_1, char param_2, undefined * param_3, ushort param_4)
 * body: 00414b64-00414c18
 */

int * FUN_00414b64(int *param_1,char param_2,undefined *param_3,ushort param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *extraout_ECX;
  char extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined *local_10;
  undefined1 local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  if (param_4 == 0xffff) {
    iVar1 = FUN_00409828(param_3);
    param_1[1] = iVar1;
    if (iVar1 < 0) {
      local_c = 0xb;
      local_10 = param_3;
      uVar2 = FUN_0040cff0((int)&DAT_004104fc,'\x01',(undefined4 *)PTR_PTR_005245c8,0,&local_10);
      FUN_00403954(uVar2);
    }
  }
  else {
    iVar1 = FUN_004097e8(param_3,(uint)param_4);
    param_1[1] = iVar1;
    if (param_1[1] < 0) {
      local_c = 0xb;
      local_10 = param_3;
      uVar2 = FUN_0040cff0((int)&DAT_00410558,'\x01',(undefined4 *)PTR_PTR_005245f4,0,&local_10);
      FUN_00403954(uVar2);
    }
  }
  if (local_5 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffd4;
  }
  return param_1;
}


