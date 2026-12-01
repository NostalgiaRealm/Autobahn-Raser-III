
/* ==== FUN_0048450c @ 0048450c ==== 
 * signature: undefined4 __register FUN_0048450c(int param_1)
 * body: 0048450c-00484536
 */

undefined4 FUN_0048450c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14c);
  uVar2 = thunk_FUN_00476571(uVar1);
  FUN_0047edf8(uVar2);
  return uVar1;
}


