
/* ==== FUN_0044e0d0 @ 0044e0d0 ==== 
 * signature: undefined __register FUN_0044e0d0(int param_1, char param_2)
 * body: 0044e0d0-0044e10e
 */

void FUN_0044e0d0(int param_1,char param_2)

{
  int iVar1;
  undefined3 in_register_00000009;
  
  if (param_2 != *(char *)(param_1 + 0x70)) {
    *(char *)(param_1 + 0x70) = param_2;
    if (param_2 == '\0') {
      FUN_00403220(*(int **)(param_1 + 0x6c));
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    else {
      iVar1 = (**(code **)(PTR_PTR_00507980 + 0x2c))
                        (PTR_PTR_00507980,CONCAT31(in_register_00000009,1),param_1);
      *(int *)(param_1 + 0x6c) = iVar1;
      TLabel_set_Color(iVar1,*(int *)(param_1 + 0x44));
    }
  }
  return;
}


