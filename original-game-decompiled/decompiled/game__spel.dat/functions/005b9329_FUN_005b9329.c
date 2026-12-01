
/* ==== FUN_005b9329 @ 005b9329 ==== 
 * signature: float10 __cdecl FUN_005b9329(double param_1, int param_2)
 * body: 005b9329-005b950e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_005b9329(double param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  double dVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_8;
  
  iVar1 = FUN_005af940();
  uVar5 = (undefined2)iVar1;
  uVar6 = (undefined2)((uint)iVar1 >> 0x10);
  uVar4 = (uint)((ulonglong)param_1 >> 0x20);
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar1 = FUN_005af808(SUB84(param_1,0),uVar4);
    if (0 < iVar1) {
      if (iVar1 < 3) goto LAB_005b93ce;
      if (iVar1 == 3) {
        fVar2 = FUN_005af003(0x19,param_1,(double)param_2);
        return fVar2;
      }
    }
    dVar3 = param_1 + 1.0;
    uVar4 = 8;
  }
  else {
    if (param_1 == 0.0) {
LAB_005b93ce:
      FUN_005af940();
      return (float10)param_1;
    }
    fVar2 = FUN_005af862(SUB84(param_1,0),uVar4,&local_8);
    dVar3 = (double)fVar2;
    local_8 = param_2 + local_8;
    if (local_8 < 0xa01) {
      if (local_8 < 0x401) {
        if (local_8 < -0x9fd) {
          dVar3 = 0.0;
        }
        else {
          if (-0x3fe < local_8) {
            fVar2 = FUN_005af77b(dVar3,(short)local_8);
            FUN_005af940();
            return (float10)(double)fVar2;
          }
          fVar2 = FUN_005af77b(dVar3,(short)(local_8 + 0x600));
          dVar3 = (double)fVar2;
        }
        uVar4 = 0x12;
        goto LAB_005b94e3;
      }
      fVar2 = FUN_005af77b(dVar3,(short)(local_8 + -0x600));
      dVar3 = (double)fVar2;
    }
    else {
      dVar3 = __copysign(_DAT_00623538,dVar3);
    }
    uVar4 = 0x11;
  }
LAB_005b94e3:
  fVar2 = FUN_005af0fa(uVar4,0x19,param_1,(double)param_2,dVar3,CONCAT22(uVar6,uVar5));
  return fVar2;
}


