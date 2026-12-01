
/* ==== FUN_00455890 @ 00455890 ==== 
 * signature: undefined4 __cdecl FUN_00455890(int param_1)
 * body: 00455890-004558dd
 */

undefined4 __cdecl FUN_00455890(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = DAT_00756808;
  if (*(int *)(param_1 * 0xf0 + 0x2c + DAT_00770c00) == 0) {
    iVar1 = FUN_00453960(param_1,&local_4);
    if (iVar1 != 0) {
      FUN_0045bf00(DAT_00756808,DAT_00756808);
    }
  }
  return 1;
}


