
/* ==== FUN_0057c210 @ 0057c210 ==== 
 * signature: undefined __cdecl FUN_0057c210(int * param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 0057c210-0057c2cf
 */

void __cdecl FUN_0057c210(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int in_stack_00000018;
  int in_stack_0000001c;
  
  iVar2 = 0;
  pcVar3 = (code *)0x0;
  if (param_2 == (int *)0x19) {
    pcVar3 = FUN_0057cd20;
  }
  else if (param_2 == (int *)0x9) {
    iVar2 = 1;
    pcVar3 = FUN_0057cc60;
  }
  else if (param_2 == (int *)0xc) {
    iVar2 = 2;
    pcVar3 = FUN_0057cc60;
  }
  else {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_printvdiagram__unknown_print_f_0061f51c);
    FUN_005654a0(1,(int *)0x0);
  }
  param_4 = (int)FUN_005770c0(param_5,in_stack_00000018,in_stack_0000001c,(uint *)&param_1,
                              (int *)&stack0x00000000);
  FUN_0057c2d0(0,(undefined *)0x0,(int *)param_4,iVar2,0);
  iVar1 = param_3;
  FUN_005a8032((int *)param_3,&DAT_0061d490);
  FUN_0057c2d0(iVar1,pcVar3,(int *)param_4,iVar2,1);
  FUN_0055aaf0(&param_4);
  return;
}


