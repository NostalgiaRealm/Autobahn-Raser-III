
/* ==== FUN_004b74d8 @ 004b74d8 ==== 
 * signature: undefined __register FUN_004b74d8(int param_1, undefined2 param_2)
 * body: 004b74d8-004b751c
 */

void FUN_004b74d8(int param_1,undefined2 param_2)

{
  undefined4 local_80;
  undefined4 local_7c;
  undefined2 local_26;
  undefined2 local_a;
  int local_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    local_a = param_2;
    local_8 = param_1;
    FUN_004b6874(param_1,&local_80);
    local_7c = 0x400000;
    local_26 = local_a;
    FUN_004b68e8(local_8,&local_80);
  }
  return;
}


