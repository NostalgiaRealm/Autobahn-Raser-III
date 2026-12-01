
/* ==== FUN_0047d65c @ 0047d65c ==== 
 * signature: undefined __register FUN_0047d65c(int param_1, int param_2, int * param_3)
 * body: 0047d65c-0047d6e0
 */

void FUN_0047d65c(int param_1,int param_2,int *param_3)

{
  *(undefined4 *)(param_1 + 0x38) = 10;
  FUN_00405fd8((int *)(param_1 + 0x34),(int)&DAT_0047d070,1);
  FUN_0047de08(param_1,param_2,'\0');
  **(undefined2 **)(param_1 + 0x34) = 2;
  *(undefined2 *)(*(int *)(param_1 + 0x34) + 2) = *(undefined2 *)(param_1 + 0x38);
  *(undefined2 *)(*(int *)(param_1 + 0x34) + 4) = 0xffff;
  *(undefined2 *)(*(int *)(param_1 + 0x34) + 6) = 10;
  *(short *)(*(int *)(param_1 + 0x34) + 8) = *(short *)(param_1 + 0x3c) + 10;
  FUN_00406020(param_3,*(int *)(param_1 + 0x34),(int)&DAT_0047d070);
  return;
}


