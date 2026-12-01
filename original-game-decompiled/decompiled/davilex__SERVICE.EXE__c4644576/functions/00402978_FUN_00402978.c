
/* ==== FUN_00402978 @ 00402978 ==== 
 * signature: undefined __register FUN_00402978(char param_1, int * param_2)
 * body: 00402978-004029ed
 */

void FUN_00402978(char param_1,int *param_2)

{
  char local_214 [4];
  CHAR local_210 [260];
  CHAR local_10c [260];
  
  if (param_1 != '\0') {
    local_214[0] = param_1 + '@';
    local_214[1] = 0x3a;
    local_214[2] = 0;
    GetCurrentDirectoryA(0x104,local_10c);
    SetCurrentDirectoryA(local_214);
  }
  GetCurrentDirectoryA(0x104,local_210);
  if (param_1 != '\0') {
    SetCurrentDirectoryA(local_10c);
  }
  FUN_00404108(param_2,local_210,0x104);
  return;
}


