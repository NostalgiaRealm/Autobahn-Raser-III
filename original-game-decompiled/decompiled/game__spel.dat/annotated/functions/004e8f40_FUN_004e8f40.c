
/* ==== FUN_004e8f40 @ 004e8f40 ==== 
 * signature: int __cdecl FUN_004e8f40(undefined4 param_1)
 * body: 004e8f40-004e903f
 */

int __cdecl FUN_004e8f40(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    if (DAT_0060cbfc != -1) {
      FUN_004d9360((byte *)s_using_3dfx_driver__d_0060cfe4);
      return DAT_0079bb60 + DAT_0060cbfc * 0xd8;
    }
    if (DAT_0060cbf8 != -1) {
      FUN_004d9360((byte *)s_using_unknown_secondary_driver___0060cfc0);
      return DAT_0079bb60 + DAT_0060cbf8 * 0xd8;
    }
    break;
  case 2:
    if (DAT_0060cbf8 != -1) {
      FUN_004d9360((byte *)s_using_unknown_secondary_driver___0060cfc0);
      return DAT_0079bb60 + DAT_0060cbf8 * 0xd8;
    }
    break;
  case 3:
    if (DAT_0060cbfc != -1) {
      FUN_004d9360((byte *)s_using_3dfx_driver__d_0060cfe4);
      return DAT_0079bb60 + DAT_0060cbfc * 0xd8;
    }
    break;
  case 4:
    if (DAT_0060cc00 != -1) {
      FUN_004d9360((byte *)s_using_user_defined_driver__d_0060cfa0);
      return DAT_0079bb60 + DAT_0060cc00 * 0xd8;
    }
  }
  return 0;
}


