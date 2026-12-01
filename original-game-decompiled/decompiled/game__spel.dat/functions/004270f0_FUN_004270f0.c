
/* ==== FUN_004270f0 @ 004270f0 ==== 
 * signature: undefined __thiscall FUN_004270f0(void * this, int param_1, int param_2, float param_3, undefined4 param_4, char param_5)
 * body: 004270f0-0042721b
 */

void __thiscall
FUN_004270f0(void *this,int param_1,int param_2,float param_3,undefined4 param_4,char param_5)

{
  undefined4 *this_00;
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    this_00 = (undefined4 *)((int)this + iVar3 * 0x14 + 0x10);
    iVar1 = FUN_00425340(this_00);
    if (iVar1 == param_1) {
      if ((param_1 != DAT_00756808) ||
         (((DAT_00756b92 == '\0' && (DAT_00756650 == 0)) && (DAT_0075671c == 0)))) {
        DVar2 = GetTickCount();
        if (DVar2 - *(int *)(iVar3 * 0x10 + 0xde6b4 + (int)this) < 0x3c) {
          param_3 = 0.0;
        }
        FUN_00425420(this_00,param_3);
        FUN_00426380();
      }
      if (param_2 == 1) {
        FUN_00426990(this,iVar3,param_3,param_4);
        FUN_00426b70();
LAB_004271ec:
        FUN_00427510(this,param_1,iVar3,param_3,param_5);
      }
      else {
        if (param_2 == 3) {
          FUN_00426ad0(this,iVar3,param_3,param_4);
          FUN_00426b90();
          goto LAB_004271ec;
        }
        if (param_2 == 4) {
          FUN_00426a30(this,iVar3,param_3,param_4);
          FUN_00426b80();
        }
      }
      DVar2 = GetTickCount();
      *(DWORD *)(iVar3 * 0x10 + 0xde6b4 + (int)this) = DVar2;
      iVar3 = 0xfa;
    }
    iVar3 = iVar3 + 1;
    if (0xf9 < iVar3) {
      return;
    }
  } while( true );
}


