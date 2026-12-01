
/* ==== FUN_0049d054 @ 0049d054 ==== 
 * signature: undefined __register FUN_0049d054(int * param_1)
 * body: 0049d054-0049d08b
 */

void FUN_0049d054(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_0049bcb0(param_1);
  if (-1 < iVar1) {
    uVar2 = FUN_0049bcb0(param_1);
    piVar3 = (int *)(**(code **)(*(int *)param_1[0x83] + 0x18))((int *)param_1[0x83],uVar2);
    TPageControl_set_ActivePage(param_1,piVar3);
    return;
  }
  TPageControl_set_ActivePage(param_1,(int *)0x0);
  return;
}


