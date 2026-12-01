
/* ==== FUN_00426ad0 @ 00426ad0 ==== 
 * signature: undefined __thiscall FUN_00426ad0(void * this, int param_1, float param_2, undefined4 param_3)
 * body: 00426ad0-00426b6e
 */

void __thiscall FUN_00426ad0(void *this,int param_1,float param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  
  puVar1 = (undefined4 *)((int)this + param_1 * 0x14 + 0x10);
  iVar2 = FUN_00425410((int)puVar1);
  FUN_00426390((void *)((int)this + param_1 * 0xe28 + 0x1398),iVar2);
  FUN_00426800(this,param_1);
  iVar2 = FUN_00425340(puVar1);
  fVar3 = FUN_004253d0((int)puVar1);
  if ((float10)param_2 < fVar3) {
    FUN_0045b8e0(iVar2,iVar2,param_3);
    return;
  }
  FUN_0045b8e0(iVar2,iVar2,param_3);
  FUN_0045b8e0(iVar2,iVar2,param_3);
  FUN_0045b8e0(iVar2,iVar2,param_3);
  FUN_0045b8e0(iVar2,iVar2,param_3);
  FUN_0045c260(iVar2,iVar2);
  return;
}


