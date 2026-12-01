
/* ==== FUN_004061b4 @ 004061b4 ==== 
 * signature: undefined FUN_004061b4(void)
 * body: 004061b4-004061d2
 */

void FUN_004061b4(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402804(8);
  *puVar1 = DAT_00507018;
  puVar1[1] = param_1;
  DAT_00507018 = puVar1;
  return;
}


