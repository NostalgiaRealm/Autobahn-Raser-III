
/* ==== FUN_004215c0 @ 004215c0 ==== 
 * signature: bool __cdecl FUN_004215c0(int param_1)
 * body: 004215c0-00421646
 */

bool __cdecl FUN_004215c0(int param_1)

{
  int iVar1;
  undefined4 local_c [3];
  
  iVar1 = FUN_004bda60(local_c,DAT_00795e80 +
                               *(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x24 + DAT_00770c00
                                       ) * 0xa9 + 0x10);
  return *(float *)(iVar1 + 4) <= 0.2;
}


