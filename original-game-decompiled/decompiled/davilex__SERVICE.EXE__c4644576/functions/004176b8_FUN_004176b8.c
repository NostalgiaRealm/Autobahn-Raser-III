
/* ==== FUN_004176b8 @ 004176b8 ==== 
 * signature: int __register FUN_004176b8(int param_1, char * param_2, int param_3)
 * body: 004176b8-00417724
 */

int FUN_004176b8(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int local_c;
  
  local_c = param_3;
  local_c = FUN_004119c0(*(undefined4 **)(param_1 + 0x18),param_2);
  if (((local_c == 0) && (*(int *)(param_1 + 0x1c) != 0)) &&
     (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x18))) {
    local_c = FUN_004119c0(*(undefined4 **)(param_1 + 0x1c),param_2);
  }
  if (*(short *)(param_1 + 0x62) != 0) {
    (**(code **)(param_1 + 0x60))(*(undefined4 *)(param_1 + 100),param_1,param_2,&local_c);
  }
  if ((local_c != 0) &&
     (uVar1 = thunk_FUN_004033cc(local_c,(int)&PTR_TPersistent_vmt_000_004115a0),
     (char)uVar1 != '\0')) {
    return local_c;
  }
  FUN_00411884(param_2);
  return local_c;
}


