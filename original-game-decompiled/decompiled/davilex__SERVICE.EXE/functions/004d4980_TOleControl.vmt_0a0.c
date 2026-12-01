
/* ==== TOleControl.vmt_0a0 @ 004d4980 ==== 
 * signature: undefined TOleControl.vmt_0a0(void)
 * body: 004d4980-004d49ca
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleControl_vmt_0a0(int param_1)

{
  if ((*(byte *)(param_1 + 0x221) & 4) == 0) {
    SetWindowLongA(*(HWND *)(param_1 + 0x140),-4,*(LONG *)(param_1 + 0x130));
    if (*(int *)(param_1 + 0x1fc) != 0) {
      (**(code **)(**(int **)(param_1 + 0x1fc) + 0x18))();
    }
    *(undefined4 *)(param_1 + 0x140) = 0;
    return;
  }
  TWinControl_vmt_0a0(param_1);
  return;
}


