
/* ==== FUN_0040b7e8 @ 0040b7e8 ==== 
 * signature: uint __register FUN_0040b7e8(int param_1, undefined4 param_2, uint param_3)
 * body: 0040b7e8-0040b7f9
 */

uint FUN_0040b7e8(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint local_4;
  
  local_4 = param_3;
  uVar1 = FUN_0040b6b4(param_1,&local_4,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)local_4);
}


