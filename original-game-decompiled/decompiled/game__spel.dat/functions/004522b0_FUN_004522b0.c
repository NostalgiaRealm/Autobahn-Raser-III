
/* ==== FUN_004522b0 @ 004522b0 ==== 
 * signature: undefined4 __cdecl FUN_004522b0(int param_1)
 * body: 004522b0-004522fd
 */

undefined4 __cdecl FUN_004522b0(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = DAT_00756808;
  if (*(int *)(param_1 * 0xf0 + 0x2c + DAT_00770c00) == 0) {
    iVar1 = FUN_00453960(param_1,&local_4);
    if (iVar1 != 0) {
      FUN_0045bba0(DAT_00756808,DAT_00756808);
    }
  }
  return 1;
}


