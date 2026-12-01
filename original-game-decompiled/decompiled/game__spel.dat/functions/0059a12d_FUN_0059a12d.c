
/* ==== FUN_0059a12d @ 0059a12d ==== 
 * signature: undefined __thiscall FUN_0059a12d(void * this, undefined4 * param_1, int param_2, undefined4 param_3, LONG param_4, undefined4 param_5, undefined4 param_6)
 * body: 0059a12d-0059a1ee
 */

void __thiscall
FUN_0059a12d(void *this,undefined4 *param_1,int param_2,undefined4 param_3,LONG param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 local_c;
  
  iVar2 = param_2;
  local_c._0_4_ = param_4;
  local_c._4_4_ = param_5;
  if (*(int **)((int)this + 0x50) != (int *)0x0) {
    iVar1 = FUN_005a9e22(*(int **)((int)this + 0x50),(LONG *)&local_c);
    if (iVar1 == 0) {
      if (iVar2 != 0) {
        iVar2 = FUN_005a98eb(*(int **)((int)this + 0x50),iVar2,1);
        if (iVar2 != 0) goto LAB_0059a1c0;
      }
      iVar2 = FUN_005a9e00(*(char **)((int)this + 0x50),&local_c);
      if (iVar2 == 0) {
        if (*(void **)((int)this + 0x44) != (void *)0x0) {
          *(undefined4 *)((int)this + 0x40) = param_6;
          FUN_0040f850(*(void **)((int)this + 0x44),0,0xffffffff);
        }
        param_2 = 0;
        param_4 = (LONG)local_c;
        param_5 = local_c._4_4_;
        param_6 = *(undefined4 *)((int)this + 0x40);
        goto LAB_0059a1e2;
      }
    }
  }
LAB_0059a1c0:
  param_2 = -1;
  param_4 = 0;
  param_5 = 0;
  param_6 = DAT_007aae18;
LAB_0059a1e2:
  piVar3 = &param_2;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *piVar3;
    piVar3 = piVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


