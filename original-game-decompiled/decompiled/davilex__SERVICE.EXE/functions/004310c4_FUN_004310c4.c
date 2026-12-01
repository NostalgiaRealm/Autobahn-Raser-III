
/* ==== FUN_004310c4 @ 004310c4 ==== 
 * signature: undefined __register FUN_004310c4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004310c4-00431122
 */

void FUN_004310c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(param_1 + 0x8c) != 0) && (DAT_0050b740 == 0)) &&
     ((*(byte *)(param_1 + 0x20) & 9) == 0)) {
    local_c = param_4;
    local_14 = param_2;
    local_10 = param_3;
    local_8 = param_3;
    FUN_0043250c(*(int *)(param_1 + 0x8c),0xb042,param_1,&local_14);
  }
  return;
}


