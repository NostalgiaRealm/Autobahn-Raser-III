
/* ==== FUN_1000_99a8 @ 1000:99a8 ==== 
 * signature: int __cdecl16near FUN_1000_99a8(char * param_1, int param_2)
 * body: 1000:99a8-1000:9a68
 */

int __cdecl16near FUN_1000_99a8(char *param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  int unaff_SS;
  char local_190 [256];
  undefined1 local_90 [136];
  char *local_8;
  int local_4;
  
  local_8 = param_1;
  uVar2 = unaff_CS;
  if (DAT_1008_03d0 == 0) {
LAB_1000_9a13:
    iVar1 = OPENFILE(uVar2,0x200,local_90,unaff_SS,local_8);
    if (iVar1 == -1) {
LAB_1000_99eb:
      local_4 = 1;
      goto LAB_1000_9a2c;
    }
  }
  else {
    if (DAT_1008_03d0 != 1) {
      if (DAT_1008_03d0 != 2) goto LAB_1000_9a2c;
      local_8 = local_190;
      uVar2 = 0x11f0;
      LSTRCPY(unaff_CS,param_1,param_2,local_8);
      FUN_1000_9cba(local_190,unaff_SS,0);
      goto LAB_1000_9a13;
    }
    iVar1 = FUN_1000_b4a8();
    if (param_2 == 0 && iVar1 == 0) goto LAB_1000_99eb;
  }
  local_4 = 0;
LAB_1000_9a2c:
  if (((DAT_1008_03f8 != 0) && (local_4 == 0)) && (DAT_1008_03c6 != 0 || DAT_1008_03c4 != 0)) {
    FUN_1000_b4a8();
  }
  return local_4;
}


