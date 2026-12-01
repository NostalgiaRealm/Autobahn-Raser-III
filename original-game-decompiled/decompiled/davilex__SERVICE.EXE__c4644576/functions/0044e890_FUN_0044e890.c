
/* ==== FUN_0044e890 @ 0044e890 ==== 
 * signature: undefined __register FUN_0044e890(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044e890-0044e8b4
 */

void FUN_0044e890(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004027dc(0xc);
  *puVar1 = *(undefined4 *)(param_1 + 0x50);
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined4 **)(param_1 + 0x50) = puVar1;
  return;
}


