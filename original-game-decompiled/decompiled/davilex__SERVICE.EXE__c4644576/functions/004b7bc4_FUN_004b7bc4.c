
/* ==== FUN_004b7bc4 @ 004b7bc4 ==== 
 * signature: undefined __register FUN_004b7bc4(int param_1, char param_2)
 * body: 004b7bc4-004b7c54
 */

void FUN_004b7bc4(int param_1,char param_2)

{
  byte bVar1;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  char local_9;
  int local_8;
  
  local_9 = param_2;
  local_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    FUN_004b6874(param_1,&local_80);
    local_7c = 1;
    if (local_9 != '\0') {
      local_78 = 1;
    }
    FUN_004b68e8(local_8,&local_80);
  }
  else if (param_2 == '\0') {
    bVar1 = FUN_004a7104(*(int *)(param_1 + 0xc));
    FUN_004a7154(*(int *)(local_8 + 0xc),bVar1 & 0xfe);
  }
  else {
    bVar1 = FUN_004a7104(*(int *)(param_1 + 0xc));
    FUN_004a7154(*(int *)(local_8 + 0xc),bVar1 | 1);
  }
  return;
}


