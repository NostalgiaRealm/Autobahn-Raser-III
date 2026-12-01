
/* ==== TBDECallback.Destroy @ 00486e9c ==== 
 * signature: undefined TBDECallback.Destroy(void)
 * body: 00486e9c-00486f09;00486f16-00486f45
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
  
  puStack_1c = (undefined1 *)0x486eaa;
  piVar2 = FUN_0040355c(param_1,param_2);
  if ((char)piVar2[8] != '\0') {
    if (piVar2[7] == 0) {
      puStack_1c = (undefined1 *)0x0;
      pcStack_20 = (code *)0x0;
      iStack_24 = 0;
      thunk_FUN_00481463(piVar2[1]);
    }
    else {
      pcStack_20 = thunk_FUN_00403668;
      iStack_24 = *in_FS_OFFSET;
      *in_FS_OFFSET = (int)&iStack_24;
      iVar1 = piVar2[1];
      puStack_1c = &stack0xfffffffc;
      thunk_FUN_00481463(iVar1);
      *in_FS_OFFSET = iVar1;
    }
  }
  if ('\0' < extraout_DL) {
    FUN_0040354c(piVar2);
  }
  return;
}


