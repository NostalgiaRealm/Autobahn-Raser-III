
/* ==== FUN_00465653 @ 00465653 ==== 
 * signature: undefined __cdecl FUN_00465653(int param_1, int param_2, void * param_3, char * param_4)
 * body: 00465653-004657a8
 */

void __cdecl FUN_00465653(int param_1,int param_2,void *param_3,char *param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_ESI;
  int iVar4;
  undefined4 *unaff_retaddr;
  int *in_stack_00000024;
  undefined4 uStack0000003c;
  undefined1 in_stack_00000040;
  int in_stack_00000060;
  
  iVar1 = FUN_004653c0(unaff_retaddr,param_1);
  uStack0000003c = *(undefined4 *)(iVar1 + 8);
  param_4 = *(char **)(unaff_ESI + 0x14);
  if (param_4 == (char *)0x0) {
    param_4 = &DAT_005c9368;
  }
  param_3 = (void *)0x46567e;
  FUN_004c3d80(&DAT_0076cee0,param_4);
  param_4 = *(char **)((int)in_stack_00000024 + 0x34);
  if (param_4 == (char *)0x0) {
    param_4 = &DAT_005c9368;
  }
  param_3 = (void *)0x46569b;
  param_4 = (char *)FUN_004a1790(&DAT_0075690c,param_4);
  param_3 = (void *)0x0;
  param_2 = 0;
  param_1 = 0;
  pvVar2 = (void *)FUN_004ab530();
  iVar4 = (int)pvVar2 * 0xf0;
  iVar1 = iVar4 + DAT_00770c00;
  iVar3 = DAT_00795e80 + *(int *)(iVar4 + 0x24 + DAT_00770c00) * 0xa9;
  param_2 = *(int *)(iVar3 + 0x50);
  param_3 = *(void **)(iVar3 + 0x54);
  param_4 = *(char **)(iVar3 + 0x58);
  param_1 = *(int *)((int)&DAT_00764cb8 + in_stack_00000060);
  iVar3 = FUN_004b4c50(&DAT_00770000,param_1,(float)param_2,param_3,(float)param_4);
  in_stack_00000024 = &param_1;
  *(int *)(iVar1 + 0x34) = iVar3;
  param_1 = CONCAT31(param_1._1_3_,in_stack_00000040);
  param_2 = 0;
  param_3 = (void *)0x0;
  param_4 = (char *)0x0;
  FUN_00409410(&param_1,&stack0x00000040,0,0xffffffff);
  FUN_00423b50(pvVar2,param_1,param_2);
  *(uint *)(iVar4 + 0x1c + DAT_00770c00) = *(uint *)(iVar4 + 0x1c + DAT_00770c00) | 2;
  *(code **)(iVar4 + 0x6c + DAT_00770c00) = FUN_00465520;
  *(void **)((int)&DAT_00764ff4 + in_stack_00000060) = pvVar2;
  FUN_00465310(unaff_EBX);
  *(undefined4 *)(iVar4 + 0x5c + DAT_00770c00) = 0;
  param_4 = (char *)0x0;
  param_2 = 0x4657a7;
  param_3 = pvVar2;
  FUN_004270d0(&DAT_0062e210,(int)pvVar2,'\0');
  FUN_004657c0();
  return;
}


