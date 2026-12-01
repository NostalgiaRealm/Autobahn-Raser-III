
/* ==== TMediaPlayer.set_DeviceType @ 004a3a78 ==== 
 * signature: undefined TMediaPlayer.set_DeviceType(void)
 * body: 004a3a78-004a3a86
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMediaPlayer_set_DeviceType(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x2dc)) {
    *(char *)(param_1 + 0x2dc) = param_2;
  }
  return;
}


