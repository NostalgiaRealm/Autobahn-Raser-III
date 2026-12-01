
/* ==== FUN_0046feb4 @ 0046feb4 ==== 
 * signature: uint __register FUN_0046feb4(byte param_1, byte param_2)
 * body: 0046feb4-0046fee8
 */

uint FUN_0046feb4(byte param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(&DAT_005082dc + (uint)param_1 * 4) - *(int *)(&DAT_005082dc + (uint)param_2 * 4);
  if (SBORROW4(*(int *)(&DAT_005082dc + (uint)param_1 * 4),
               *(int *)(&DAT_005082dc + (uint)param_2 * 4))) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  return uVar1;
}


