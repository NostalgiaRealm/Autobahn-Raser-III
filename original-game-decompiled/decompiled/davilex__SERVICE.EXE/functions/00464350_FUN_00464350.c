
/* ==== FUN_00464350 @ 00464350 ==== 
 * signature: undefined __register FUN_00464350(int * param_1, undefined4 param_2)
 * body: 00464350-00464376
 */

void FUN_00464350(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if (cVar1 == '\0') {
    FUN_004642dc(param_1);
  }
  (**(code **)(*param_1 + 0x18))(param_1,param_2);
  return;
}


