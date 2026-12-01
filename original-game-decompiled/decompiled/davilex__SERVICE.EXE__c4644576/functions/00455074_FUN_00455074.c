
/* ==== FUN_00455074 @ 00455074 ==== 
 * signature: undefined __register FUN_00455074(int param_1, uint param_2)
 * body: 00455074-00455099
 */

void FUN_00455074(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00412b14(*(int *)(param_1 + 0x78),param_2);
  if ((char)uVar1 != '\0') {
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
    FUN_00412ae8(*(int *)(param_1 + 0x78),param_2,'\0');
  }
  return;
}


