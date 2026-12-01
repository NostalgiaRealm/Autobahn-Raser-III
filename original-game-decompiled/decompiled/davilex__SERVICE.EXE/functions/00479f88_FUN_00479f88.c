
/* ==== FUN_00479f88 @ 00479f88 ==== 
 * signature: undefined4 __register FUN_00479f88(int param_1, int param_2)
 * body: 00479f88-00479fda
 */

undefined4 FUN_00479f88(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x14) = 10;
  uVar2 = FUN_00402804(10);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  FUN_0047a6f0(param_1,param_2,0);
  puVar1 = *(undefined2 **)(param_1 + 0x10);
  *puVar1 = 2;
  puVar1[1] = *(undefined2 *)(param_1 + 0x14);
  puVar1[2] = 0xffff;
  puVar1[3] = 10;
  puVar1[4] = *(short *)(param_1 + 0x18) + 10;
  return *(undefined4 *)(param_1 + 0x10);
}


