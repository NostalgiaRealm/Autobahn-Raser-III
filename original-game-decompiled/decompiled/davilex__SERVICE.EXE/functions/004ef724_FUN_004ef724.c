
/* ==== FUN_004ef724 @ 004ef724 ==== 
 * signature: undefined __register FUN_004ef724(int param_1, int param_2, undefined4 param_3)
 * body: 004ef724-004ef767
 */

void FUN_004ef724(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x8e) == 0) {
    uVar1 = FUN_004eadec((int *)&DAT_004ea61c,'\x01',param_3);
    FUN_0040390c(uVar1);
  }
  else {
    uVar1 = FUN_004efaa8(param_1,param_2);
    (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 0x90),param_1,uVar1,param_3);
  }
  return;
}


