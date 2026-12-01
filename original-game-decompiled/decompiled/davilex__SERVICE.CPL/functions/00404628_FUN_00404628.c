
/* ==== FUN_00404628 @ 00404628 ==== 
 * signature: undefined __register FUN_00404628(undefined4 param_1)
 * body: 00404628-00404646
 */

void FUN_00404628(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402590(8);
  *puVar1 = DAT_0040d014;
  puVar1[1] = param_1;
  DAT_0040d014 = puVar1;
  return;
}


