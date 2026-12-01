
/* ==== FUN_00477cd8 @ 00477cd8 ==== 
 * signature: uint __register FUN_00477cd8(byte param_1, byte param_2)
 * body: 00477cd8-00477d0c
 */

uint FUN_00477cd8(byte param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(&DAT_00521424 + (uint)param_1 * 4) - *(int *)(&DAT_00521424 + (uint)param_2 * 4);
  if (SBORROW4(*(int *)(&DAT_00521424 + (uint)param_1 * 4),
               *(int *)(&DAT_00521424 + (uint)param_2 * 4))) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  return uVar1;
}


