// ==== CustomTextLanguage$$Awake @ 180619aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomTextLanguage__Awake(CustomTextLanguage_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3de0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14734 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3de0 = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Text_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Text>__);
  (__this->fields).text = pUVar1;
  return;
}


// ==== CustomTextLanguage$$OnEnable @ 180619b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomTextLanguage__OnEnable(CustomTextLanguage_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_UI_Text_o *pUVar2;
  char cVar3;
  longlong lVar4;
  LanguageTools_o *__this_00;
  System_String_o *pSVar5;
  
  if (DAT_1826c3d87 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1473c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d87 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar1->fields).CurLanguage == 1) {
      pUVar2 = (__this->fields).text;
      if ((pUVar2 == (UnityEngine_UI_Text_o *)0x0) ||
         (lVar4 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                            (pUVar2,(pUVar2->klass->vtable)._74_get_text.method), lVar4 == 0))
      goto LAB_180619c8b;
      cVar3 = System_String__Equals(lVar4,(__this->fields).originalStr);
      if (cVar3 != '\0') {
        return;
      }
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar5 = LanguageTools__GetUIText(__this_00,(__this->fields).originalStr,(MethodInfo *)0x0);
      if ((pSVar5 != (System_String_o *)0x0) && ((pSVar5->fields).m_stringLength != 0)) {
        pUVar2 = (__this->fields).text;
        if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180619c8b;
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,pSVar5,(pUVar2->klass->vtable)._75_set_text.method);
      }
      return;
    }
  }
LAB_180619c8b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


