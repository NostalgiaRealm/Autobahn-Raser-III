
/* ==== FUN_00463ad8 @ 00463ad8 ==== 
 * signature: undefined FUN_00463ad8(void)
 * body: 00463ad8-00463b28
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00463ad8(undefined4 param_1,char *param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  char *unaff_EDI;
  char *pcVar6;
  
  iVar5 = CONCAT22((short)((uint)*unaff_ESI >> 0x10),CONCAT11(0x8d,(char)*unaff_ESI));
  pcVar6 = (char *)(iVar5 + 0x2f280046 + (param_3 + 1) * 4);
  *pcVar6 = *pcVar6 + (char)param_2;
  *(char *)(iVar5 + 0x74004688) = *(char *)(iVar5 + 0x74004688) + (char)((uint)(param_3 + 2) >> 8);
  iVar5 = iVar5 + -0x54090041;
  iVar3 = *(int *)(unaff_EBP + 0x6c);
  cVar4 = (char)iVar5 + ';';
  pcVar6 = (char *)CONCAT31((int3)((uint)iVar5 >> 8),cVar4);
  *unaff_EDI = *unaff_EDI + cVar4;
  puVar1 = (uint *)((int)unaff_ESI + (int)pcVar6 * 2 + 0x6c);
  *puVar1 = *puVar1 | (uint)param_2;
  cVar2 = in((short)param_2);
  *unaff_EDI = cVar2;
  unaff_EDI[param_3 + 3] = unaff_EDI[param_3 + 3] + (char)((uint)param_2 >> 8);
  *(char *)((int)unaff_ESI + 5) = *(char *)((int)unaff_ESI + 5) + cVar4;
  *param_2 = *param_2 + cVar4;
  *param_2 = *param_2 + (char)((uint)iVar5 >> 8);
  *pcVar6 = *pcVar6 + cVar4;
                    /* WARNING: Could not recover jumptable at 0x00463b25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar3 * 0x66654464 + 0x48 + (param_3 + 2) * 4))();
  return;
}


