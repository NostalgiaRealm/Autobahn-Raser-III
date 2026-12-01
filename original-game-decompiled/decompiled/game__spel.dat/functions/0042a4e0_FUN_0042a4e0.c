
/* ==== FUN_0042a4e0 @ 0042a4e0 ==== 
 * signature: void * __cdecl FUN_0042a4e0(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, float param_5, int param_6, int param_7, float param_8, undefined4 param_9, int param_10, int param_11, undefined4 param_12)
 * body: 0042a4e0-0042a576;0042a57a-0042a847
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042a577-0042a579
 */

void * __cdecl
FUN_0042a4e0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,float param_5,
            int param_6,int param_7,float param_8,undefined4 param_9,int param_10,int param_11,
            undefined4 param_12)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  char cVar8;
  undefined4 local_18 [3];
  void *local_c;
  code *local_8;
  undefined4 local_4;
  
  local_8 = FUN_005bb53c;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  iVar1 = FUN_00424760(&DAT_0062e208,(int)&param_1);
  iVar2 = FUN_004246f0(&DAT_0062e208,(int)&param_1);
  if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Could_not_find_vehicle___005ec6c8);
  }
  uVar3 = FUN_004aae90((uint)param_5);
  FUN_004aa780(local_18,uVar3,param_6,param_7);
  FUN_004aa900(uVar3,(int)param_8);
  pcVar4 = *(char **)(iVar1 + 0x34);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  FUN_004a1790(&DAT_0075690c,pcVar4);
  pcVar4 = *(char **)(iVar1 + 0x14);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  FUN_004c3d80(&DAT_0076cee0,pcVar4);
  pvVar5 = (void *)FUN_004ab530();
  iVar2 = param_11;
  if (param_11 == 1) {
    DAT_00756808 = pvVar5;
  }
  FUN_00429430((int)pvVar5);
  param_8 = (float)extraout_ST0;
  FUN_004293f0((int)pvVar5);
  param_5 = (float)extraout_ST0_00;
  if (iVar2 == 1) {
    cVar8 = '\0';
  }
  else {
    if (iVar2 != 3) {
      FUN_004ab770(pvVar5);
      goto LAB_0042a74d;
    }
    cVar8 = '\x01';
  }
  FUN_00429820(iVar1,(int)pvVar5,0,0,0.0,0.0,(float)*(int *)(iVar1 + 0x40),0.05,param_8,param_5,'\0'
               ,cVar8,'\0',param_10,param_12);
LAB_0042a74d:
  iVar7 = (int)pvVar5 * 0xf0;
  *(uint *)(iVar7 + 0x38 + DAT_00770c00) = uVar3;
  *(uint *)(iVar7 + 0x34 + DAT_00770c00) = uVar3;
  *(int *)(iVar7 + 0x50 + DAT_00770c00) = param_7;
  if (((iVar2 == 1) || (iVar2 == 3)) || (iVar2 == 4)) {
    *(undefined4 *)(iVar7 + 0x20 + DAT_00770c00) = 1;
  }
  param_10 = iVar7 + DAT_00770c00;
  iVar6 = FUN_004aa7f0(uVar3,param_6,param_7);
  *(int *)(param_10 + 0x3c) = iVar6;
  if ((iVar2 == 3) || (iVar2 == 1)) {
    *(code **)(iVar7 + 0x70 + DAT_00770c00) = FUN_0042c820;
  }
  else {
    *(code **)(iVar7 + 0x70 + DAT_00770c00) = FUN_0042d930;
  }
  FUN_004aabf0((int)pvVar5);
  FUN_0042a900((int)pvVar5);
  FUN_004aae40(pvVar5);
  FUN_00426cc0(&DAT_0062e210,(int)pvVar5,iVar2,iVar1 + 0x50);
  if (param_2 != 0) {
    cVar8 = *(char *)(param_2 + -1);
    if ((cVar8 == '\0') || (cVar8 == -1)) {
      FUN_00599079((LPVOID)(param_2 + -1));
    }
    else {
      *(char *)(param_2 + -1) = cVar8 + -1;
    }
  }
  ExceptionList = local_c;
  return pvVar5;
}


