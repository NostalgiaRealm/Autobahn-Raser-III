
/* ==== FUN_004e9be0 @ 004e9be0 ==== 
 * signature: undefined __cdecl FUN_004e9be0(int param_1)
 * body: 004e9be0-004e9c7d
 */

void __cdecl FUN_004e9be0(int param_1)

{
  FUN_004d9360((byte *)s___s_or__s__0060d494);
  FUN_004d9360((byte *)s___s_or__s__0060d494);
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    FUN_004d9360((byte *)s_Line___Active_0060d47c);
  }
  if ((*(uint *)(param_1 + 0x10) & 0x8000) != 0) {
    FUN_004d9360((byte *)s_Line___Disconnected_0060d45c);
  }
  if ((*(uint *)(param_1 + 0x10) & 0x80000000) != 0) {
    FUN_004d9360((byte *)s_Line___Source_0060d444);
  }
  FUN_004d9360((byte *)s_Channels____d_0060d430);
  FUN_004d9360((byte *)s_Volume____d___d___d__0060d414);
  return;
}


