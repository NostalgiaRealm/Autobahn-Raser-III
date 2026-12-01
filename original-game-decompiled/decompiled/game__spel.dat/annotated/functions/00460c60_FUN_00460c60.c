
/* ==== FUN_00460c60 @ 00460c60 ==== 
 * signature: undefined __cdecl FUN_00460c60(float * param_1)
 * body: 00460c60-00460d91
 */

void __cdecl FUN_00460c60(float *param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *in_stack_00000048;
  float local_100 [16];
  float local_c0 [16];
  float local_80 [16];
  float local_40 [16];
  
  pfVar2 = (float *)&stack0x00000008;
  pfVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  FUN_00460900(local_100);
  if (((*in_stack_00000048 == 0.0) && (in_stack_00000048[1] == 0.0)) &&
     (in_stack_00000048[2] == 0.0)) {
    pfVar2 = local_40;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      param_1 = param_1 + 1;
    }
    return;
  }
  FUN_00460aa0(local_c0,*in_stack_00000048);
  FUN_00460940(local_80,local_100,local_c0);
  FUN_00460ad0(local_c0,in_stack_00000048[1]);
  FUN_00460940(local_100,local_80,local_c0);
  FUN_00460b00(local_c0,in_stack_00000048[2]);
  FUN_00460940(local_80,local_100,local_c0);
  FUN_00460940(local_100,local_40,local_80);
  pfVar2 = local_100;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


