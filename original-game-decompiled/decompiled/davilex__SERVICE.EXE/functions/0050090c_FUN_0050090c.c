
/* ==== FUN_0050090c @ 0050090c ==== 
 * signature: undefined FUN_0050090c(void)
 * body: 0050090c-005009c1
 */

void FUN_0050090c(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined2 extraout_var;
  
  if ((char)param_3 == '\0') {
    *(undefined4 *)(param_2 + 0x104) = 0;
    *(undefined4 *)(param_2 + 0x108) = 0;
    TFont_set_Color(*(int **)(param_2 + 0x58),-0x7ffffff8,param_3);
    bVar1 = TFont_get_Style(*(int *)(param_2 + 0x58));
    TFont_set_Style(*(int **)(param_2 + 0x58),bVar1 & 0xfb);
    TControl_set_Cursor(param_2,0);
  }
  else {
    *(undefined4 *)(param_2 + 0x108) = param_1;
    *(code **)(param_2 + 0x104) = TfrmOnlineUpdate_lblURLClick;
    TFont_set_Color(*(int **)(param_2 + 0x58),0x8000,param_3);
    bVar1 = TFont_get_Style(*(int *)(param_2 + 0x58));
    TFont_set_Style(*(int **)(param_2 + 0x58),bVar1 | 4);
    TControl_set_Cursor(param_2,CONCAT22(extraout_var,0xffeb));
  }
  return;
}


