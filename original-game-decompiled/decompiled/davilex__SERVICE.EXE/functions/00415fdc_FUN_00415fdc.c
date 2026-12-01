
/* ==== FUN_00415fdc @ 00415fdc ==== 
 * signature: int __register FUN_00415fdc(int param_1, undefined4 param_2, uint param_3)
 * body: 00415fdc-00416046
 */

int FUN_00415fdc(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int local_c;
  char local_8 [2];
  short local_6;
  
  uVar2 = FUN_00416ed4(param_1,param_2,param_3);
  cVar1 = (char)uVar2;
  if (cVar1 == '\x02') {
    FUN_004156f0(param_1,(undefined4 *)local_8,1);
    local_c = (int)local_8[0];
  }
  else if (cVar1 == '\x03') {
    FUN_004156f0(param_1,(undefined4 *)&local_6,2);
    local_c = (int)local_6;
  }
  else if (cVar1 == '\x04') {
    FUN_004156f0(param_1,&local_c,4);
  }
  else {
    FUN_004152ac();
  }
  return local_c;
}


