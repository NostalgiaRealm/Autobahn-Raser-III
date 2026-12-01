
/* ==== TBDEDataSet.get_Active @ 00471e4c ==== 
 * signature: uint __register TBDEDataSet.get_Active(int param_1)
 * body: 00471e4c-00471e63
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

uint TBDEDataSet_get_Active(int param_1)

{
  if ((*(char *)(param_1 + 0x8d) != '\0') && (*(char *)(param_1 + 0x8d) != '\f')) {
    return 1;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1) ^ 1;
}


