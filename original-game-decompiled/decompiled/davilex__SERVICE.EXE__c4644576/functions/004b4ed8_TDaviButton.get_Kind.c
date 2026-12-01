
/* ==== TDaviButton.get_Kind @ 004b4ed8 ==== 
 * signature: undefined1 __register TDaviButton.get_Kind(int param_1)
 * body: 004b4ed8-004b4f66
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined1 TDaviButton_get_Kind(int param_1)

{
  if ((*(char *)(param_1 + 0x208) != '\0') &&
     (((((*(char *)(param_1 + 0x208) == '\x01') != (bool)*(char *)(param_1 + 0x1f8) ||
        ((*(char *)(param_1 + 0x208) == '\x02') != (bool)*(char *)(param_1 + 0x1f9))) ||
       (*(int *)(&DAT_00522a08 + (uint)*(byte *)(param_1 + 0x208) * 4) != *(int *)(param_1 + 0x1fc))
       ) || (*(char *)(param_1 + 0x210) != '\0')))) {
    *(undefined1 *)(param_1 + 0x208) = 0;
  }
  return *(undefined1 *)(param_1 + 0x208);
}


