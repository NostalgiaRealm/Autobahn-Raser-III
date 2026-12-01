
/* ==== FUN_0044bdb4 @ 0044bdb4 ==== 
 * signature: undefined __register FUN_0044bdb4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044bdb4-0044bdd8
 */

void FUN_0044bdb4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402804(0xc);
  *puVar1 = *(undefined4 *)(param_1 + 0x50);
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined4 **)(param_1 + 0x50) = puVar1;
  return;
}


