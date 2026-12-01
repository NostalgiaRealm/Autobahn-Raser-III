
/* ==== FUN_1000_9bbc @ 1000:9bbc ==== 
 * signature: undefined2 __cdecl16near FUN_1000_9bbc(int param_1, int param_2)
 * body: 1000:9bbc-1000:9c6f
 */

undefined2 __cdecl16near FUN_1000_9bbc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_4;
  
  if (DAT_1008_03d0 == 0) {
    local_4 = FUN_1000_1346();
    *(int *)(param_1 + 0x100) = (int)*(char *)(param_1 + 0x117);
    Ordinal_6();
  }
  else if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
    iVar2 = param_2;
    iVar1 = FUN_1000_b4a8();
    if (iVar2 == 0 && iVar1 == 0) {
      local_4 = 1;
    }
    else {
      LSTRCPY(0x1000,param_1 + 0x15e,param_2,param_1);
      *(undefined2 *)(param_1 + 0x100) = *(undefined2 *)(param_1 + 0x132);
      local_4 = 0;
    }
  }
  return local_4;
}


