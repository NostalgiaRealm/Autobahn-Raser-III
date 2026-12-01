
/* ==== FUN_00402804 @ 00402804 ==== 
 * signature: undefined __register FUN_00402804(int param_1)
 * body: 00402804-00402819
 */

void FUN_00402804(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_0050701c)();
    if (iVar1 == 0) {
      FUN_00402890(1);
      return;
    }
  }
  return;
}


