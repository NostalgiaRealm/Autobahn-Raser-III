
/* ==== TIcon.vmt_020 @ 00422a1c ==== 
 * signature: undefined TIcon.vmt_020(void)
 * body: 00422a1c-00422a2d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_020(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x14) == 0) {
    GetSystemMetrics(0xc);
  }
  return;
}


