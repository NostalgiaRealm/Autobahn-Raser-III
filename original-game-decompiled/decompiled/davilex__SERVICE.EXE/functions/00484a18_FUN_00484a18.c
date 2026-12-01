
/* ==== FUN_00484a18 @ 00484a18 ==== 
 * signature: undefined FUN_00484a18(void)
 * body: 00484a18-00484a68;00484a82-00484a99
 */

uint FUN_00484a18(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_8;
  
  puStack_18 = (undefined1 *)0x484a29;
  uStack_8 = param_3;
  uVar1 = FUN_0046a588(param_4,6);
  *(undefined4 *)(param_4 + 0x170) = param_5;
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uStack_8 = CONCAT13(1,CONCAT12(uVar1,(undefined2)uStack_8));
  puStack_18 = &stack0xfffffffc;
  (**(code **)(param_4 + 0x144))(*(undefined4 *)(param_4 + 0x148),param_4,(int)&uStack_8 + 3);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = (undefined1 *)0x484a8d;
  FUN_0046a5a4(param_4,uStack_8._2_1_);
  return uStack_8 >> 0x18;
}


