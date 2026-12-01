
/* ==== FUN_004a2360 @ 004a2360 ==== 
 * signature: undefined4 __thiscall FUN_004a2360(void * this, int param_1, int param_2, int param_3, char param_4)
 * body: 004a2360-004a23de
 */

undefined4 __thiscall FUN_004a2360(void *this,int param_1,int param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_004d9360((byte *)s_____Initting_CSndEngine_version___006042a8);
  FUN_004a2c60((uint)(-1 < param_1),(byte *)s__s___d__Trying_to_set_an_illegal_00604268);
  FUN_004a1570((void *)((int)this + 4),this,param_1);
  uVar1 = FUN_004a1870((void *)((int)this + 0x14),param_2);
  iVar2 = CONCAT31((int3)((uint)uVar1 >> 8),param_4);
  if (param_4 == '\0') {
    iVar2 = FUN_004de980(param_3);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


