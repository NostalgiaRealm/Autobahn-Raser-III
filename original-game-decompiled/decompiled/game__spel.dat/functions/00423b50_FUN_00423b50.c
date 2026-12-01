
/* ==== FUN_00423b50 @ 00423b50 ==== 
 * signature: undefined __cdecl FUN_00423b50(void * param_1, undefined4 param_2, int param_3)
 * body: 00423b50-00423cee
 */

void __cdecl FUN_00423b50(void *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005bb298;
  local_c = ExceptionList;
  local_4 = 0;
  iVar4 = (int)param_1 * 0xf0;
  ExceptionList = &local_c;
  *(undefined4 *)(iVar4 + 0x38 + DAT_00770c00) = *(undefined4 *)(iVar4 + 0x34 + DAT_00770c00);
  if (DAT_00756698 == 0) {
    if (DAT_00756704 != 1) {
      *(undefined4 *)(iVar4 + 0x50 + DAT_00770c00) = 1;
      goto LAB_00423bd4;
    }
  }
  else if (DAT_00756704 == 1) {
    *(undefined4 *)(iVar4 + 0x50 + DAT_00770c00) = 1;
    goto LAB_00423bd4;
  }
  *(undefined4 *)(iVar4 + 0x50 + DAT_00770c00) = 0;
LAB_00423bd4:
  iVar3 = iVar4 + DAT_00770c00;
  iVar2 = FUN_004af940((int)param_1,*(int *)(iVar4 + 0x50 + DAT_00770c00));
  *(int *)(iVar3 + 0x3c) = iVar2;
  *(code **)(iVar4 + 0x6c + DAT_00770c00) = FUN_00407350;
  iVar3 = FUN_00424760(&DAT_0062e208,(int)&param_2);
  FUN_00429430((int)param_1);
  FUN_004293f0((int)param_1);
  FUN_00429820(iVar3,(int)param_1,0,0,0.0,0.0,(float)*(int *)(iVar3 + 0x40),0.05,0,0,'\0','\0','\0',
               FUN_0044fe50,0);
  FUN_0042a900((int)param_1);
  FUN_004357d0(*(int *)(iVar3 + 0x44),(int)param_1);
  FUN_00436f80((int)param_1);
  FUN_004aae40(param_1);
  *(undefined4 *)(iVar4 + 0x68 + DAT_00770c00) = 1;
  FUN_00450fe0((int)param_1,s_POLITIE_SIRENE_005eb720);
  FUN_00426cc0(&DAT_0062e210,(int)param_1,4,iVar3 + 0x50);
  if (param_3 != 0) {
    cVar1 = *(char *)(param_3 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(param_3 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079((LPVOID)(param_3 + -1));
  }
  ExceptionList = local_c;
  return;
}


