
/* ==== FUN_0044d834 @ 0044d834 ==== 
 * signature: bool __register FUN_0044d834(int param_1, LPMSG param_2)
 * body: 0044d834-0044d881
 */

bool FUN_0044d834(int param_1,LPMSG param_2)

{
  int iVar1;
  BOOL BVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = *(int *)(param_1 + 0x30);
  if ((((iVar1 != 0) && (*(char *)(iVar1 + 0x20f) == '\x02')) &&
      (*(int *)(DAT_0050b7b4 + 0x60) != 0)) &&
     (*(char *)(*(int *)(DAT_0050b7b4 + 0x60) + 0x20f) == '\x01')) {
    BVar2 = TranslateMDISysAccel(*(HWND *)(iVar1 + 0x234),param_2);
    bVar3 = BVar2 != 0;
  }
  return bVar3;
}


