
/* ==== FUN_004665c8 @ 004665c8 ==== 
 * signature: undefined4 __register FUN_004665c8(undefined4 param_1, int * param_2)
 * body: 004665c8-00466638
 */

undefined4 FUN_004665c8(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int *in_stack_00000fec;
  undefined4 uVar4;
  int local_14;
  
  iVar1 = 2;
  do {
    local_14 = iVar1;
    iVar1 = local_14 + -1;
  } while (local_14 + -1 != 0);
  uVar2 = FUN_00465334(in_stack_00000fec,&local_14);
  if ((char)uVar2 != '\0') {
    FUN_0040405c(param_2,(char *)&local_14,0x2001);
    if ((*(char *)((int)in_stack_00000fec + 0xc9) != '\0') && (*param_2 != 0)) {
      uVar4 = 0;
      puVar3 = FUN_00404270((undefined *)*param_2);
      (**(code **)(*(int *)in_stack_00000fec[9] + 0x1ec))
                ((int *)in_stack_00000fec[9],puVar3,puVar3,uVar4);
    }
  }
  return uVar2;
}


