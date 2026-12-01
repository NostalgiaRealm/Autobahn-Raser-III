
/* ==== FUN_00404688 @ 00404688 ==== 
 * signature: undefined __register FUN_00404688(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00404688-004046eb
 */

void FUN_00404688(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_0040467c((int)param_2);
  uVar2 = FUN_0040467c((int)param_3);
  if ((uVar1 != 0) || (uVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_00404770(uVar2 + uVar1);
    FUN_00402a70(param_2,puVar3,uVar1 * 2);
    FUN_00402a70(param_3,(undefined4 *)((int)puVar3 + uVar1 * 2),uVar2 * 2);
    FUN_0040453c(param_1,puVar3);
  }
  return;
}


