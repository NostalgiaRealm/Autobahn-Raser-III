
/* ==== FUN_0047a404 @ 0047a404 ==== 
 * signature: int __register FUN_0047a404(int param_1, undefined2 param_2, undefined4 * param_3, uint param_4)
 * body: 0047a404-0047a470
 */

int FUN_0047a404(int param_1,undefined2 param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0047ae78(param_1,5,0xe,3);
  FUN_0047aeb8(param_1,iVar1,0,param_2);
  FUN_0047aeb8(param_1,iVar1,1,(short)param_4);
  uVar2 = FUN_0047a584(param_1,param_3,param_4);
  FUN_0047aeb8(param_1,iVar1,2,(short)uVar2);
  return iVar1;
}


