
/* ==== FUN_004091f4 @ 004091f4 ==== 
 * signature: undefined __register FUN_004091f4(undefined4 param_1)
 * body: 004091f4-00409228
 */

void FUN_004091f4(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004027dc(0xc);
  *puVar1 = DAT_00520194;
  puVar1[1] = *(undefined4 *)PTR_DAT_00524190;
  puVar1[2] = param_1;
  DAT_00520194 = puVar1;
  *(code **)PTR_DAT_00524190 = FUN_004091c8;
  return;
}


