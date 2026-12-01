
/* ==== FUN_0047a584 @ 0047a584 ==== 
 * signature: undefined4 __register FUN_0047a584(int param_1, undefined4 * param_2, uint param_3)
 * body: 0047a584-0047a5ad
 */

undefined4 FUN_0047a584(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00479f4c(param_1,*(int *)(param_1 + 0x14),param_3);
  FUN_00402a98(param_2,puVar2,param_3);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_3;
  return uVar1;
}


