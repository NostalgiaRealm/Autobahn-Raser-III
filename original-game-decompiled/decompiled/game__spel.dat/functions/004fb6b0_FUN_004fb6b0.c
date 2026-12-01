
/* ==== FUN_004fb6b0 @ 004fb6b0 ==== 
 * signature: undefined __stdcall FUN_004fb6b0(void)
 * body: 004fb6b0-004fb76d
 */

void FUN_004fb6b0(void)

{
  int *this;
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_007a665c;
  if (DAT_007a665c == (int *)0x0) {
    return;
  }
  this = DAT_007a665c + 1;
  if (((FILE *)DAT_007a665c[0x15] != (FILE *)0x0) &&
     (iVar2 = FUN_005a7fdc((FILE *)DAT_007a665c[0x15]), iVar2 == 0)) {
    piVar1[5] = (int)(piVar1 + 3);
    piVar1[4] = (int)(piVar1 + 2);
    piVar1[8] = (int)(piVar1 + 6);
    piVar1[0xc] = (int)(piVar1 + 10);
    *(undefined1 *)(piVar1 + 0x13) = 0;
    piVar1[9] = (int)(piVar1 + 7);
    piVar1[0xd] = (int)(piVar1 + 0xb);
    FUN_004f3150(this,0,0);
    FUN_004f3130(this,0,0,0);
    piVar1[0x15] = 0;
    piVar1[0x11] = DAT_007aae14;
    piVar1[0x10] = DAT_007aae14;
    piVar1[0xf] = 0;
    if (this != (int *)0x0) goto LAB_004fb74c;
  }
  FUN_0059a46c();
LAB_004fb74c:
  if (DAT_007a665c != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*DAT_007a665c + 4) + (int)DAT_007a665c))(1);
  }
  DAT_007a665c = (int *)0x0;
  return;
}


