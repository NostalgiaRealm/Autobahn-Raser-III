
/* ==== FUN_00471f64 @ 00471f64 ==== 
 * signature: undefined __register FUN_00471f64(int * param_1)
 * body: 00471f64-00471fd2
 */

void FUN_00471f64(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  int *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  if (*(char *)((int)param_1 + 0x8d) == '\f') {
    FUN_00471f2c(param_1);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00471fda;
  if (*(char *)((int)local_8 + 0x9b) == '\0') {
    pcStack_10 = (code *)0x471fc7;
    FUN_00471af4(local_8,'\0');
    pcStack_10 = (code *)0x471fd2;
    (**(code **)(*local_8 + 0x9c))();
  }
  else {
    pcStack_10 = (code *)0x471fb0;
    FUN_00471af4(local_8,'\x01');
    pcStack_10 = (code *)0x471fbb;
    (**(code **)(*local_8 + 0xcc))();
  }
  return;
}


