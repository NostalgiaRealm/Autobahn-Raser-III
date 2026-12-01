
/* ==== FUN_004045dc @ 004045dc ==== 
 * signature: undefined __register FUN_004045dc(undefined4 param_1)
 * body: 004045dc-004045fa
 */

void FUN_004045dc(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402558(8);
  *puVar1 = DAT_0041000c;
  puVar1[1] = param_1;
  DAT_0041000c = puVar1;
  return;
}


