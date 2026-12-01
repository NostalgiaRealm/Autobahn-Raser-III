
/* ==== FUN_00508d30 @ 00508d30 ==== 
 * signature: undefined __fastcall FUN_00508d30(int param_1)
 * body: 00508d30-00508d75
 */

void __fastcall FUN_00508d30(int param_1)

{
  if (*(char *)(param_1 + 0x28) == '\0') {
    if (*(char *)(param_1 + 0x29) != '\0') {
      FUN_00511860(&DAT_007a6680,(void *)(param_1 + 0xc),(char *)0xfa2);
      return;
    }
    FUN_00511860(&DAT_007a6680,(void *)(param_1 + 0xc),(char *)0xfa3);
  }
  return;
}


