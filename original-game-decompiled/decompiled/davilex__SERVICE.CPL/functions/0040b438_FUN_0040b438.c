
/* ==== FUN_0040b438 @ 0040b438 ==== 
 * signature: int * __register FUN_0040b438(int * param_1, char param_2, undefined * param_3, ushort param_4)
 * body: 0040b438-0040b4ec
 */

int * FUN_0040b438(int *param_1,char param_2,undefined *param_3,ushort param_4)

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
    param_1 = (int *)FUN_00402a74((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  if (param_4 == 0xffff) {
    iVar1 = FUN_00406584(param_3);
    param_1[1] = iVar1;
    if (iVar1 < 0) {
      local_c = 0xb;
      local_10 = param_3;
      uVar2 = FUN_00407668((int)&DAT_00409560,'\x01',(undefined4 *)PTR_PTR_0040d410,0,&local_10);
      FUN_00402d30(uVar2);
    }
  }
  else {
    iVar1 = FUN_00406544(param_3,(uint)param_4);
    param_1[1] = iVar1;
    if (param_1[1] < 0) {
      local_c = 0xb;
      local_10 = param_3;
      uVar2 = FUN_00407668((int)&DAT_004095bc,'\x01',(undefined4 *)PTR_PTR_0040d414,0,&local_10);
      FUN_00402d30(uVar2);
    }
  }
  if (local_5 != '\0') {
    FUN_00402acc(param_1);
    *in_FS_OFFSET = in_stack_ffffffd4;
  }
  return param_1;
}


