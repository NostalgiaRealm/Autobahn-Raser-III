
/* ==== TPrinterCanvas.UpdateFont @ 00424748 ==== 
 * signature: undefined __register TPrinterCanvas.UpdateFont(int param_1)
 * body: 00424748-0042478c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TPrinterCanvas_UpdateFont(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = GetDeviceCaps(*(HDC *)(*(int *)(param_1 + 0x58) + 0x20),0x5a);
  if (iVar2 != *(int *)(*(int *)(param_1 + 0xc) + 0x1c)) {
    iVar2 = TFont_get_Size(*(int *)(param_1 + 0xc));
    iVar3 = GetDeviceCaps(*(HDC *)(*(int *)(param_1 + 0x58) + 0x20),0x5a);
    piVar1 = *(int **)(param_1 + 0xc);
    piVar1[7] = iVar3;
    TFont_set_Size(piVar1,iVar2);
  }
  return;
}


