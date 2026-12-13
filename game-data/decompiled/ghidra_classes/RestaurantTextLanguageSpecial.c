// ==== RestaurantTextLanguageSpecial$$Awake @ 181dbe870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTextLanguageSpecial__Awake
               (RestaurantTextLanguageSpecial_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b45 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f704 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b45 = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Text_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Text>__);
  (__this->fields).text = pUVar1;
  return;
}


// ==== RestaurantTextLanguageSpecial$$OnEnable @ 181dbe8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTextLanguageSpecial__OnEnable
               (RestaurantTextLanguageSpecial_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  System_String_o *pSVar2;
  UnityEngine_UI_Text_o *pUVar3;
  bool bVar4;
  char cVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  uint16_t *puVar9;
  int iVar10;
  uint16_t *puVar11;
  longlong lVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b10 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f70c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b10 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar5 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181dbeb7d;
  if ((pFVar1->fields).CurLanguage != 2) {
    return;
  }
  pSVar2 = (__this->fields).EnglistTextStr;
  if (pSVar2 != STR__270fd88) {
    if (((pSVar2 != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
       (iVar10 = (pSVar2->fields).m_stringLength, iVar10 == (STR__270fd88->fields).m_stringLength))
    {
      puVar9 = &(pSVar2->fields).m_firstChar;
      puVar11 = &(STR__270fd88->fields).m_firstChar;
      for (; 0xb < iVar10; iVar10 = iVar10 + -0xc) {
        if (((*(longlong *)puVar9 != *(longlong *)puVar11) ||
            (*(longlong *)(puVar9 + 4) != *(longlong *)(puVar11 + 4))) ||
           (*(longlong *)(puVar9 + 8) != *(longlong *)(puVar11 + 8))) {
          bVar4 = false;
          goto LAB_181dbea58;
        }
        puVar9 = puVar9 + 0xc;
        puVar11 = puVar11 + 0xc;
      }
      if (0 < iVar10) {
        lVar12 = (longlong)puVar11 - (longlong)puVar9;
        do {
          if (*(int *)puVar9 != *(int *)(lVar12 + (longlong)puVar9)) break;
          puVar9 = puVar9 + 2;
          iVar10 = iVar10 + -2;
        } while (0 < iVar10);
      }
      bVar4 = iVar10 < 1;
LAB_181dbea58:
      if (bVar4) goto LAB_181dbea7c;
    }
    pUVar3 = (__this->fields).text;
    if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181dbeb7d;
    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
              (pUVar3,pSVar2,(pUVar3->klass->vtable)._75_set_text.method);
  }
LAB_181dbea7c:
  pUVar3 = (__this->fields).text;
  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar12 = (*DAT_1826cdc30)(pUVar3);
    if (lVar12 != 0) {
      lVar12 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar12,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if ((__this->fields).posX != 0.0) {
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Inequality(lVar12,0,0);
        if (cVar5 != '\0') {
          if (lVar12 == 0) goto LAB_181dbeb7d;
          puVar7 = (undefined8 *)
                   UnityEngine_RectTransform__get_anchoredPosition3D(&local_28,lVar12,0);
          local_28 = CONCAT44((int)((ulonglong)*puVar7 >> 0x20),(__this->fields).posX);
          local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(puVar7 + 1));
          UnityEngine_RectTransform__set_anchoredPosition3D(lVar12,&local_28,0);
        }
      }
      return;
    }
  }
LAB_181dbeb7d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantTextLanguageSpecial$$.ctor @ 181dbeb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTextLanguageSpecial___ctor
               (RestaurantTextLanguageSpecial_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5afa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f714 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5afa = '\x01';
  }
  (__this->fields).EnglistTextStr = STR__270fd88;
  UnityEngine_Component___ctor(__this,0);
  return;
}


