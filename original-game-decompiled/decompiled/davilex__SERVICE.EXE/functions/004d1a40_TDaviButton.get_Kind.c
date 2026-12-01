
/* ==== TDaviButton.get_Kind @ 004d1a40 ==== 
 * signature: undefined1 __register TDaviButton.get_Kind(int param_1)
 * body: 004d1a40-004d1ace
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined1 TDaviButton_get_Kind(int param_1)

{
  if ((*(char *)(param_1 + 0x200) != '\0') &&
     (((((*(char *)(param_1 + 0x200) == '\x01') != (bool)*(char *)(param_1 + 0x1f0) ||
        ((*(char *)(param_1 + 0x200) == '\x02') != (bool)*(char *)(param_1 + 0x1f1))) ||
       (*(int *)(&DAT_00509bb4 + (uint)*(byte *)(param_1 + 0x200) * 4) != *(int *)(param_1 + 500)))
      || (*(char *)(param_1 + 0x208) != '\0')))) {
    *(undefined1 *)(param_1 + 0x200) = 0;
  }
  return *(undefined1 *)(param_1 + 0x200);
}


