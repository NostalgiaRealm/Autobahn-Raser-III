
/* ==== FUN_00406fc0 @ 00406fc0 ==== 
 * signature: bool __thiscall FUN_00406fc0(void * this, int param_1)
 * body: 00406fc0-00406ff7
 */

bool __thiscall FUN_00406fc0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_004acc00(param_1 * 0xf0 + DAT_00770c00);
  iVar2 = 0;
  piVar3 = (int *)((int)this + 0x10);
  do {
    if (iVar1 == *piVar3) break;
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 6;
  } while (iVar2 < 10);
  return iVar2 != 10;
}


