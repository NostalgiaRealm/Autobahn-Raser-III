
/* ==== FUN_0043f094 @ 0043f094 ==== 
 * signature: undefined __register FUN_0043f094(undefined2 param_1, int * param_2)
 * body: 0043f094-0043f0f9
 */

void FUN_0043f094(undefined2 param_1,int *param_2)

{
  UINT UVar1;
  char local_106;
  char local_105;
  undefined2 local_6;
  
  local_6 = param_1;
  FUN_00403e30(param_2);
  UVar1 = MapVirtualKeyA((uint)(byte)local_6,0);
  if (UVar1 << 0x10 != 0) {
    GetKeyNameTextA(UVar1 << 0x10,&local_106,0x100);
    if ((local_105 == '\0') && (local_106 != '\0')) {
      FUN_0040405c(param_2,&local_106,0x100);
    }
  }
  return;
}


