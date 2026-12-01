
/* ==== TComponent.dyn_fff4 @ 0041985c ==== 
 * signature: undefined4 __register TComponent.dyn_fff4(undefined4 param_1, int * param_2)
 * body: 0041985c-00419881
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TComponent_dyn_fff4(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_2 + 0x38))(param_2,param_1);
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_2 + 0x40))(param_2,param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}


