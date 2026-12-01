
/* ==== FUN_0047e84c @ 0047e84c ==== 
 * signature: undefined __register FUN_0047e84c(undefined4 * param_1, undefined4 * param_2, undefined4 param_3, undefined1 param_4)
 * body: 0047e84c-0047e89a
 */

void FUN_0047e84c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4)

{
  int *piVar1;
  
  piVar1 = FUN_00404ac4(0x18,"\x0e\x10TPacketAttribute\x18");
  FUN_00411d24(param_1,piVar1);
  FUN_00403e84(piVar1,param_2);
  FUN_004053ac((VARIANTARG *)(piVar1 + 1),param_3);
  *(undefined1 *)(piVar1 + 5) = param_4;
  return;
}


