// ==== TextMeshLanguage$$Awake @ 180411a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextMeshLanguage__Awake(TextMeshLanguage_o *__this,MethodInfo *method)

{
  char cVar1;
  UnityEngine_TextMesh_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  code *pcVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30c3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b014 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30c3 = '\x01';
  }
  pUVar2 = (UnityEngine_TextMesh_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<TextMesh>__);
  (__this->fields).text = pUVar2;
  pTVar3 = (TMPro_TextMeshProUGUI_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
  (__this->fields).textpro = pTVar3;
  pUVar2 = (__this->fields).text;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
  if (cVar1 != '\0') {
    (__this->fields).isTMPUI = true;
    pUVar2 = (__this->fields).text;
    if (pUVar2 == (UnityEngine_TextMesh_o *)0x0) goto LAB_180411be3;
    if (DAT_1826d4450 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.TextMesh::get_text()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.TextMesh::get_text()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4450 = pcVar4;
    }
    pSVar5 = (System_String_o *)(*DAT_1826d4450)(pUVar2);
    (__this->fields).originalStr = pSVar5;
  }
  pTVar3 = (__this->fields).textpro;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(pTVar3,0,0);
  if (cVar1 != '\0') {
    (__this->fields).isTMPUI = false;
    pTVar3 = (__this->fields).textpro;
    if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) {
LAB_180411be3:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar5 = (System_String_o *)
             (*(pTVar3->klass->vtable)._65_get_text.methodPtr)
                       (pTVar3,(pTVar3->klass->vtable)._65_get_text.method);
    (__this->fields).originalStr = pSVar5;
  }
  return;
}


// ==== TextMeshLanguage$$OnEnable @ 180411bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextMeshLanguage__OnEnable(TextMeshLanguage_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_TextMesh_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  char cVar4;
  longlong lVar5;
  LanguageTools_o *pLVar6;
  System_String_o *pSVar7;
  code *pcVar8;
  undefined8 uVar9;
  
  if (DAT_1826c30e3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b018 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b01c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30e3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0);
  if (cVar4 != '\0') {
    return;
  }
  pUVar2 = (__this->fields).text;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar2,0);
  if (cVar4 != '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180411ed2;
    if ((pFVar1->fields).CurLanguage == 1) {
      pUVar2 = (__this->fields).text;
      if ((pUVar2 == (UnityEngine_TextMesh_o *)0x0) ||
         (lVar5 = UnityEngine_TextMesh__get_text(pUVar2,0), lVar5 == 0)) goto LAB_180411ed2;
      cVar4 = System_String__Equals(lVar5,(__this->fields).originalStr);
      if (cVar4 != '\0') {
        return;
      }
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_180411ed2;
    pSVar7 = LanguageTools__GetUIText(pLVar6,(__this->fields).originalStr,(MethodInfo *)0x0);
    if (pSVar7 == (System_String_o *)0x0) {
      return;
    }
    if ((pSVar7->fields).m_stringLength == 0) {
      return;
    }
    pUVar2 = (__this->fields).text;
    if (pUVar2 == (UnityEngine_TextMesh_o *)0x0) goto LAB_180411ed2;
    if (DAT_1826d43e8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.TextMesh::set_text(System.String)");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.TextMesh::set_text(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d43e8 = pcVar8;
    }
    (*DAT_1826d43e8)(pUVar2,pSVar7);
  }
  pTVar3 = (__this->fields).textpro;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pTVar3,0);
  if (cVar4 == '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar1->fields).CurLanguage == 1) {
      pTVar3 = (__this->fields).textpro;
      if ((pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) ||
         (lVar5 = (*(pTVar3->klass->vtable)._65_get_text.methodPtr)
                            (pTVar3,(pTVar3->klass->vtable)._65_get_text.method), lVar5 == 0))
      goto LAB_180411ed2;
      cVar4 = System_String__Equals(lVar5,(__this->fields).originalStr);
      if (cVar4 != '\0') {
        return;
      }
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    if (pLVar6 != (LanguageTools_o *)0x0) {
      pSVar7 = LanguageTools__GetUIText(pLVar6,(__this->fields).originalStr,(MethodInfo *)0x0);
      if ((pSVar7 != (System_String_o *)0x0) && ((pSVar7->fields).m_stringLength != 0)) {
        pTVar3 = (__this->fields).textpro;
        if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180411ed2;
        (*(pTVar3->klass->vtable)._66_set_text.methodPtr)
                  (pTVar3,pSVar7,(pTVar3->klass->vtable)._66_set_text.method);
      }
      return;
    }
  }
LAB_180411ed2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TextMeshLanguage$$.ctor @ 180411ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextMeshLanguage___ctor(TextMeshLanguage_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c306e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b020 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b024 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c306e = '\x01';
  }
  (__this->fields).originalStr = STR__270fd88;
  UnityEngine_Component___ctor(__this,0);
  return;
}


