
/* ==== FUN_0050b6a0 @ 0050b6a0 ==== 
 * signature: int __thiscall FUN_0050b6a0(void * this, int param_1)
 * body: 0050b6a0-0050b6e0
 */

int __thiscall FUN_0050b6a0(void *this,int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  sVar1 = *(short *)this;
  if (sVar1 == 0xff) {
    return 0;
  }
joined_r0x0050b6c2:
  sVar1 = sVar1 + -1;
  if (sVar1 < 0) {
    return param_1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0x43) {
                    /* WARNING: Could not recover jumptable at 0x0050b6da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*(code *)(&PTR_FUN_0050b7f0)[*(int *)((int)this + sVar1 * 4 + 4) + -0x36])();
    return iVar2;
  }
  uVar3 = FUN_004f8a10(iVar2);
  if ((char)uVar3 == '\0') goto LAB_0050b779;
  iVar2 = (int)sVar1;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&DAT_0050b7ff)[*(int *)((int)this + iVar2 * 4 + 4)]) {
  case 0:
    goto switchD_0050b75b_caseD_0;
  case 1:
    uVar4 = (uint)*(short *)((int)this + iVar2 * 2 + 0x18);
    iVar2 = param_1 + 0x44;
    break;
  case 2:
    uVar4 = (uint)*(short *)((int)this + iVar2 * 2 + 0x18);
    iVar2 = param_1 + 0x80;
  }
  goto LAB_0050b79f;
LAB_0050b779:
  if (iVar2 != 0x42) goto joined_r0x0050b6c2;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&DAT_0050b81a)[*(int *)((int)this + sVar1 * 4 + 4)]) {
  case 0:
switchD_0050b75b_caseD_0:
    uVar4 = (uint)*(short *)((int)this + sVar1 * 2 + 0x18);
    iVar2 = param_1 + 0x2c;
LAB_0050b79f:
    if ((*(int *)(iVar2 + 4) != 0) &&
       (uVar4 < (uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2))) goto LAB_0050b7d6;
    break;
  case 1:
    uVar4 = (uint)*(short *)((int)this + sVar1 * 2 + 0x18);
    iVar2 = param_1 + 0x40;
    if ((*(int *)(param_1 + 0x44) != 0) &&
       (uVar4 < (uint)(*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2)))
    goto LAB_0050b7d6;
  }
  FUN_0050b860();
LAB_0050b7d6:
  param_1 = *(int *)(*(int *)(iVar2 + 4) + uVar4 * 4);
  goto joined_r0x0050b6c2;
}


