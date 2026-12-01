
/* ==== TDatabase.vmt_034 @ 0048a2a8 ==== 
 * signature: undefined TDatabase.vmt_034(void)
 * body: 0048a2a8-0048a368
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDatabase_vmt_034(int *param_1)

{
  int iVar1;
  int *piStack_8;
  
  if (param_1[0x1c] != 0) {
    FUN_00489d1c((int)param_1);
    FUN_00487ee0(param_1[0x1e]);
    piStack_8 = (int *)0x48a2d8;
    FUN_0048a370(param_1);
    if ((char)param_1[0x19] != '\0') {
      piStack_8 = param_1 + 0x1d;
      thunk_FUN_00480f28(piStack_8);
    }
    *(undefined1 *)(piStack_8 + 0x19) = 0;
    iVar1 = FUN_00486578();
    piStack_8[0x1d] = *(int *)(iVar1 + 0x30);
    if (*(char *)((int)piStack_8 + 0x67) == '\0') {
      FUN_00487c88(piStack_8[0x1e],(int)piStack_8);
    }
    else {
      *(undefined1 *)((int)piStack_8 + 0x67) = 0;
    }
    *(undefined1 *)((int)piStack_8 + 0x66) = 0;
    piStack_8[0x1c] = 0;
    piStack_8[0x1b] = 0;
    if (*(char *)((int)piStack_8 + 99) != '\0') {
      iVar1 = 1;
      FUN_00488b68(piStack_8[0x1e],(undefined *)piStack_8[0x22],'\x04','\x01');
      *(undefined1 *)(iVar1 + 99) = 0;
    }
  }
  return;
}


