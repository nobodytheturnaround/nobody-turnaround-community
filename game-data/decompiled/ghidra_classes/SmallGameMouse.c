// ==== SmallGameMouse$$ChangeMouseCursorImg @ 18048ee20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameMouse__ChangeMouseCursorImg(SmallGameMouse_o *__this,MethodInfo *method)

{
  UnityEngine_Texture2D_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_o local_res8 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3497 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4457c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3497 = '\x01';
  }
  if ((__this->fields).isChange == false) {
    (__this->fields).isChange = true;
    pUVar1 = (__this->fields).ClickedCursorImg;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8[0] = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    if (DAT_1826ce3f8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Cursor::SetCursor_Injected(UnityEngine.Texture2D,UnityEngine.Vector2&,UnityEngine.CursorMode)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240(
                             "UnityEngine.Cursor::SetCursor_Injected(UnityEngine.Texture2D,UnityEngine.Vector2&,UnityEngine.CursorMode)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ce3f8 = pcVar2;
    }
    (*DAT_1826ce3f8)(pUVar1,local_res8,0);
  }
  return;
}


// ==== SmallGameMouse$$OnDestroy @ 18048ef10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameMouse__OnDestroy(SmallGameMouse_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_o local_res8 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3469 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44584 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3469 = '\x01';
  }
  if ((__this->fields).isChange != false) {
    (__this->fields).isChange = false;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8[0] = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    if (DAT_1826ce3f8 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Cursor::SetCursor_Injected(UnityEngine.Texture2D,UnityEngine.Vector2&,UnityEngine.CursorMode)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar2 = FUN_180116240(
                             "UnityEngine.Cursor::SetCursor_Injected(UnityEngine.Texture2D,UnityEngine.Vector2&,UnityEngine.CursorMode)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar2,0);
      }
      DAT_1826ce3f8 = pcVar1;
    }
    (*DAT_1826ce3f8)(0,local_res8,0);
  }
  return;
}


