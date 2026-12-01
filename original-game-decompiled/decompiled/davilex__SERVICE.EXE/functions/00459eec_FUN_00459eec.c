
/* ==== FUN_00459eec @ 00459eec ==== 
 * signature: undefined __register FUN_00459eec(int * param_1, int param_2)
 * body: 00459eec-00459f98
 */

void FUN_00459eec(int *param_1,int param_2)

{
  char cVar1;
  HWND pHVar2;
  HWND pHVar3;
  
  if ((char)param_1[0x5e] != '\0') {
    cVar1 = FUN_004371ac(param_1);
    if ((cVar1 != '\0') && (param_2 != param_1[0x7d])) {
      *(byte *)(param_1[0x7d] + 0x138) = *(byte *)(param_1[0x7d] + 0x138) & 0xfe;
      param_1[0x7d] = param_2;
      pHVar2 = (HWND)FUN_0043726c(param_1);
      pHVar3 = GetFocus();
      if (pHVar2 == pHVar3) {
        *(byte *)(param_1[0x7d] + 0x138) = *(byte *)(param_1[0x7d] + 0x138) | 1;
        (**(code **)(*param_1 + 0x78))();
      }
    }
  }
  return;
}


