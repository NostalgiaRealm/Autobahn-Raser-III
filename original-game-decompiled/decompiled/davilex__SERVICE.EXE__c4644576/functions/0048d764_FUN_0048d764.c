
/* ==== FUN_0048d764 @ 0048d764 ==== 
 * signature: undefined FUN_0048d764(void)
 * body: 0048d764-0048d7b4;0048d7ce-0048d7e5
 */

uint FUN_0048d764(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_8;
  
  puStack_18 = (undefined1 *)0x48d775;
  uStack_8 = param_3;
  uVar1 = FUN_00471d28(param_4,6);
  *(undefined4 *)(param_4 + 0x18c) = param_5;
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uStack_8 = CONCAT13(1,CONCAT12(uVar1,(undefined2)uStack_8));
  puStack_18 = &stack0xfffffffc;
  (**(code **)(param_4 + 0x158))(*(undefined4 *)(param_4 + 0x15c),param_4,(int)&uStack_8 + 3);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = (undefined1 *)0x48d7d9;
  FUN_00471d44(param_4,uStack_8._2_1_);
  return uStack_8 >> 0x18;
}


