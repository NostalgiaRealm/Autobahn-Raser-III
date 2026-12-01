
/* ==== FUN_0047c7fc @ 0047c7fc ==== 
 * signature: undefined4 __register FUN_0047c7fc(int param_1, char * param_2)
 * body: 0047c7fc-0047c81f
 */

undefined4 FUN_0047c7fc(int param_1,char *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x20) == '\x01') {
    iVar1 = FUN_00408f34(*(char **)(param_1 + 0x14),param_2);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}


