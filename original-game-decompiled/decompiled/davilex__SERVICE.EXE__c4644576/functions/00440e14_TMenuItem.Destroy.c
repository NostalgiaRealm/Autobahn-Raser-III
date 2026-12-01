
/* ==== TMenuItem.Destroy @ 00440e14 ==== 
 * signature: undefined TMenuItem.Destroy(void)
 * body: 00440e14-00440ec6
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TMenuItem_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_00445504(DAT_005257c8,(int)piVar1);
  if ((int *)piVar1[0x16] != (int *)0x0) {
    FUN_00443014((int *)piVar1[0x16],(int)piVar1);
    piVar1[0x16] = 0;
  }
  while( true ) {
    iVar3 = FUN_00442cc4((int)piVar1);
    if (iVar3 < 1) break;
    piVar2 = (int *)FUN_00442cd4((int)piVar1,0);
    FUN_004031bc(piVar2);
  }
  if (piVar1[10] != 0) {
    FUN_00441230(piVar1,0);
    DestroyMenu((HMENU)piVar1[10]);
  }
  FUN_004031bc((int *)piVar1[0x14]);
  FUN_0040e568(piVar1 + 0xe);
  FUN_0040e568(piVar1 + 0x1b);
  if (*(ushort *)(piVar1 + 0x11) != 0) {
    FUN_00412ae8(DAT_005257d0,(uint)*(ushort *)(piVar1 + 0x11),'\0');
  }
  if ((int *)piVar1[0x10] != (int *)0x0) {
    FUN_004031bc((int *)piVar1[0x10]);
  }
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


