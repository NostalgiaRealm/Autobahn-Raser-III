
/* ==== FUN_00421638 @ 00421638 ==== 
 * signature: undefined __register FUN_00421638(int * param_1)
 * body: 00421638-00421694
 */

void FUN_00421638(int *param_1)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  
  if ((*(char *)((int)param_1 + 0x22) == '\0') || (*(char *)((int)param_1 + 0x21) == '\0')) {
    iVar1 = param_1[6];
    if (*(int *)(iVar1 + 0xc) != 0) {
      FUN_0042017c(*(int *)(iVar1 + 0xc));
      DeleteObject(*(HGDIOBJ *)(iVar1 + 0xc));
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    FUN_00421538((int)param_1);
    FUN_00421548((int)param_1);
    uVar2 = FUN_00421474(param_1);
    BVar3 = FUN_00420c4c(*(HPALETTE *)(iVar1 + 8),*(HPALETTE *)(iVar1 + 0x10),uVar2);
    *(BOOL *)(iVar1 + 0xc) = BVar3;
    *(undefined1 *)((int)param_1 + 0x22) = 1;
    *(undefined1 *)((int)param_1 + 0x21) = 1;
  }
  return;
}


