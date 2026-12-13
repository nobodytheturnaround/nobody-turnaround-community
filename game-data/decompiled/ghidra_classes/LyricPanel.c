// ==== LyricPanel$$Start @ 1806f32f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricPanel__Start(LyricPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c423c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c423c = '\x01';
  }
  pUVar1 = (__this->fields).LyTxt;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,STR__270fd88,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).authorTxt;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pUVar1);
      if (lVar5 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar4;
        }
        (*DAT_1826ccce0)(lVar5,0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar2->fields).m_MessageManager;
          pCallback = (FrameWork_MessageCallback_o *)
                      FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
          piVar3 = Method_LyricPanel_UpdateLyricContent__;
          (pCallback->fields).super.super.method_ptr = *Method_LyricPanel_UpdateLyricContent__;
          (pCallback->fields).super.super.method = (intptr_t)piVar3;
          (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__AddHandler(__this_00,0x1396,pCallback,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricPanel$$OnEnable @ 1806f3480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricPanel__OnEnable(LyricPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Text_o *pUVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42b1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42b1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    if ((pFVar2->fields)._curmaptype == 1) {
      return;
    }
    pUVar3 = (__this->fields).LyTxt;
    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,STR__270fd88,(pUVar3->klass->vtable)._75_set_text.method);
      pUVar3 = (__this->fields).authorTxt;
      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pUVar3);
        if (lVar6 != 0) {
          UnityEngine_GameObject__SetActive(lVar6,0,0);
          (__this->fields).isShow = false;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricPanel$$UpdateLyricContent @ 1806f3600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricPanel__UpdateLyricContent
               (LyricPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  Il2CppObject *pIVar5;
  UnityEngine_AudioSource_o *pUVar6;
  UnityEngine_UI_Text_o *pUVar7;
  FrameWork_DataManager_o *pFVar8;
  LyricConfig1_o *pLVar9;
  UnityEngine_UI_Text_o *pUVar10;
  char cVar11;
  uint uVar12;
  longlong lVar13;
  AlphaTools_o *__this_00;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  System_Collections_Generic_List_LyricConfig1__o *pSVar17;
  undefined4 *puVar18;
  undefined1 (*pauVar19) [16];
  undefined8 uVar20;
  UnityEngine_AudioSource_o *pUVar21;
  float cliptime;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 local_48 [16];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4249 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f7c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4249 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1806f427e;
  if ((pFVar4->fields).CurLanguage != 1) {
    return;
  }
  if (pars == (System_Object_array *)0x0) goto LAB_1806f427e;
  uVar12 = (uint)pars->max_length;
  if (uVar12 < 2) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pIVar5 = pars->m_Items[1];
  if (pIVar5 == (Il2CppObject *)0x0) goto LAB_1806f427e;
  if ((pIVar5->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar5);
  }
  bVar1 = *(bool *)&pIVar5[1].klass;
  if (uVar12 < 3) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pIVar5 = pars->m_Items[2];
  if (pIVar5 == (Il2CppObject *)0x0) goto LAB_1806f427e;
  if ((pIVar5->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar5);
  }
  iVar2 = *(int *)&pIVar5[1].klass;
  if ((bVar1 == false) && (iVar2 != (__this->fields).type)) {
    return;
  }
  pUVar6 = (UnityEngine_AudioSource_o *)pars->m_Items[0];
  pUVar21 = (UnityEngine_AudioSource_o *)0x0;
  if ((pUVar6 != (UnityEngine_AudioSource_o *)0x0) &&
     (pUVar6->klass == UnityEngine_AudioSource_TypeInfo)) {
    pUVar21 = pUVar6;
  }
  (__this->fields).source = pUVar21;
  if ((uint)pars->max_length < 4) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pIVar5 = pars->m_Items[3];
  if (pIVar5 == (Il2CppObject *)0x0) goto LAB_1806f427e;
  if ((pIVar5->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar5);
  }
  iVar3 = *(int *)&pIVar5[1].klass;
  (__this->fields).isShow = bVar1;
  (__this->fields).type = iVar2;
  if (bVar1 == false) {
    pUVar7 = (__this->fields).LyTxt;
    if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                (pUVar7,STR__270fd88,(pUVar7->klass->vtable)._75_set_text.method);
      pUVar7 = (__this->fields).authorTxt;
      if ((pUVar7 != (UnityEngine_UI_Text_o *)0x0) &&
         (lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                             (pUVar7,0), lVar13 != 0)) {
        UnityEngine_GameObject__SetActive(lVar13,0,0);
        return;
      }
    }
    goto LAB_1806f427e;
  }
  pUVar7 = (__this->fields).authorTxt;
  if ((pUVar7 == (UnityEngine_UI_Text_o *)0x0) ||
     (lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar7,0),
     lVar13 == 0)) goto LAB_1806f427e;
  cVar11 = UnityEngine_GameObject__get_activeSelf(lVar13,0);
  pUVar7 = (__this->fields).authorTxt;
  if (cVar11 == '\0') {
    if ((pUVar7 == (UnityEngine_UI_Text_o *)0x0) ||
       (lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar7,0),
       lVar13 == 0)) goto LAB_1806f427e;
    UnityEngine_GameObject__SetActive(lVar13,1);
  }
  else {
    if (((pUVar7 == (UnityEngine_UI_Text_o *)0x0) ||
        (lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar7,0)
        , lVar13 == 0)) ||
       (__this_00 = (AlphaTools_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar13),
       __this_00 == (AlphaTools_o *)0x0)) goto LAB_1806f427e;
    AlphaTools__OnEnable(__this_00,(MethodInfo *)0x0);
  }
  if (iVar3 == 1) {
    iVar2 = (__this->fields).type;
    if (iVar2 == 1) {
      pUVar7 = (__this->fields).authorTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1806f427e;
      if ((STR__________________2736d28 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR__________________2736d28,
                                 (((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR__________________2736d28;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806f427e;
      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,pSVar16);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar8 = (pFVar4->fields).m_DataManager, pFVar8 == (FrameWork_DataManager_o *)0x0))
      goto LAB_1806f427e;
      pSVar17 = (pFVar8->fields).lyricConfigs;
    }
    else if (iVar2 == 2) {
      pUVar7 = (__this->fields).authorTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1806f427e;
      if ((STR_________________2737018 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR_________________2737018,
                                 (((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR_________________2737018;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806f427e;
      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,pSVar16);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar8 = (pFVar4->fields).m_DataManager, pFVar8 == (FrameWork_DataManager_o *)0x0))
      goto LAB_1806f427e;
      pSVar17 = (pFVar8->fields).lyricConfigs2;
    }
    else if (iVar2 == 3) {
      pUVar7 = (__this->fields).authorTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1806f427e;
      if ((STR____________________2737410 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR____________________2737410,
                                 (((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR____________________2737410;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806f427e;
      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,pSVar16);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar8 = (pFVar4->fields).m_DataManager, pFVar8 == (FrameWork_DataManager_o *)0x0))
      goto LAB_1806f427e;
      pSVar17 = (pFVar8->fields).lyricConfigs3;
    }
    else {
      if (iVar2 != 4) goto LAB_1806f3fcf;
      pUVar7 = (__this->fields).authorTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1806f427e;
      if ((STR____________________2736c98 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR____________________2736c98,
                                 (((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR____________________2736c98;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806f427e;
      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,pSVar16);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar8 = (pFVar4->fields).m_DataManager, pFVar8 == (FrameWork_DataManager_o *)0x0))
      goto LAB_1806f427e;
      pSVar17 = (pFVar8->fields).lyricConfigs4;
    }
LAB_1806f3fcb:
    (__this->fields).luconfigs = pSVar17;
  }
  else if (iVar3 == 2) {
    iVar2 = (__this->fields).type;
    if (iVar2 == 1) {
      pUVar7 = (__this->fields).authorTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1806f427e;
      if ((STR____________________27376d0 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR____________________27376d0,
                                 (((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR____________________27376d0;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806f427e;
      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,pSVar16);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar8 = (pFVar4->fields).m_DataManager, pFVar8 == (FrameWork_DataManager_o *)0x0))
      goto LAB_1806f427e;
      pSVar17 = (pFVar8->fields).lyricConfigsnv1;
    }
    else if (iVar2 == 2) {
      pUVar7 = (__this->fields).authorTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1806f427e;
      if ((STR____________________2737508 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR____________________2737508,
                                 (((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR____________________2737508;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806f427e;
      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,pSVar16);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar8 = (pFVar4->fields).m_DataManager, pFVar8 == (FrameWork_DataManager_o *)0x0))
      goto LAB_1806f427e;
      pSVar17 = (pFVar8->fields).lyricConfigsnv2;
    }
    else if (iVar2 == 3) {
      pUVar7 = (__this->fields).authorTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1806f427e;
      if ((STR______________________2737350 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR______________________2737350,
                                 (((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR______________________2737350;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806f427e;
      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,pSVar16);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar8 = (pFVar4->fields).m_DataManager, pFVar8 == (FrameWork_DataManager_o *)0x0))
      goto LAB_1806f427e;
      pSVar17 = (pFVar8->fields).lyricConfigsnv3;
    }
    else {
      if (iVar2 != 4) goto LAB_1806f3fcf;
      pUVar7 = (__this->fields).authorTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1806f427e;
      if ((STR__________________________2735dd0 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR__________________________2735dd0,
                                 (((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR__________________________2735dd0;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806f427e;
      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,pSVar16);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar8 = (pFVar4->fields).m_DataManager, pFVar8 == (FrameWork_DataManager_o *)0x0))
      goto LAB_1806f427e;
      pSVar17 = (pFVar8->fields).lyricConfigs5;
    }
    goto LAB_1806f3fcb;
  }
LAB_1806f3fcf:
  pUVar6 = (__this->fields).source;
  if (pUVar6 != (UnityEngine_AudioSource_o *)0x0) {
    cliptime = (float)UnityEngine_AudioSource__get_time(pUVar6,0);
    uVar12 = LyricPanel__GetlyricIndex(__this,cliptime,(MethodInfo *)0x0);
    pUVar7 = (__this->fields).LyTxt;
    if (uVar12 == 0xffffffff) {
      if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                  (pUVar7,STR__270fd88,(pUVar7->klass->vtable)._75_set_text.method);
        return;
      }
    }
    else {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar17 = (__this->fields).luconfigs;
      if (pSVar17 != (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
        if ((uint)(pSVar17->fields)._size <= uVar12) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pLVar9 = ((pSVar17->fields)._items)->m_Items[(int)uVar12];
        if ((pLVar9 != (LyricConfig1_o *)0x0) &&
           (pSVar16 = (pLVar9->fields).content, pSVar15 != (System_Object_array *)0x0)) {
          if ((pSVar16 != (System_String_o *)0x0) &&
             (lVar13 = FUN_18011e180(pSVar16,(((pSVar15->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
          if ((pLVar14 != (LanguageTools_o *)0x0) &&
             (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
             pUVar7 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                      (pUVar7,pSVar16,(pUVar7->klass->vtable)._75_set_text.method);
            pUVar7 = (__this->fields).LyTxt;
            if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
              puVar18 = (undefined4 *)
                        (*(pUVar7->klass->vtable)._22_get_color.methodPtr)
                                  (local_48,pUVar7,(pUVar7->klass->vtable)._22_get_color.method);
              uVar22 = *puVar18;
              uVar23 = puVar18[2];
              pUVar10 = (__this->fields).LyTxt;
              if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
                pauVar19 = (undefined1 (*) [16])
                           (*(pUVar10->klass->vtable)._22_get_color.methodPtr)
                                     (local_48,pUVar10,(pUVar10->klass->vtable)._22_get_color.method
                                     );
                local_48 = *pauVar19;
                pUVar10 = (__this->fields).LyTxt;
                if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
                  lVar13 = (*(pUVar10->klass->vtable)._22_get_color.methodPtr)
                                     (&local_38,pUVar10,
                                      (pUVar10->klass->vtable)._22_get_color.method);
                  local_48._0_4_ = uVar22;
                  local_48._8_4_ = *(undefined4 *)(lVar13 + 8);
                  local_48._12_4_ = 0;
                  (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
                            (pUVar7,local_48,(pUVar7->klass->vtable)._23_set_color.method,uVar22,
                             uVar22,uVar23);
                  lVar13 = DG_Tweening_DOTweenModuleUI__DOFade
                                     ((__this->fields).LyTxt,DAT_182365f50,DAT_182365d78,0);
                  if (lVar13 != 0) {
                    if (*(char *)(lVar13 + 0xe8) == '\0') {
                      if (lVar13 == 0) {
                        return;
                      }
                    }
                    else {
                      *(undefined4 *)(lVar13 + 0xb4) = 1;
                      *(undefined8 *)(lVar13 + 0xb8) = 0;
                    }
                    if ((*(char *)(lVar13 + 0xe8) != '\0') && (*(char *)(lVar13 + 0x100) == '\0')) {
                      *(undefined1 *)(lVar13 + 0x9c) = 1;
                    }
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806f427e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricPanel$$GetlyricIndex @ 1806f43f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LyricPanel__GetlyricIndex(LyricPanel_o *__this,float cliptime,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_LyricConfig1__o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar5 = 0;
  if (DAT_1826c42b8 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f54 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42b8 = '\x01';
  }
  pSVar2 = (__this->fields).luconfigs;
  if (pSVar2 != (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar4 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar5) {
        return -1;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar3 == 0) break;
      if (((float)*(int *)(lVar3 + 0x28) <= cliptime) && (cliptime <= (float)*(int *)(lVar3 + 0x2c))
         ) {
        return uVar5;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricPanel$$OnDestroy @ 1806f44e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricPanel__OnDestroy(LyricPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c426e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c426e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_LyricPanel_UpdateLyricContent__;
    (pCallback->fields).super.super.method_ptr = *Method_LyricPanel_UpdateLyricContent__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x1396,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricPanel$$Update @ 1806f45f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricPanel__Update(LyricPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_AudioSource_o *pUVar2;
  System_Collections_Generic_List_LyricConfig1__o *pSVar3;
  LyricConfig1_o *pLVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Text_o *pUVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  char cVar10;
  int32_t iVar11;
  code *pcVar12;
  longlong lVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  longlong lVar19;
  undefined4 *puVar20;
  undefined1 (*pauVar21) [16];
  undefined8 uVar22;
  uint16_t *puVar23;
  longlong *plVar24;
  int iVar25;
  longlong *plVar26;
  uint16_t *puVar27;
  longlong *plVar28;
  float fVar29;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  plVar26 = (longlong *)0x0;
  if (DAT_1826c42a8 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42a8 = '\x01';
  }
  if ((__this->fields).isShow == false) {
    return;
  }
  pUVar2 = (__this->fields).source;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Equality(pUVar2,0);
  if (cVar10 != '\0') {
    return;
  }
  fVar1 = (__this->fields).temptime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar12 == (code *)0x0) {
      uVar22 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar22,0);
    }
    DAT_1826cb4a8 = pcVar12;
  }
  fVar29 = (float)(*DAT_1826cb4a8)();
  fVar29 = fVar29 + fVar1;
  (__this->fields).temptime = fVar29;
  fVar1 = DAT_182365d78;
  if (fVar29 < DAT_182365d78) {
    return;
  }
  lVar13 = FUN_18011e230(LyricPanel_<>c__DisplayClass12_0_TypeInfo);
  if (lVar13 == 0) goto LAB_1806f4db3;
  *(LyricPanel_o **)(lVar13 + 0x18) = __this;
  (__this->fields).temptime = 0.0;
  pUVar2 = (__this->fields).source;
  if (pUVar2 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1806f4db3;
  fVar29 = (float)UnityEngine_AudioSource__get_time(pUVar2,0);
  iVar11 = LyricPanel__GetlyricIndex(__this,fVar29,(MethodInfo *)0x0);
  *(int32_t *)(lVar13 + 0x10) = iVar11;
  if (iVar11 == -1) {
    pUVar5 = (__this->fields).LyTxt;
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
      lVar13 = (*(pUVar5->klass->vtable)._74_get_text.methodPtr)
                         (pUVar5,(pUVar5->klass->vtable)._74_get_text.method);
      if (lVar13 == STR__270fd88) {
        return;
      }
      if (((lVar13 != 0) && (STR__270fd88 != 0)) &&
         (iVar25 = *(int *)(lVar13 + 0x10), iVar25 == *(int *)(STR__270fd88 + 0x10))) {
        plVar24 = (longlong *)(lVar13 + 0x14);
        plVar28 = (longlong *)(STR__270fd88 + 0x14);
        for (; 0xb < iVar25; iVar25 = iVar25 + -0xc) {
          if (((*plVar24 != *plVar28) || (plVar24[1] != plVar28[1])) || (plVar24[2] != plVar28[2]))
          {
            bVar7 = false;
            goto LAB_1806f4cef;
          }
          plVar24 = plVar24 + 3;
          plVar28 = plVar28 + 3;
        }
        if (0 < iVar25) {
          lVar13 = (longlong)plVar28 - (longlong)plVar24;
          do {
            if ((int)*plVar24 != *(int *)(lVar13 + (longlong)plVar24)) break;
            plVar24 = (longlong *)((longlong)plVar24 + 4);
            iVar25 = iVar25 + -2;
          } while (0 < iVar25);
        }
        bVar7 = iVar25 < 1;
LAB_1806f4cef:
        if (bVar7) {
          return;
        }
      }
      lVar13 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).LyTxt,0,fVar1,0);
      if ((lVar13 == 0) || (*(char *)(lVar13 + 0xe8) == '\0')) {
        if (lVar13 == 0) goto LAB_1806f4db3;
      }
      else {
        *(undefined4 *)(lVar13 + 0xb4) = 1;
        *(undefined8 *)(lVar13 + 0xb8) = 0;
      }
      if ((*(char *)(lVar13 + 0xe8) != '\0') && (*(char *)(lVar13 + 0x100) == '\0')) {
        *(undefined1 *)(lVar13 + 0x9c) = 1;
      }
      uVar22 = *(undefined8 *)(lVar13 + 0x80);
      lVar16 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar9 = Method_LyricPanel_<Update>b__12_0__;
      *(undefined8 *)(lVar16 + 0x10) = *Method_LyricPanel_<Update>b__12_0__;
      *(undefined8 **)(lVar16 + 0x28) = puVar9;
      *(LyricPanel_o **)(lVar16 + 0x20) = __this;
      plVar24 = (longlong *)System_Delegate__Combine(uVar22,lVar16,0);
      if (plVar24 != (longlong *)0x0) {
        if ((DG_Tweening_TweenCallback_c *)*plVar24 == DG_Tweening_TweenCallback_TypeInfo) {
          plVar26 = plVar24;
        }
        if (plVar26 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(plVar24);
        }
      }
      *(longlong **)(lVar13 + 0x80) = plVar26;
      return;
    }
    goto LAB_1806f4db3;
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pSVar3 = (__this->fields).luconfigs;
  if (pSVar3 == (System_Collections_Generic_List_LyricConfig1__o *)0x0) goto LAB_1806f4db3;
  if ((uint)(pSVar3->fields)._size <= *(uint *)(lVar13 + 0x10)) goto LAB_1806f4e19;
  pLVar4 = ((pSVar3->fields)._items)->m_Items[(int)*(uint *)(lVar13 + 0x10)];
  if ((pLVar4 == (LyricConfig1_o *)0x0) ||
     (pSVar17 = (pLVar4->fields).content, pSVar15 == (System_Object_array *)0x0))
  goto LAB_1806f4db3;
  if ((pSVar17 != (System_String_o *)0x0) &&
     (lVar16 = FUN_18011e180(pSVar17,(((pSVar15->obj).klass)->_1).element_class), lVar16 == 0)) {
    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  if ((int)pSVar15->max_length == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  pSVar15->m_Items[0] = (Il2CppObject *)pSVar17;
  if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1806f4db3;
  pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
  pUVar5 = (__this->fields).LyTxt;
  if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806f4db3;
  pSVar18 = (System_String_o *)
            (*(pUVar5->klass->vtable)._74_get_text.methodPtr)
                      (pUVar5,(pUVar5->klass->vtable)._74_get_text.method);
  if (pSVar17 == pSVar18) {
    return;
  }
  if (((pSVar17 != (System_String_o *)0x0) && (pSVar18 != (System_String_o *)0x0)) &&
     (iVar25 = (pSVar17->fields).m_stringLength, iVar25 == (pSVar18->fields).m_stringLength)) {
    puVar23 = &(pSVar17->fields).m_firstChar;
    puVar27 = &(pSVar18->fields).m_firstChar;
    for (; 0xb < iVar25; iVar25 = iVar25 + -0xc) {
      if (((*(longlong *)puVar23 != *(longlong *)puVar27) ||
          (*(longlong *)(puVar23 + 4) != *(longlong *)(puVar27 + 4))) ||
         (*(longlong *)(puVar23 + 8) != *(longlong *)(puVar27 + 8))) {
        bVar7 = false;
        goto LAB_1806f48a8;
      }
      puVar23 = puVar23 + 0xc;
      puVar27 = puVar27 + 0xc;
    }
    if (0 < iVar25) {
      lVar16 = (longlong)puVar27 - (longlong)puVar23;
      do {
        if (*(int *)puVar23 != *(int *)((longlong)puVar23 + lVar16)) break;
        puVar23 = puVar23 + 2;
        iVar25 = iVar25 + -2;
      } while (0 < iVar25);
    }
    bVar7 = iVar25 < 1;
LAB_1806f48a8:
    if (bVar7) {
      return;
    }
  }
  pUVar5 = (__this->fields).LyTxt;
  if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806f4db3;
  lVar16 = (*(pUVar5->klass->vtable)._74_get_text.methodPtr)
                     (pUVar5,(pUVar5->klass->vtable)._74_get_text.method);
  if (lVar16 != STR__270fd88) {
    if (((lVar16 != 0) && (STR__270fd88 != 0)) &&
       (iVar25 = *(int *)(lVar16 + 0x10), iVar25 == *(int *)(STR__270fd88 + 0x10))) {
      plVar24 = (longlong *)(lVar16 + 0x14);
      plVar28 = (longlong *)(STR__270fd88 + 0x14);
      for (; 0xb < iVar25; iVar25 = iVar25 + -0xc) {
        if (((*plVar24 != *plVar28) || (plVar24[1] != plVar28[1])) || (plVar24[2] != plVar28[2])) {
          bVar7 = false;
          goto LAB_1806f494f;
        }
        plVar24 = plVar24 + 3;
        plVar28 = plVar28 + 3;
      }
      if (0 < iVar25) {
        lVar16 = (longlong)plVar28 - (longlong)plVar24;
        do {
          if ((int)*plVar24 != *(int *)((longlong)plVar24 + lVar16)) break;
          plVar24 = (longlong *)((longlong)plVar24 + 4);
          iVar25 = iVar25 + -2;
        } while (0 < iVar25);
      }
      bVar7 = iVar25 < 1;
LAB_1806f494f:
      if (bVar7) goto LAB_1806f4a38;
    }
    lVar16 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).LyTxt,0,fVar1,0);
    if ((lVar16 == 0) || (*(char *)(lVar16 + 0xe8) == '\0')) {
      if (lVar16 == 0) goto LAB_1806f4db3;
    }
    else {
      *(undefined4 *)(lVar16 + 0xb4) = 1;
      *(undefined8 *)(lVar16 + 0xb8) = 0;
    }
    if ((*(char *)(lVar16 + 0xe8) != '\0') && (*(char *)(lVar16 + 0x100) == '\0')) {
      *(undefined1 *)(lVar16 + 0x9c) = 1;
    }
    uVar22 = *(undefined8 *)(lVar16 + 0x80);
    lVar19 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar9 = Method_LyricPanel_<>c__DisplayClass12_0_<Update>b__1__;
    *(undefined8 *)(lVar19 + 0x10) = *Method_LyricPanel_<>c__DisplayClass12_0_<Update>b__1__;
    *(undefined8 **)(lVar19 + 0x28) = puVar9;
    *(longlong *)(lVar19 + 0x20) = lVar13;
    plVar24 = (longlong *)System_Delegate__Combine(uVar22,lVar19,0);
    if (plVar24 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar24 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar26 = plVar24;
      }
      if (plVar26 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar24);
      }
    }
    *(longlong **)(lVar16 + 0x80) = plVar26;
    return;
  }
LAB_1806f4a38:
  pUVar5 = (__this->fields).LyTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pSVar3 = (__this->fields).luconfigs;
  if (pSVar3 != (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
    if ((uint)(pSVar3->fields)._size <= *(uint *)(lVar13 + 0x10)) {
LAB_1806f4e19:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pLVar4 = ((pSVar3->fields)._items)->m_Items[(int)*(uint *)(lVar13 + 0x10)];
    if ((pLVar4 != (LyricConfig1_o *)0x0) &&
       (pSVar17 = (pLVar4->fields).content, pSVar15 != (System_Object_array *)0x0)) {
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar13 = FUN_18011e180(pSVar17,(((pSVar15->obj).klass)->_1).element_class), lVar13 == 0))
      {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar15->m_Items[0] = (Il2CppObject *)pSVar17;
      if ((pLVar14 != (LanguageTools_o *)0x0) &&
         (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                  (pUVar5,pSVar17,(pUVar5->klass->vtable)._75_set_text.method);
        pUVar5 = (__this->fields).LyTxt;
        if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
          puVar20 = (undefined4 *)
                    (*(pUVar5->klass->vtable)._22_get_color.methodPtr)
                              (local_58,pUVar5,(pUVar5->klass->vtable)._22_get_color.method);
          uVar8 = *puVar20;
          pUVar6 = (__this->fields).LyTxt;
          if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
            pauVar21 = (undefined1 (*) [16])
                       (*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                                 (local_58,pUVar6,(pUVar6->klass->vtable)._22_get_color.method);
            local_58 = *pauVar21;
            pUVar6 = (__this->fields).LyTxt;
            if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
              lVar13 = (*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                                 (&local_48,pUVar6,(pUVar6->klass->vtable)._22_get_color.method);
              local_58._0_4_ = uVar8;
              local_58._8_4_ = *(undefined4 *)(lVar13 + 8);
              local_58._12_4_ = 0;
              (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                        (pUVar5,local_58,(pUVar5->klass->vtable)._23_set_color.method);
              lVar13 = DG_Tweening_DOTweenModuleUI__DOFade
                                 ((__this->fields).LyTxt,DAT_182365f50,fVar1,0);
              if (lVar13 != 0) {
                if (*(char *)(lVar13 + 0xe8) == '\0') {
                  if (lVar13 == 0) {
                    return;
                  }
                }
                else {
                  *(undefined4 *)(lVar13 + 0xb4) = 1;
                  *(undefined8 *)(lVar13 + 0xb8) = 0;
                }
                if ((*(char *)(lVar13 + 0xe8) != '\0') && (*(char *)(lVar13 + 0x100) == '\0')) {
                  *(undefined1 *)(lVar13 + 0x9c) = 1;
                }
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_1806f4db3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LyricPanel$$<Update>b__12_0 @ 1806f4e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricPanel__<Update>b__12_0(LyricPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4231 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4231 = '\x01';
  }
  pUVar1 = (__this->fields).LyTxt;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001806f4eb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,STR__270fd88,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== LyricPanel.<>c__DisplayClass12_0$$<Update>b__1 @ 1806f4ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricPanel_<>c__DisplayClass12_0__<Update>b__1
               (LyricPanel___c__DisplayClass12_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  LyricPanel_o *pLVar2;
  UnityEngine_UI_Text_o *pUVar3;
  System_Collections_Generic_List_LyricConfig1__o *pSVar4;
  LyricConfig1_o *pLVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826c427e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c427e = '\x01';
  }
  pLVar2 = (__this->fields).__4__this;
  if (pLVar2 != (LyricPanel_o *)0x0) {
    pUVar3 = (pLVar2->fields).LyTxt;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pLVar2 = (__this->fields).__4__this;
    if (pLVar2 != (LyricPanel_o *)0x0) {
      pSVar4 = (pLVar2->fields).luconfigs;
      uVar1 = (__this->fields).index;
      if (pSVar4 != (System_Collections_Generic_List_LyricConfig1__o *)0x0) {
        if ((uint)(pSVar4->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pLVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
        if ((pLVar5 != (LyricConfig1_o *)0x0) &&
           (pSVar7 = (pLVar5->fields).content, pars != (System_Object_array *)0x0)) {
          if ((pSVar7 != (System_String_o *)0x0) &&
             (lVar6 = FUN_18011e180(pSVar7,(((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pars->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pars->m_Items[0] = (Il2CppObject *)pSVar7;
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                      (pUVar3,pSVar7,(pUVar3->klass->vtable)._75_set_text.method);
            pLVar2 = (__this->fields).__4__this;
            if (pLVar2 != (LyricPanel_o *)0x0) {
              lVar6 = DG_Tweening_DOTweenModuleUI__DOFade
                                ((pLVar2->fields).LyTxt,DAT_182365f50,DAT_182365d78,0);
              if (lVar6 != 0) {
                if (*(char *)(lVar6 + 0xe8) == '\0') {
                  if (lVar6 == 0) {
                    return;
                  }
                }
                else {
                  *(undefined4 *)(lVar6 + 0xb4) = 1;
                  *(undefined8 *)(lVar6 + 0xb8) = 0;
                }
                if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
                  *(undefined1 *)(lVar6 + 0x9c) = 1;
                }
              }
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


