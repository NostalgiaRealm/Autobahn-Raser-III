
/* ==== FUN_004191f1 @ 004191f1 ==== 
 * signature: undefined8 __stdcall FUN_004191f1(int param_1, int param_2)
 * body: 004191f1-004191ff
 */

undefined8 FUN_004191f1(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 in_EDX;
  longlong lVar4;
  float fStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  bVar1 = false;
  if (-1 < param_2) {
    iVar3 = DAT_00770c68 + param_2 * 0x50;
    iVar2 = *(int *)(iVar3 + 0x14);
    if (((iVar2 < 0) && (iVar2 = *(int *)(iVar3 + 0x1c), iVar2 < 0)) &&
       (iVar2 = *(int *)(iVar3 + 0x18), iVar2 < 0)) {
      iVar2 = *(int *)(iVar3 + 0x20);
      if (iVar2 < 0) goto LAB_00419296;
      bVar1 = true;
    }
    FUN_00422bb0(iVar2,&fStack_c);
    lVar4 = FUN_00403ef0(param_1,fStack_c,uStack_8,fStack_4);
    in_EDX = (undefined4)((ulonglong)lVar4 >> 0x20);
    iVar3 = (int)lVar4;
    iVar2 = iVar3;
    if ((bVar1) && (iVar2 = iVar3 + -0x800, iVar2 < 0)) {
      iVar2 = iVar3 + 0x800;
    }
    if ((0x3ff < iVar2) && (iVar2 < 0xc01)) {
      return CONCAT44(in_EDX,0xffffffff);
    }
  }
LAB_00419296:
  return CONCAT44(in_EDX,1);
}


