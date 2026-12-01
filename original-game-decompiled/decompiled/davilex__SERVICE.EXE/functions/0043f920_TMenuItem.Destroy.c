
/* ==== TMenuItem.Destroy @ 0043f920 ==== 
 * signature: undefined TMenuItem.Destroy(void)
 * body: 0043f920-0043f9c3
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TMenuItem_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if ((int *)piVar1[0x16] != (int *)0x0) {
    FUN_00440e74((int *)piVar1[0x16],(int)piVar1);
    piVar1[0x16] = 0;
  }
  while( true ) {
    iVar3 = FUN_00440ae0((int)piVar1);
    if (iVar3 < 1) break;
    piVar2 = (int *)FUN_00440af0((int)piVar1,0);
    FUN_00403220(piVar2);
  }
  if (piVar1[10] != 0) {
    FUN_0043fcf4(piVar1,0);
    DestroyMenu((HMENU)piVar1[10]);
  }
  FUN_00403220((int *)piVar1[0x14]);
  FUN_00403220((int *)piVar1[0xe]);
  piVar1[0xe] = 0;
  if (*(ushort *)(piVar1 + 0x11) != 0) {
    FUN_00412528(DAT_0050b7a8,(undefined4 *)(uint)*(ushort *)(piVar1 + 0x11),(undefined1 *)0x0);
  }
  if ((int *)piVar1[0x10] != (int *)0x0) {
    FUN_00403220((int *)piVar1[0x10]);
  }
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


