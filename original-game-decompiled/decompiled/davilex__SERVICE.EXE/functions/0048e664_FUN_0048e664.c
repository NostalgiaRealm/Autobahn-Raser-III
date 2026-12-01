
/* ==== FUN_0048e664 @ 0048e664 ==== 
 * signature: undefined __register FUN_0048e664(int * param_1, int * param_2)
 * body: 0048e664-0048e6f9
 */

void FUN_0048e664(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_c = param_2;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_0048e788((int)local_8);
    FUN_0040416c(&local_10,3);
    FUN_00403e14(local_10);
  }
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if (cVar1 == '\0') {
    (**(code **)(*local_8 + 0x14))(local_8,local_c);
  }
  else {
    FUN_00403e30(local_c);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0048e701;
  pcStack_18 = (code *)0x48e6f9;
  FUN_00403e30(&local_10);
  return;
}


