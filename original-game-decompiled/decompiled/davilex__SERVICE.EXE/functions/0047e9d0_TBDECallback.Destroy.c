
/* ==== TBDECallback.Destroy @ 0047e9d0 ==== 
 * signature: undefined TBDECallback.Destroy(void)
 * body: 0047e9d0-0047ea3d;0047ea4a-0047ea79
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBDECallback_Destroy(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  char extraout_DL;
  int *in_FS_OFFSET;
  int iStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x47e9de;
  piVar2 = FUN_004035c0(param_1,param_2);
  if ((char)piVar2[8] != '\0') {
    if (piVar2[7] == 0) {
      puStack_1c = (undefined1 *)0x0;
      pcStack_20 = (code *)0x0;
      iStack_24 = 0;
      thunk_FUN_00476b47(piVar2[1]);
    }
    else {
      pcStack_20 = thunk_FUN_004036cc;
      iStack_24 = *in_FS_OFFSET;
      *in_FS_OFFSET = (int)&iStack_24;
      iVar1 = piVar2[1];
      puStack_1c = &stack0xfffffffc;
      thunk_FUN_00476b47(iVar1);
      *in_FS_OFFSET = iVar1;
    }
  }
  if ('\0' < extraout_DL) {
    FUN_004035b0(piVar2);
  }
  return;
}


