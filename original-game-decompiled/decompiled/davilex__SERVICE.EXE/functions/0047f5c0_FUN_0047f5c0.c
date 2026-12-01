
/* ==== FUN_0047f5c0 @ 0047f5c0 ==== 
 * signature: undefined __register FUN_0047f5c0(undefined4 param_1)
 * body: 0047f5c0-0047f5f9
 */

void FUN_0047f5c0(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_0050b9e0 != (int *)0x0) && (iVar2 = DAT_0050b9e0[2], -1 < iVar2 + -1)) {
    iVar3 = 0;
    do {
      pcVar1 = (code *)FUN_00411edc(DAT_0050b9e0,iVar3);
      (*pcVar1)(param_1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


