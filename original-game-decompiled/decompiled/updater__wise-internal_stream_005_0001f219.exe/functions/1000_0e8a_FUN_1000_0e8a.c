
/* ==== FUN_1000_0e8a @ 1000:0e8a ==== 
 * signature: char * __cdecl16near FUN_1000_0e8a(int param_1, char * param_2, int * param_3, int * param_4)
 * body: 1000:0e8a-1000:0f20;1000:0f22-1000:0fcb
 */

char * __cdecl16near FUN_1000_0e8a(int param_1,char *param_2,int *param_3,int *param_4)

{
  undefined2 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined2 unaff_DS;
  char *local_4;
  
  pcVar5 = (char *)0x0;
  uVar1 = *(undefined2 *)0xd4;
  *(undefined2 *)0xd4 = 0x10;
  local_4 = FUN_1000_0d54(param_1,param_2,param_3,param_4);
  if (((((local_4 == (char *)0xffff) && (*(int *)0x7e == 2)) &&
       (pcVar2 = FUN_1000_08a2(param_2,'/'), pcVar2 == (char *)0x0)) &&
      (pcVar2 = FUN_1000_08a2(param_2,'\\'), pcVar2 == (char *)0x0)) &&
     (((*param_2 == '\0' || (param_2[1] != ':')) &&
      ((pcVar2 = (char *)FUN_1000_0848((char *)0x128), pcVar2 != (char *)0x0 &&
       (pcVar5 = (char *)FUN_1000_10bb(0x104), pcVar5 != (char *)0x0)))))) {
    *(undefined2 *)0xd4 = uVar1;
    while ((pcVar2 = FUN_1000_0936(pcVar2,pcVar5,0x103), pcVar2 != (char *)0x0 && (*pcVar5 != '\0'))
          ) {
      iVar3 = FUN_1000_07f2(pcVar5);
      if ((pcVar5[iVar3 + -1] != '\\') && (pcVar5[iVar3 + -1] != '/')) {
        FUN_1000_0780(pcVar5,(char *)0x12d);
      }
      iVar3 = FUN_1000_07f2(param_2);
      iVar4 = FUN_1000_07f2(pcVar5);
      if (0x103 < (uint)(iVar4 + iVar3)) break;
      FUN_1000_0780(pcVar5,param_2);
      local_4 = FUN_1000_0d54(param_1,pcVar5,param_3,param_4);
      if ((local_4 != (char *)0xffff) ||
         ((*(int *)0x7e != 2 &&
          (((*pcVar5 != '\\' && (*pcVar5 != '/')) || ((pcVar5[1] != '\\' && (pcVar5[1] != '/')))))))
         ) break;
    }
  }
  else {
    *(undefined2 *)0xd4 = uVar1;
  }
  if (pcVar5 != (char *)0x0) {
    FUN_1000_109a((uint)pcVar5);
  }
  return local_4;
}


