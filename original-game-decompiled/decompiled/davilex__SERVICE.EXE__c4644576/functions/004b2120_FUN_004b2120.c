
/* ==== FUN_004b2120 @ 004b2120 ==== 
 * signature: undefined __register FUN_004b2120(uint param_1, uint param_2)
 * body: 004b2120-004b215f
 */

void FUN_004b2120(uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = FUN_00412b14(*(int *)(param_1 + 0x78),param_2);
  if ((char)uVar3 != '\0') {
    piVar1 = (int *)(param_1 + 0x7c);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    if (SBORROW4(iVar2,1)) {
      thunk_FUN_00402868(param_1);
    }
    FUN_00412ae8(*(int *)(param_1 + 0x78),param_2,'\0');
  }
  return;
}


