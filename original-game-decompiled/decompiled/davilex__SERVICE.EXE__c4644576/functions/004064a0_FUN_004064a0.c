
/* ==== FUN_004064a0 @ 004064a0 ==== 
 * signature: undefined __register FUN_004064a0(undefined4 param_1)
 * body: 004064a0-004064be
 */

void FUN_004064a0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004027dc(8);
  *puVar1 = DAT_00520020;
  puVar1[1] = param_1;
  DAT_00520020 = puVar1;
  return;
}


