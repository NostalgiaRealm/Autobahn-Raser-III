
/* ==== FUN_00560b10 @ 00560b10 ==== 
 * signature: int * __stdcall FUN_00560b10(void)
 * body: 00560b10-00560b62
 */

int * FUN_00560b10(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0055aa40(DAT_007a749c);
  iVar2 = iVar2 + DAT_007a6df4;
  piVar3 = (int *)FUN_0055aaa0(iVar2);
  FUN_0055ad20(piVar3,0,iVar2);
  for (piVar1 = DAT_007a73d8; (piVar1 != (int *)0x0 && (*piVar1 != 0)); piVar1 = (int *)*piVar1) {
    FUN_00560990(piVar3,piVar1[2],(int)piVar1);
  }
  return piVar3;
}


