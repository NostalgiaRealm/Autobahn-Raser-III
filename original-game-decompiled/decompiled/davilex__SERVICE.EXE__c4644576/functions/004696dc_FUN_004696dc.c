
/* ==== FUN_004696dc @ 004696dc ==== 
 * signature: undefined __register FUN_004696dc(int * param_1, undefined4 param_2)
 * body: 004696dc-00469702
 */

void FUN_004696dc(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if (cVar1 == '\0') {
    FUN_00469668(param_1);
  }
  (**(code **)(*param_1 + 0x18))(param_1,param_2);
  return;
}


