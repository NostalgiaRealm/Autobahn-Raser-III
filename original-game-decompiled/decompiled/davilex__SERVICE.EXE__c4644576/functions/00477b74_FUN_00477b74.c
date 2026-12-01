
/* ==== FUN_00477b74 @ 00477b74 ==== 
 * signature: undefined4 __register FUN_00477b74(int param_1, int param_2)
 * body: 00477b74-00477bad
 */

undefined4 FUN_00477b74(int param_1,int param_2)

{
  undefined4 local_10;
  
  if (param_1 < param_2) {
    local_10 = 0xffffffff;
  }
  else if (param_2 < param_1) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  return local_10;
}


