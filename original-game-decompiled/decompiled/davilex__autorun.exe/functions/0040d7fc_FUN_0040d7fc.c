
/* ==== FUN_0040d7fc @ 0040d7fc ==== 
 * signature: uint __register FUN_0040d7fc(int param_1, undefined4 param_2, uint param_3)
 * body: 0040d7fc-0040d80d
 */

uint FUN_0040d7fc(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint local_4;
  
  local_4 = param_3;
  uVar1 = FUN_0040d68c(param_1,&local_4,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)local_4);
}


