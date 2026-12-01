
/* ==== FUN_1008_da7c @ 1008:da7c ==== 
 * signature: undefined __cdecl16far FUN_1008_da7c(void)
 * body: 1008:da7c-1008:dad1
 */

/* WARNING: Removing unreachable block (ram,0x1008dab0) */

void __cdecl16far FUN_1008_da7c(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  
  uVar3 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  iVar2 = (int)DAT_1018_05bc;
  iVar1 = *(uint *)(iVar2 + 4) - *(uint *)(iVar2 + 8);
  iVar2 = (*(int *)(iVar2 + 6) - *(int *)(iVar2 + 10)) -
          (uint)(*(uint *)(iVar2 + 4) < *(uint *)(iVar2 + 8));
  lVar4 = _LLSEEK(unaff_CS,2,0,0);
  if ((CONCAT22(iVar2,iVar1) < lVar4) && (-1 < iVar2)) {
    _LLSEEK(0x1098,0,iVar1,iVar2);
  }
  return;
}


