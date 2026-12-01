
/* ==== FUN_0047db00 @ 0047db00 ==== 
 * signature: int __register FUN_0047db00(int param_1, byte param_2, undefined4 * param_3, uint param_4)
 * body: 0047db00-0047db6d
 */

int FUN_0047db00(int param_1,byte param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0047e558(param_1,5,0xe,3);
  FUN_0047e59c(param_1,iVar1,0,(ushort)*(byte *)(param_1 + 8 + (uint)param_2));
  FUN_0047e59c(param_1,iVar1,1,(short)param_4);
  uVar2 = FUN_0047dc78(param_1,param_3,param_4);
  FUN_0047e59c(param_1,iVar1,2,(short)uVar2);
  return iVar1;
}


