
/* ==== FUN_00477bb0 @ 00477bb0 ==== 
 * signature: uint __register FUN_00477bb0(byte param_1, byte param_2)
 * body: 00477bb0-00477be4
 */

uint FUN_00477bb0(byte param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(&DAT_00521024 + (uint)param_1 * 4) - *(int *)(&DAT_00521024 + (uint)param_2 * 4);
  if (SBORROW4(*(int *)(&DAT_00521024 + (uint)param_1 * 4),
               *(int *)(&DAT_00521024 + (uint)param_2 * 4))) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  return uVar1;
}


