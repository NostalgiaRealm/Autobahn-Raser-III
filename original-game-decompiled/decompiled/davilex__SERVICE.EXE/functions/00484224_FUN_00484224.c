
/* ==== FUN_00484224 @ 00484224 ==== 
 * signature: undefined __register FUN_00484224(int * param_1, char param_2)
 * body: 00484224-0048427c
 */

void FUN_00484224(int *param_1,char param_2)

{
  undefined3 in_register_00000009;
  
  (**(code **)(*param_1 + 0x5c))(param_1,CONCAT31(in_register_00000009,7),0);
  if (param_2 == '\0') {
    FUN_00402a98((undefined4 *)param_1[0x6e],(undefined4 *)param_1[0x6f],
                 *(ushort *)(param_1 + 0x73) + 8);
  }
  else {
    *(undefined1 *)param_1[0x6f] = *(undefined1 *)((int)param_1 + 0x92);
  }
  FUN_0046a378(param_1,'\x01');
  (**(code **)(*param_1 + 0x5c))(param_1,2,0);
  return;
}


