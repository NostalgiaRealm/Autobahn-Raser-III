
/* ==== FUN_0047dc78 @ 0047dc78 ==== 
 * signature: undefined4 __register FUN_0047dc78(int param_1, undefined4 * param_2, uint param_3)
 * body: 0047dc78-0047dca1
 */

undefined4 FUN_0047dc78(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0047d614(param_1,*(int *)(param_1 + 0x38),param_3);
  FUN_00402a70(param_2,puVar2,param_3);
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + param_3;
  return uVar1;
}


