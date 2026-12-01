
/* ==== FUN_00487b8c @ 00487b8c ==== 
 * signature: undefined __register FUN_00487b8c(undefined4 param_1)
 * body: 00487b8c-00487bc5
 */

void FUN_00487b8c(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_00525a00 != (undefined4 *)0x0) && (iVar2 = DAT_00525a00[2], -1 < iVar2 + -1)) {
    iVar3 = 0;
    do {
      pcVar1 = (code *)FUN_004125c0(DAT_00525a00,iVar3);
      (*pcVar1)(param_1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


