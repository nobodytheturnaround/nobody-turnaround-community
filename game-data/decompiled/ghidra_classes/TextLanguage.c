// ==== TextLanguage$$Awake @ 180411620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextLanguage__Awake(TextLanguage_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  System_String_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30ba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4afc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4afc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30ba = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Text_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Text>__);
  (__this->fields).text = pUVar1;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  pSVar2 = (System_String_o *)
           (*(pUVar1->klass->vtable)._74_get_text.methodPtr)
                     (pUVar1,(pUVar1->klass->vtable)._74_get_text.method);
  (__this->fields).originalStr = pSVar2;
  return;
}


// ==== TextLanguage$$OnEnable @ 1804116c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextLanguage__OnEnable(TextLanguage_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  char cVar3;
  longlong lVar4;
  LanguageTools_o *__this_00;
  System_String_o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  
  if (DAT_1826c310a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4afc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4afcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c310a = '\x01';
  }
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar6,0);
  if (cVar3 == '\0') {
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields).isTranslate != false) {
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_180411870;
      if ((pFVar6->fields).CurLanguage == 1) {
        pUVar2 = (__this->fields).text;
        if ((pUVar2 == (UnityEngine_UI_Text_o *)0x0) ||
           (lVar4 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                              (pUVar2,(pUVar2->klass->vtable)._74_get_text.method), lVar4 == 0))
        goto LAB_180411870;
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
      if (__this_00 == (LanguageTools_o *)0x0) goto LAB_180411870;
      pSVar5 = LanguageTools__GetUIText(__this_00,(__this->fields).originalStr,(MethodInfo *)0x0);
      if (pSVar5 == (System_String_o *)0x0) {
        return;
      }
      if ((pSVar5->fields).m_stringLength == 0) {
        return;
      }
      pUVar2 = (__this->fields).text;
      if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180411870;
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,pSVar5,(pUVar2->klass->vtable)._75_set_text.method);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    }
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
LAB_180411870:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((pFVar6->fields).CurLanguage == 2) && (iVar1 = (__this->fields).EnglistFontSize, 0 < iVar1)
       ) {
      pUVar2 = (__this->fields).text;
      if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180411870;
      UnityEngine_UI_Text__set_fontSize(pUVar2,iVar1,0);
    }
  }
  return;
}


// ==== TextLanguage$$.ctor @ 180411880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextLanguage___ctor(TextLanguage_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3062 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4afd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4afd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3062 = '\x01';
  }
  (__this->fields).isTranslate = true;
  (__this->fields).originalStr = STR__270fd88;
  UnityEngine_Component___ctor(__this,0);
  return;
}


