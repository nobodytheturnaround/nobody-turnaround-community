// ==== SongLrc$$EnglishInit @ 18045eec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SongLrc__EnglishInit(SongLrc_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  UnityEngine_UI_Text_array *pUVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c338b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44d90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44d94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c338b = '\x01';
  }
  pUVar7 = (__this->fields).englishLrcTxts;
  if (pUVar7 != (UnityEngine_UI_Text_array *)0x0) {
    while( true ) {
      if ((int)pUVar7->max_length <= (int)uVar8) {
        return;
      }
      if (pUVar7 == (UnityEngine_UI_Text_array *)0x0) break;
      if ((uint)pUVar7->max_length <= uVar8) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pUVar2 = pUVar7->m_Items[(int)uVar8];
      if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) break;
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,STR__270fd88,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar7 = (__this->fields).englishLrcTxts;
      if (pUVar7 == (UnityEngine_UI_Text_array *)0x0) break;
      if ((uint)pUVar7->max_length <= uVar8) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pUVar2 = pUVar7->m_Items[(int)uVar8];
      if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pUVar2);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (iVar1 = (pFVar3->fields).CurLanguage, lVar5 == 0)) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,iVar1 != 1);
      uVar8 = uVar8 + 1;
      pUVar7 = (__this->fields).englishLrcTxts;
      if (pUVar7 == (UnityEngine_UI_Text_array *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SongLrc$$ResetUI @ 18045f0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SongLrc__ResetUI(SongLrc_o *__this,System_String_array *words,MethodInfo *method)

{
  UnityEngine_UI_Text_array *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  UnityEngine_RectTransform_array *pUVar4;
  UnityEngine_RectTransform_o *pUVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c340a == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44db0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44db4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c340a = '\x01';
  }
  SongLrc__Init(__this,(MethodInfo *)0x0);
  (__this->fields).count = 0;
  (__this->fields).nowIndex = 0;
  uVar10 = 0;
  pUVar1 = (__this->fields).LrcTexts;
  while (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar10) {
      (__this->fields).cnt = 0;
      return;
    }
    if (pUVar1 == (UnityEngine_UI_Text_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar10) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pUVar2 = pUVar1->m_Items[(int)uVar10];
    if (words == (System_String_array *)0x0) break;
    if ((uint)words->max_length <= uVar10) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) break;
    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,words->m_Items[(int)uVar10]);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) break;
    if ((pFVar3->fields).CurLanguage != 1) {
      pUVar1 = (__this->fields).englishLrcTxts;
      if (pUVar1 == (UnityEngine_UI_Text_array *)0x0) break;
      if ((uint)pUVar1->max_length <= uVar10) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pUVar2 = pUVar1->m_Items[(int)uVar10];
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((uint)words->max_length <= uVar10) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar7 = STR__270fd88;
      if (words->m_Items[(int)uVar10] != (System_String_o *)0x0) {
        pSVar7 = words->m_Items[(int)uVar10];
      }
      if (pars == (System_Object_array *)0x0) break;
      if ((pSVar7 != (System_String_o *)0x0) &&
         (lVar6 = FUN_18011e180(pSVar7,(((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pars->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pars->m_Items[0] = (Il2CppObject *)pSVar7;
      if ((__this_00 == (LanguageTools_o *)0x0) ||
         (pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
         pUVar2 == (UnityEngine_UI_Text_o *)0x0)) break;
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,pSVar7,(pUVar2->klass->vtable)._75_set_text.method);
    }
    pUVar1 = (__this->fields).ShieldTexts;
    if (pUVar1 == (UnityEngine_UI_Text_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar10) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pUVar2 = pUVar1->m_Items[(int)uVar10];
    if ((uint)words->max_length <= uVar10) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) break;
    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
              (pUVar2,words->m_Items[(int)uVar10],(pUVar2->klass->vtable)._75_set_text.method);
    pUVar4 = (__this->fields).MaskLrc;
    if (pUVar4 == (UnityEngine_RectTransform_array *)0x0) break;
    if ((uint)pUVar4->max_length <= uVar10) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pUVar5 = pUVar4->m_Items[(int)uVar10];
    if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) break;
    uVar8 = UnityEngine_RectTransform__get_sizeDelta(pUVar5,0);
    UnityEngine_RectTransform__set_sizeDelta(pUVar5,uVar8 & 0xffffffff00000000,0);
    uVar10 = uVar10 + 1;
    pUVar1 = (__this->fields).LrcTexts;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SongLrc$$Init @ 18045f410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SongLrc__Init(SongLrc_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_array *pUVar1;
  Il2CppClass *pIVar2;
  UnityEngine_UI_Text_c *pUVar3;
  void *pvVar4;
  UnityEngine_RectTransform_c *pUVar5;
  char cVar6;
  System_Collections_Generic_List_float__o *pSVar7;
  System_Collections_Generic_List_SongLrc_SingLrcConfig__o *pSVar8;
  UnityEngine_UI_Text_array *pUVar9;
  UnityEngine_RectTransform_array *pUVar10;
  code *pcVar11;
  longlong lVar12;
  UnityEngine_UI_Text_o *pUVar13;
  UnityEngine_UI_Text_o *pUVar14;
  UnityEngine_RectTransform_o *pUVar15;
  UnityEngine_RectTransform_o *pUVar16;
  undefined8 uVar17;
  uint uVar18;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3412 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44d98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44d9c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3412 = '\x01';
  }
  (__this->fields).wordHz = 0;
  pSVar7 = (System_Collections_Generic_List_float__o *)
           FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
  FUN_180003550(pSVar7);
  (__this->fields).wordsHz = pSVar7;
  pSVar8 = (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)
           FUN_18011e230(System_Collections_Generic_List<SongLrc_SingLrcConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar8,Method_System_Collections_Generic_List<SongLrc_SingLrcConfig>__ctor__);
  (__this->fields).QueueLrc = pSVar8;
  (__this->fields).IsRe = false;
  pUVar9 = (__this->fields).LrcTexts;
  if (pUVar9 != (UnityEngine_UI_Text_array *)0x0) {
    pUVar9 = (UnityEngine_UI_Text_array *)
             FUN_18010dcc0(UnityEngine_UI_Text___TypeInfo,(int)pUVar9->max_length);
    (__this->fields).ShieldTexts = pUVar9;
    pUVar9 = (__this->fields).LrcTexts;
    if (pUVar9 != (UnityEngine_UI_Text_array *)0x0) {
      pUVar10 = (UnityEngine_RectTransform_array *)
                FUN_18010dcc0(UnityEngine_RectTransform___TypeInfo,(int)pUVar9->max_length);
      (__this->fields).MaskLrc = pUVar10;
      uVar18 = 0;
      pUVar9 = (__this->fields).LrcTexts;
      if (pUVar9 != (UnityEngine_UI_Text_array *)0x0) {
        while( true ) {
          if ((int)pUVar9->max_length <= (int)uVar18) {
            return;
          }
          pUVar1 = (__this->fields).ShieldTexts;
          if (pUVar9 == (UnityEngine_UI_Text_array *)0x0) break;
          if ((uint)pUVar9->max_length <= uVar18) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pUVar13 = pUVar9->m_Items[(int)uVar18];
          if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) break;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cdc30 = pcVar11;
          }
          lVar12 = (*DAT_1826cdc30)(pUVar13);
          if (lVar12 == 0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar11 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cac48 = pcVar11;
          }
          lVar12 = (*DAT_1826cac48)(lVar12,0);
          if (lVar12 == 0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar11 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cac48 = pcVar11;
          }
          lVar12 = (*DAT_1826cac48)(lVar12,0);
          if ((lVar12 == 0) ||
             (pUVar13 = (UnityEngine_UI_Text_o *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar12,Method_UnityEngine_Component_GetComponent<Text>__),
             pUVar1 == (UnityEngine_UI_Text_array *)0x0)) break;
          if (pUVar13 != (UnityEngine_UI_Text_o *)0x0) {
            pIVar2 = (((pUVar1->obj).klass)->_1).element_class;
            pUVar3 = pUVar13->klass;
            cVar6 = FUN_180110520(pIVar2,pUVar3);
            if (cVar6 == '\0') {
              if (((pUVar3->_2).bitflags2 & 8) == 0) {
LAB_18045f869:
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if ((((((pIVar2->_2).flags & 0x20) == 0) &&
                   (cVar6 = *(char *)((longlong)&(pIVar2->_1).byval_arg.bits + 2), cVar6 != '\x13'))
                  && (cVar6 != '\x1e')) ||
                 (((pvVar4 = (pIVar2->_1).interopData, pvVar4 == (void *)0x0 ||
                   (*(longlong *)((longlong)pvVar4 + 0x28) == 0)) ||
                  (lVar12 = FUN_180137c50(pUVar13), lVar12 == 0)))) {
                pUVar14 = (UnityEngine_UI_Text_o *)0x0;
                if (pIVar2 == DAT_1826be1d8) {
                  pUVar14 = pUVar13;
                }
                if (pUVar14 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18045f869;
              }
            }
          }
          if ((uint)pUVar1->max_length <= uVar18) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pUVar1->m_Items[(int)uVar18] = pUVar13;
          pUVar10 = (__this->fields).MaskLrc;
          pUVar9 = (__this->fields).LrcTexts;
          if (pUVar9 == (UnityEngine_UI_Text_array *)0x0) break;
          if ((uint)pUVar9->max_length <= uVar18) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pUVar13 = pUVar9->m_Items[(int)uVar18];
          if (pUVar13 == (UnityEngine_UI_Text_o *)0x0) break;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cdc30 = pcVar11;
          }
          lVar12 = (*DAT_1826cdc30)(pUVar13);
          if (lVar12 == 0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar11 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cac48 = pcVar11;
          }
          lVar12 = (*DAT_1826cac48)(lVar12,0);
          if ((lVar12 == 0) ||
             (pUVar15 = (UnityEngine_RectTransform_o *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar12,Method_UnityEngine_Component_GetComponent<RectTransform>__
                                  ), pUVar10 == (UnityEngine_RectTransform_array *)0x0)) break;
          if (pUVar15 != (UnityEngine_RectTransform_o *)0x0) {
            pIVar2 = (((pUVar10->obj).klass)->_1).element_class;
            pUVar5 = pUVar15->klass;
            cVar6 = FUN_180110520(pIVar2,pUVar5);
            if (cVar6 == '\0') {
              if (((pUVar5->_2).bitflags2 & 8) == 0) {
LAB_18045f8a7:
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if (((((((pIVar2->_2).flags & 0x20) == 0) &&
                    (cVar6 = *(char *)((longlong)&(pIVar2->_1).byval_arg.bits + 2), cVar6 != '\x13')
                    ) && (cVar6 != '\x1e')) ||
                  ((pvVar4 = (pIVar2->_1).interopData, pvVar4 == (void *)0x0 ||
                   (*(longlong *)((longlong)pvVar4 + 0x28) == 0)))) ||
                 (lVar12 = FUN_180137c50(pUVar15), lVar12 == 0)) {
                pUVar16 = (UnityEngine_RectTransform_o *)0x0;
                if (pIVar2 == DAT_1826be1d8) {
                  pUVar16 = pUVar15;
                }
                if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18045f8a7;
              }
            }
          }
          if ((uint)pUVar10->max_length <= uVar18) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pUVar10->m_Items[(int)uVar18] = pUVar15;
          uVar18 = uVar18 + 1;
          pUVar9 = (__this->fields).LrcTexts;
          if (pUVar9 == (UnityEngine_UI_Text_array *)0x0) break;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SongLrc$$ShowLrc @ 18045f8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SongLrc__ShowLrc(SongLrc_o *__this,System_String_o *word,
                     System_Collections_Generic_List_LyricSpectrum__o *lrcSpec,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  uint16_t *puVar3;
  int iVar4;
  uint _cnt;
  uint16_t *puVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33c9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33c9 = '\x01';
  }
  if (word != STR__270fd88) {
    if (((word != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
       (iVar4 = (word->fields).m_stringLength, iVar4 == (STR__270fd88->fields).m_stringLength)) {
      puVar3 = &(word->fields).m_firstChar;
      puVar5 = &(STR__270fd88->fields).m_firstChar;
      for (; 0xb < iVar4; iVar4 = iVar4 + -0xc) {
        if (((*(longlong *)puVar3 != *(longlong *)puVar5) ||
            (*(longlong *)(puVar3 + 4) != *(longlong *)(puVar5 + 4))) ||
           (*(longlong *)(puVar3 + 8) != *(longlong *)(puVar5 + 8))) {
          bVar2 = false;
          goto LAB_18045f9ef;
        }
        puVar3 = puVar3 + 0xc;
        puVar5 = puVar5 + 0xc;
      }
      if (0 < iVar4) {
        lVar6 = (longlong)puVar5 - (longlong)puVar3;
        do {
          if (*(int *)puVar3 != *(int *)(lVar6 + (longlong)puVar3)) break;
          puVar3 = puVar3 + 2;
          iVar4 = iVar4 + -2;
        } while (0 < iVar4);
      }
      bVar2 = iVar4 < 1;
LAB_18045f9ef:
      if (bVar2) goto LAB_18045fa1d;
    }
    _cnt = (__this->fields).count & 0x80000001;
    if ((int)_cnt < 0) {
      _cnt = (_cnt - 1 | 0xfffffffe) + 1;
    }
    SongLrc__ShowLrc(__this,word,_cnt,lrcSpec,(MethodInfo *)0x0);
  }
LAB_18045fa1d:
  piVar1 = &(__this->fields).count;
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== SongLrc$$ShowLrc @ 18045fa40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SongLrc__ShowLrc(SongLrc_o *__this,System_String_o *word,int32_t _cnt,
                     System_Collections_Generic_List_LyricSpectrum__o *lrcSpec,MethodInfo *method)

{
  UnityEngine_UI_Text_array *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c33a6 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dcc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33a6 = '\x01';
  }
  pUVar1 = (__this->fields).LrcTexts;
  if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
    if ((uint)pUVar1->max_length <= (uint)_cnt) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pUVar2 = pUVar1->m_Items[_cnt];
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,word,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).ShieldTexts;
      if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
        if ((uint)pUVar1->max_length <= (uint)_cnt) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pUVar2 = pUVar1->m_Items[_cnt];
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,word);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            if ((pFVar3->fields).CurLanguage == 1) {
LAB_18045fc14:
              SongLrc__AddQueue(__this,_cnt,lrcSpec,(MethodInfo *)0x0);
              return;
            }
            pUVar1 = (__this->fields).englishLrcTxts;
            if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
              if ((uint)pUVar1->max_length <= (uint)_cnt) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              pUVar2 = pUVar1->m_Items[_cnt];
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pSVar5 = STR__270fd88;
              if (word != (System_String_o *)0x0) {
                pSVar5 = word;
              }
              if (pars != (System_Object_array *)0x0) {
                if (pSVar5 != (System_String_o *)0x0) {
                  lVar4 = FUN_18011e180(pSVar5,(((pars->obj).klass)->_1).element_class);
                  if (lVar4 == 0) {
                    uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar6,0);
                  }
                }
                if ((int)pars->max_length == 0) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                pars->m_Items[0] = (Il2CppObject *)pSVar5;
                if (__this_00 != (LanguageTools_o *)0x0) {
                  pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                              (pUVar2,pSVar5,(pUVar2->klass->vtable)._75_set_text.method);
                    goto LAB_18045fc14;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SongLrc$$AddQueue @ 18045fca0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SongLrc__AddQueue(SongLrc_o *__this,int32_t _cnt,
                      System_Collections_Generic_List_LyricSpectrum__o *lrcSpec,MethodInfo *method)

{
  SmallGame_LyricSpectrum_o *pSVar1;
  float fVar2;
  undefined1 auVar3 [16];
  int iVar4;
  uint uVar5;
  SmallGame_LyricSpectrum_array *pSVar6;
  UnityEngine_RectTransform_array *pUVar7;
  UnityEngine_RectTransform_o *pUVar8;
  System_Collections_Generic_List_SongLrc_SingLrcConfig__o *pSVar9;
  int32_t iVar10;
  int32_t iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  longlong lVar14;
  code *pcVar15;
  undefined8 uVar16;
  ulonglong local_res18;
  ulonglong local_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  System_String_o *pSStack_48;
  
  if (DAT_1826c33b2 == '\0') {
    local_60 = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44d88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44d8c + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33b2 = '\x01';
  }
  if (lrcSpec == (System_Collections_Generic_List_LyricSpectrum__o *)0x0) {
LAB_18045ff0d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = (lrcSpec->fields)._size;
  fVar2 = (__this->fields).WordNromalWidth;
  lVar14 = FUN_18011e230(SongLrc_SingLrcConfig_TypeInfo);
  if (DAT_1826c33ad == '\0') {
    local_60 = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fec + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ad = '\x01';
  }
  *(int32_t *)(lVar14 + 0x14) = _cnt;
  *(System_Collections_Generic_List_LyricSpectrum__o **)(lVar14 + 0x30) = lrcSpec;
  if ((lrcSpec->fields)._size != 0) {
    pSVar6 = (lrcSpec->fields)._items;
    iVar10 = pSVar6->m_Items[0].fields.StartTime.fields.Secound;
    iVar11 = pSVar6->m_Items[0].fields.StartTime.fields.Millisecond;
    uVar12 = pSVar6->m_Items[0].fields.EndTime.fields.Secound;
    uVar13 = pSVar6->m_Items[0].fields.EndTime.fields.Millisecond;
    pSStack_48 = pSVar6->m_Items[0].fields.Word;
    *(int32_t *)(lVar14 + 0x18) = pSVar6->m_Items[0].fields.StartTime.fields.Minute;
    *(int32_t *)(lVar14 + 0x1c) = iVar10;
    *(int32_t *)(lVar14 + 0x20) = iVar11;
    uVar5 = (lrcSpec->fields)._size;
    uStack_50 = uVar12;
    uStack_4c = uVar13;
    if (uVar5 - 1 < uVar5) {
      pSVar6 = (lrcSpec->fields)._items;
      pSVar1 = pSVar6->m_Items + (longlong)(int)uVar5 + -1;
      local_60._0_4_ = (pSVar1->fields).StartTime.fields.Minute;
      local_60._4_4_ = (pSVar1->fields).StartTime.fields.Secound;
      uVar16 = *(undefined8 *)&(pSVar1->fields).StartTime.fields.Millisecond;
      uStack_58 = (undefined4)uVar16;
      uStack_54 = (undefined4)((ulonglong)uVar16 >> 0x20);
      auVar3 = *(undefined1 (*) [16])
                &pSVar6->m_Items[(longlong)(int)uVar5 + -1].fields.EndTime.fields.Secound;
      uStack_4c = auVar3._4_4_;
      uStack_50 = auVar3._0_4_;
      pSStack_48 = auVar3._8_8_;
      *(ulonglong *)(lVar14 + 0x24) = CONCAT44(uStack_50,uStack_54);
      *(undefined4 *)(lVar14 + 0x2c) = uStack_4c;
      *(float *)(lVar14 + 0x10) = (float)iVar4 * fVar2;
      pUVar7 = (__this->fields).MaskLrc;
      if (pUVar7 != (UnityEngine_RectTransform_array *)0x0) {
        if ((uint)pUVar7->max_length <= (uint)_cnt) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        pUVar8 = pUVar7->m_Items[_cnt];
        if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
          local_res18 = 0;
          if (DAT_1826ceea8 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0(
                                           "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                           );
            if (pcVar15 == (code *)0x0) {
              uVar16 = FUN_180116240(
                                    "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826ceea8 = pcVar15;
          }
          (*DAT_1826ceea8)(pUVar8,&local_res18);
          local_68 = local_res18 & 0xffffffff00000000;
          if (DAT_1826cefc0 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0(
                                           "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                           );
            if (pcVar15 == (code *)0x0) {
              uVar16 = FUN_180116240(
                                    "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826cefc0 = pcVar15;
          }
          (*DAT_1826cefc0)(pUVar8,&local_68);
          pSVar9 = (__this->fields).QueueLrc;
          if (pSVar9 != (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) {
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar9,lVar14,
                       Method_System_Collections_Generic_List<SongLrc_SingLrcConfig>_Add__);
            return;
          }
        }
      }
      goto LAB_18045ff0d;
    }
  }
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== SongLrc$$QueueRemove @ 18045ff60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SongLrc__QueueRemove(SongLrc_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_SongLrc_SingLrcConfig__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33b6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44da8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33b6 = '\x01';
  }
  pSVar1 = (__this->fields).QueueLrc;
  if (pSVar1 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<SerieData>__RemoveAt
            (pSVar1,0,Method_System_Collections_Generic_List<SongLrc_SingLrcConfig>_RemoveAt__);
  return;
}


// ==== SongLrc$$SetRe @ 18045fff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SongLrc__SetRe(SongLrc_o *__this,System_Single_array *_scores,MethodInfo *method)

{
  uint uVar1;
  System_Single_array *pSVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  if (DAT_1826c337c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44db8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c337c = '\x01';
  }
  (__this->fields).IsRe = true;
  if (_scores == (System_Single_array *)0x0) {
LAB_1804600bc:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (_scores->max_length != 0) {
    pSVar2 = (System_Single_array *)FUN_18010dcc0(float___TypeInfo,_scores->max_length & 0xffffffff)
    ;
    (__this->fields).Scores = pSVar2;
    for (; uVar1 = (uint)_scores->max_length, (int)uVar4 < (int)uVar1; uVar4 = uVar4 + 1) {
      pSVar2 = (__this->fields).Scores;
      if (uVar1 <= uVar4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if (pSVar2 == (System_Single_array *)0x0) goto LAB_1804600bc;
      if ((uint)pSVar2->max_length <= uVar4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar2->m_Items[(int)uVar4] = _scores->m_Items[(int)uVar4];
    }
  }
  return;
}


// ==== SongLrc$$Update @ 1804600f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SongLrc__Update(SongLrc_o *__this,MethodInfo *method)

{
  SingGameManager_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3394 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3394 = '\x01';
  }
  pSVar1 = SingGameManager_TypeInfo->static_fields->SP;
  if (pSVar1 == (SingGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar1->fields).IsSing == false) {
    return;
  }
  SongLrc__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== SongLrc$$get_gameManager @ 180460190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SingGameManager_o * SongLrc__get_gameManager(SongLrc_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3415 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44df0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44df4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3415 = '\x01';
  }
  return SingGameManager_TypeInfo->static_fields->SP;
}


// ==== SongLrc$$Loading @ 180460210

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SongLrc__Loading(SongLrc_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  SmallGame_LyricSpectrum_o *pSVar2;
  undefined1 auVar3 [12];
  undefined4 uVar4;
  uint uVar5;
  SongLrc_SingLrcConfig_o *pSVar6;
  System_Single_array *pSVar7;
  System_Collections_Generic_List_LyricSpectrum__o *pSVar8;
  UnityEngine_RectTransform_array *pUVar9;
  SmallGame_LyricSpectrum_array *pSVar10;
  UnityEngine_RectTransform_o *pUVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  SmallGame_LyricSpectrum_Fields *pSVar16;
  int32_t iVar17;
  SingGameManager_o *pSVar18;
  SmallGame_SingDataTime_o *pSVar19;
  longlong lVar20;
  System_Collections_Generic_List_float__o *pSVar21;
  undefined4 extraout_var;
  longlong lVar22;
  undefined8 uVar23;
  uint uVar24;
  System_Collections_Generic_List_SongLrc_SingLrcConfig__o *pSVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  SmallGame_SingDataTime_c *pSVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int local_res18;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  SmallGame_SingDataTime_Fields local_220;
  longlong local_210;
  undefined8 local_208;
  undefined4 uStack_200;
  int iStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  System_String_o *pSStack_1f0;
  undefined8 local_1e8;
  System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *pSStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_178;
  undefined4 uStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  System_String_o *pSStack_160;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_f8;
  System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *pSStack_f0;
  undefined8 local_c8;
  System_Collections_Generic_Dictionary_SingDataTime__SingSpectrum__o *pSStack_c0;
  
  if (DAT_1826c3417 == '\0') {
    local_238 = 0;
    local_230 = 0;
    local_228 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44da0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44da4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3417 = '\x01';
  }
  pSVar25 = (__this->fields).QueueLrc;
  if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0)
  goto LAB_1804610b3;
  if ((pSVar25->fields)._size < 1) {
    return;
  }
  pSVar18 = (SingGameManager_o *)FUN_18047fbc0();
  if (pSVar18 == (SingGameManager_o *)0x0) goto LAB_1804610b3;
  pSVar19 = SingGameManager__get_SongTime
                      ((SmallGame_SingDataTime_o *)&local_220,pSVar18,(MethodInfo *)0x0);
  uVar23._0_4_ = (pSVar19->fields).Minute;
  uVar23._4_4_ = (pSVar19->fields).Secound;
  iVar26 = (pSVar19->fields).Millisecond;
  pSVar25 = (__this->fields).QueueLrc;
  local_238 = uVar23;
  if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0)
  goto LAB_1804610b3;
  if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
  pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
  if (pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) goto LAB_1804610b3;
  local_220.Minute = (pSVar6->fields).WordStartTime.fields.Minute;
  local_220.Secound = (pSVar6->fields).WordStartTime.fields.Secound;
  iVar30 = (pSVar6->fields).WordStartTime.fields.Millisecond;
  if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SmallGame_SingDataTime_TypeInfo);
  }
  iVar32 = (int)local_238;
  if (((int)uVar23 * 0x3c + (int)((ulonglong)uVar23 >> 0x20)) * 1000 + iVar26 ==
      (local_220.Minute * 0x3c + local_220.Secound) * 1000 + iVar30) {
    iVar30 = local_238._4_4_;
  }
  else {
    pSVar25 = (__this->fields).QueueLrc;
    if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0)
    goto LAB_1804610b3;
    if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
    pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
    if (pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) goto LAB_1804610b3;
    uVar36._0_4_ = (pSVar6->fields).WordEndTime.fields.Minute;
    uVar36._4_4_ = (pSVar6->fields).WordEndTime.fields.Secound;
    iVar31 = (pSVar6->fields).WordEndTime.fields.Millisecond;
    if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(SmallGame_SingDataTime_TypeInfo);
    }
    iVar30 = local_238._4_4_;
    iVar27 = (iVar32 * 0x3c + local_238._4_4_) * 1000 + iVar26;
    if (iVar27 != ((int)uVar36 * 0x3c + (int)((ulonglong)uVar36 >> 0x20)) * 1000 + iVar31) {
      pSVar25 = (__this->fields).QueueLrc;
      if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0)
      goto LAB_1804610b3;
      if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
      pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
      if (pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) goto LAB_1804610b3;
      uVar37._0_4_ = (pSVar6->fields).WordStartTime.fields.Minute;
      uVar37._4_4_ = (pSVar6->fields).WordStartTime.fields.Secound;
      iVar31 = (pSVar6->fields).WordStartTime.fields.Millisecond;
      if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(SmallGame_SingDataTime_TypeInfo);
      }
      if (((int)uVar37 * 0x3c + (int)((ulonglong)uVar37 >> 0x20)) * 1000 + iVar31 < iVar27) {
        pSVar25 = (__this->fields).QueueLrc;
        if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0)
        goto LAB_1804610b3;
        if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
        pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
        if (pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) goto LAB_1804610b3;
        uVar38._0_4_ = (pSVar6->fields).WordEndTime.fields.Minute;
        uVar38._4_4_ = (pSVar6->fields).WordEndTime.fields.Secound;
        iVar31 = (pSVar6->fields).WordEndTime.fields.Millisecond;
        if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(SmallGame_SingDataTime_TypeInfo);
        }
        if (iVar27 < ((int)uVar38 * 0x3c + (int)((ulonglong)uVar38 >> 0x20)) * 1000 + iVar31)
        goto LAB_18046095d;
      }
      pSVar25 = (__this->fields).QueueLrc;
      if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0)
      goto LAB_1804610b3;
      if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
      pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
      if (pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) goto LAB_1804610b3;
      local_238._0_4_ = (pSVar6->fields).WordEndTime.fields.Minute;
      local_238._4_4_ = (pSVar6->fields).WordEndTime.fields.Secound;
      iVar26 = (pSVar6->fields).WordEndTime.fields.Millisecond;
      if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(SmallGame_SingDataTime_TypeInfo);
      }
      if (iVar27 <= ((int)local_238 * 0x3c + (int)((ulonglong)local_238 >> 0x20)) * 1000 + iVar26) {
        return;
      }
      if ((__this->fields).IsRe == false) {
        uVar24 = (__this->fields).cnt;
        fVar34 = 0.0;
        if (0 < (int)uVar24) {
          fVar35 = (float)(__this->fields).wordHz;
          if (0x7f800000 < (uint)ABS(fVar35)) {
            fVar35 = 0.0;
          }
          pSVar25 = (__this->fields).QueueLrc;
          if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0)
          goto LAB_1804610b3;
          if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
          pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
          if ((pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) ||
             (pSVar8 = (pSVar6->fields).lrcSpec,
             pSVar8 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) goto LAB_1804610b3;
          if ((uint)(pSVar8->fields)._size <= uVar24) goto LAB_1804610b9;
          pSVar16 = &((pSVar8->fields)._items)->m_Items[(int)uVar24].fields;
          local_1e8 = *(undefined8 *)&pSVar16->AverageHz;
          pSStack_1e0 = pSVar16->DataSpectrums;
          if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar33 = SingDataStorage__RootHzToFrep((float)local_1e8,(MethodInfo *)0x0);
          lVar20 = FUN_18047fbc0();
          if ((lVar20 == 0) || (lVar20 = *(longlong *)(lVar20 + 0xa0), lVar20 == 0))
          goto LAB_1804610b3;
          if ((48000 < *(int *)(lVar20 + 0x18)) || (iVar26 = 48000, *(int *)(lVar20 + 0x1c) < 48000)
             ) {
            iVar26 = *(int *)(lVar20 + 0x18);
          }
          SongLrc__getScore(__this,fVar33,(float)iVar26 * DAT_182365e44 * _DAT_182365c50 * fVar35,
                            (MethodInfo *)0x0);
          if ((__this->fields).wordsHz == (System_Collections_Generic_List_float__o *)0x0)
          goto LAB_1804610b3;
          FUN_180003630();
          (__this->fields).wordHz = 0;
        }
        (__this->fields).cnt = 0;
        pSVar18 = (SingGameManager_o *)FUN_18047fbc0();
        if ((__this->fields).wordsHz == (System_Collections_Generic_List_float__o *)0x0)
        goto LAB_1804610b3;
        lVar20 = FUN_18000ebc0();
        if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar24 = 0;
        if (lVar20 == 0) goto LAB_1804610b3;
        for (; (int)uVar24 < (int)*(uint *)(lVar20 + 0x18); uVar24 = uVar24 + 1) {
          if (*(uint *)(lVar20 + 0x18) <= uVar24) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          fVar34 = fVar34 + *(float *)(lVar20 + 0x20 + (longlong)(int)uVar24 * 4);
        }
        pSVar21 = (__this->fields).wordsHz;
        if ((pSVar21 == (System_Collections_Generic_List_float__o *)0x0) ||
           (pSVar18 == (SingGameManager_o *)0x0)) goto LAB_1804610b3;
        SingGameManager__ShowNowFloat
                  (pSVar18,fVar34 / (float)(pSVar21->fields)._size,(MethodInfo *)0x0);
        pSVar21 = (System_Collections_Generic_List_float__o *)
                  FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
        FUN_180003550(pSVar21);
        (__this->fields).wordsHz = pSVar21;
      }
      else {
        pSVar7 = (__this->fields).Scores;
        if (pSVar7 == (System_Single_array *)0x0) goto LAB_1804610b3;
        if ((__this->fields).nowIndex < (int)pSVar7->max_length) {
          pSVar18 = (SingGameManager_o *)FUN_18047fbc0();
          pSVar7 = (__this->fields).Scores;
          uVar24 = (__this->fields).nowIndex;
          if (pSVar7 == (System_Single_array *)0x0) goto LAB_1804610b3;
          if ((uint)pSVar7->max_length <= uVar24) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if (pSVar18 == (SingGameManager_o *)0x0) goto LAB_1804610b3;
          SingGameManager__ShowNowFloat(pSVar18,pSVar7->m_Items[(int)uVar24],(MethodInfo *)0x0);
          piVar1 = &(__this->fields).nowIndex;
          *piVar1 = *piVar1 + 1;
        }
      }
      pUVar9 = (__this->fields).MaskLrc;
      pSVar25 = (__this->fields).QueueLrc;
      if (pSVar25 != (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) {
        if ((pSVar25->fields)._size == 0) {
LAB_1804610b9:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
        if (pSVar6 != (SongLrc_SingLrcConfig_o *)0x0) {
          uVar24 = (pSVar6->fields).cnt;
          if (pUVar9 != (UnityEngine_RectTransform_array *)0x0) {
            if ((uint)pUVar9->max_length <= uVar24) {
              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar23,0);
            }
            if (pUVar9->m_Items[(int)uVar24] != (UnityEngine_RectTransform_o *)0x0) {
              UnityEngine_RectTransform__get_sizeDelta(pUVar9->m_Items[(int)uVar24],0);
              pUVar9 = (__this->fields).MaskLrc;
              pSVar25 = (__this->fields).QueueLrc;
              if (pSVar25 != (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) {
                if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
                pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
                if (pSVar6 != (SongLrc_SingLrcConfig_o *)0x0) {
                  uVar24 = (pSVar6->fields).cnt;
                  if (pUVar9 != (UnityEngine_RectTransform_array *)0x0) {
                    if ((uint)pUVar9->max_length <= uVar24) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if (pUVar9->m_Items[(int)uVar24] != (UnityEngine_RectTransform_o *)0x0) {
                      UnityEngine_RectTransform__set_sizeDelta
                                (pUVar9->m_Items[(int)uVar24],
                                 CONCAT44(extraout_var,(pSVar6->fields).WordMaxWidth),0);
                      if (DAT_1826c33b6 == '\0') {
                        local_238 = 0;
                        local_230 = 0;
                        local_228 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44da8 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dac +
                                       DAT_1826bf490),&local_238);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c33b6 = '\x01';
                      }
                      pSVar25 = (__this->fields).QueueLrc;
                      if (pSVar25 != (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0
                         ) {
                        System_Collections_Generic_List<SerieData>__RemoveAt
                                  (pSVar25,0,
                                   Method_System_Collections_Generic_List<SongLrc_SingLrcConfig>_RemoveAt__
                                  );
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_1804610b3;
    }
  }
LAB_18046095d:
  uVar24 = DAT_1823676f0;
  fVar34 = DAT_182365e44;
  uVar28 = 0;
  pSVar25 = (__this->fields).QueueLrc;
  if (pSVar25 != (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) {
    local_210 = 0;
    pSVar29 = SmallGame_SingDataTime_TypeInfo;
    do {
      lVar20 = local_210;
      if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
      pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
      if ((pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) ||
         (pSVar8 = (pSVar6->fields).lrcSpec,
         pSVar8 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) break;
      if ((pSVar8->fields)._size <= (int)uVar28) {
        return;
      }
      if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) break;
      if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
      pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
      if ((pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) ||
         (pSVar8 = (pSVar6->fields).lrcSpec,
         pSVar8 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) break;
      if ((uint)(pSVar8->fields)._size <= uVar28) goto LAB_1804610b9;
      pSVar2 = ((pSVar8->fields)._items)->m_Items + local_210;
      local_1a8 = *(undefined8 *)&(pSVar2->fields).StartTime.fields;
      uStack_1a0 = *(undefined8 *)((longlong)&(pSVar2->fields).StartTime.fields + 8);
      if ((((pSVar29->_2).bitflags2 & 2) != 0) && ((pSVar29->_2).cctor_finished == 0)) {
        FUN_180125050(pSVar29);
        pSVar29 = SmallGame_SingDataTime_TypeInfo;
      }
      iVar31 = iVar26 + (iVar32 * 0x3c + iVar30) * 1000;
      if (iVar31 == ((int)((ulonglong)local_1a8 >> 0x20) + (int)local_1a8 * 0x3c) * 1000 +
                    (int)uStack_1a0) {
LAB_180460c40:
        if ((__this->fields).IsRe == false) {
          uVar5 = (__this->fields).cnt;
          if (uVar5 != uVar28) {
            fVar35 = (float)(__this->fields).wordHz;
            if (0x7f800000 < (uint)ABS(fVar35)) {
              fVar35 = 0.0;
            }
            pSVar25 = (__this->fields).QueueLrc;
            if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) break;
            if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
            pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
            if ((pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) ||
               (pSVar8 = (pSVar6->fields).lrcSpec,
               pSVar8 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) break;
            if ((uint)(pSVar8->fields)._size <= uVar5) goto LAB_1804610b9;
            pSVar16 = &((pSVar8->fields)._items)->m_Items[(int)uVar5].fields;
            local_f8 = *(undefined8 *)&pSVar16->AverageHz;
            pSStack_f0 = pSVar16->DataSpectrums;
            if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            fVar33 = SingDataStorage__RootHzToFrep((float)local_f8,(MethodInfo *)0x0);
            lVar22 = FUN_18047fbc0();
            if ((lVar22 == 0) || (lVar22 = *(longlong *)(lVar22 + 0xa0), lVar22 == 0)) break;
            iVar30 = *(int *)(lVar22 + 0x18);
            if ((iVar30 < 0xbb81) && (47999 < *(int *)(lVar22 + 0x1c))) {
              iVar30 = 48000;
            }
            lVar22 = FUN_18047fbc0();
            if ((lVar22 == 0) ||
               (*(SingAudioRecording_o **)(lVar22 + 0xa0) == (SingAudioRecording_o *)0x0)) break;
            iVar17 = SingAudioRecording__get_Length
                               (*(SingAudioRecording_o **)(lVar22 + 0xa0),(MethodInfo *)0x0);
            SongLrc__getScore(__this,fVar33,(((float)iVar30 * fVar34) / (float)iVar17) * fVar35,
                              (MethodInfo *)0x0);
            if ((__this->fields).wordsHz == (System_Collections_Generic_List_float__o *)0x0) break;
            FUN_180003630();
            (__this->fields).wordHz = 0;
            (__this->fields).cnt = uVar28;
          }
          lVar22 = FUN_18047fbc0();
          if ((lVar22 == 0) || (*(longlong *)(lVar22 + 0xa0) == 0)) break;
          iVar30 = *(int *)(*(longlong *)(lVar22 + 0xa0) + 0x40);
          iVar32 = (__this->fields).wordHz;
          pSVar25 = (__this->fields).QueueLrc;
          if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) break;
          if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
          pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
          if ((pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) ||
             (pSVar8 = (pSVar6->fields).lrcSpec,
             pSVar8 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) break;
          if ((uint)(pSVar8->fields)._size <= uVar28) goto LAB_1804610b9;
          pSVar16 = &((pSVar8->fields)._items)->m_Items[lVar20].fields;
          local_c8 = *(undefined8 *)&pSVar16->AverageHz;
          pSStack_c0 = pSVar16->DataSpectrums;
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar25 = (__this->fields).QueueLrc;
          if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) break;
          if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
          pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
          if ((pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) ||
             (pSVar8 = (pSVar6->fields).lrcSpec,
             pSVar8 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) break;
          if ((uint)(pSVar8->fields)._size <= uVar28) goto LAB_1804610b9;
          if ((float)((uint)((float)iVar30 -
                            ((pSVar8->fields)._items)->m_Items[lVar20].fields.AverageHz) & uVar24) <
              (float)((uint)((float)iVar32 - (float)local_c8) & uVar24)) {
            (__this->fields).wordHz = iVar30;
          }
        }
        fVar35 = (__this->fields).WordNromalWidth;
        pSVar25 = (__this->fields).QueueLrc;
        if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) break;
        if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
        pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
        if ((pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) ||
           (pSVar8 = (pSVar6->fields).lrcSpec,
           pSVar8 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) break;
        if ((uint)(pSVar8->fields)._size <= uVar28) goto LAB_1804610b9;
        pSVar10 = (pSVar8->fields)._items;
        auVar3 = *(undefined1 (*) [12])&pSVar10->m_Items[lVar20].fields.StartTime;
        pSVar16 = &pSVar10->m_Items[lVar20].fields;
        iVar32 = (pSVar16->EndTime).fields.Millisecond;
        local_220.Minute = (pSVar16->EndTime).fields.Secound;
        local_220.Secound = (pSVar16->EndTime).fields.Millisecond;
        uVar4 = pSVar10->m_Items[lVar20].fields.EndTime.fields.Minute;
        local_1d8 = *(undefined8 *)&pSVar10->m_Items[lVar20].fields.StartTime.fields;
        uStack_1d0 = *(undefined8 *)
                      ((longlong)&pSVar10->m_Items[lVar20].fields.StartTime.fields + 8);
        pUVar9 = (__this->fields).MaskLrc;
        if (pUVar9 == (UnityEngine_RectTransform_array *)0x0) break;
        uVar5 = (pSVar6->fields).cnt;
        if ((uint)pUVar9->max_length <= uVar5) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if (pUVar9->m_Items[(int)uVar5] == (UnityEngine_RectTransform_o *)0x0) break;
        uVar23 = UnityEngine_RectTransform__get_sizeDelta(pUVar9->m_Items[(int)uVar5],0);
        pUVar9 = (__this->fields).MaskLrc;
        pSVar25 = (__this->fields).QueueLrc;
        if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) break;
        if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
        pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
        if ((pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) ||
           (pUVar9 == (UnityEngine_RectTransform_array *)0x0)) break;
        uVar5 = (pSVar6->fields).cnt;
        if ((uint)pUVar9->max_length <= uVar5) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pUVar11 = pUVar9->m_Items[(int)uVar5];
        iVar30 = local_238._4_4_;
        local_res18 = auVar3._8_4_;
        if (pUVar11 == (UnityEngine_RectTransform_o *)0x0) break;
        UnityEngine_RectTransform__set_sizeDelta
                  (pUVar11,((float)((((((int)local_238 - auVar3._0_4_) * 0x3c - auVar3._4_4_) +
                                     local_238._4_4_) * 1000 - local_res18) + iVar26) * fVar35) /
                           (float)(((((uVar4 - (int)local_1d8) * 0x3c -
                                     (int)((ulonglong)local_1d8 >> 0x20)) + local_220.Minute) * 1000
                                   - (int)uStack_1d0) + iVar32) + (float)(int)uVar28 * fVar35,0,
                   pUVar11,uVar23);
        pSVar29 = SmallGame_SingDataTime_TypeInfo;
      }
      else {
        pSVar25 = (__this->fields).QueueLrc;
        if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) break;
        if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
        pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
        if ((pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) ||
           (pSVar8 = (pSVar6->fields).lrcSpec,
           pSVar8 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) break;
        if ((uint)(pSVar8->fields)._size <= uVar28) goto LAB_1804610b9;
        pSVar10 = (pSVar8->fields)._items;
        pSVar2 = pSVar10->m_Items + lVar20;
        local_178 = *(undefined8 *)&(pSVar2->fields).StartTime.fields;
        uVar23 = *(undefined8 *)((longlong)&(pSVar2->fields).StartTime.fields + 8);
        uStack_170 = (undefined4)uVar23;
        iStack_16c = (int)((ulonglong)uVar23 >> 0x20);
        pSVar16 = &pSVar10->m_Items[lVar20].fields;
        uVar12 = (pSVar16->EndTime).fields.Secound;
        uVar13 = (pSVar16->EndTime).fields.Millisecond;
        pSStack_160 = pSVar16->Word;
        iStack_168 = uVar12;
        iStack_164 = uVar13;
        if ((((pSVar29->_2).bitflags2 & 2) != 0) && ((pSVar29->_2).cctor_finished == 0)) {
          FUN_180125050(pSVar29);
          pSVar29 = SmallGame_SingDataTime_TypeInfo;
        }
        if (iVar31 == (iStack_168 + iStack_16c * 0x3c) * 1000 + iStack_164) goto LAB_180460c40;
        pSVar25 = (__this->fields).QueueLrc;
        if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) break;
        if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
        pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
        if ((pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) ||
           (pSVar8 = (pSVar6->fields).lrcSpec,
           pSVar8 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) break;
        if ((uint)(pSVar8->fields)._size <= uVar28) goto LAB_1804610b9;
        pSVar2 = ((pSVar8->fields)._items)->m_Items + lVar20;
        local_148 = *(undefined8 *)&(pSVar2->fields).StartTime.fields;
        uStack_140 = *(undefined8 *)((longlong)&(pSVar2->fields).StartTime.fields + 8);
        if ((((pSVar29->_2).bitflags2 & 2) != 0) && ((pSVar29->_2).cctor_finished == 0)) {
          FUN_180125050(pSVar29);
          pSVar29 = SmallGame_SingDataTime_TypeInfo;
        }
        iVar32 = (iVar32 * 0x3c + iVar30) * 1000 + iVar26;
        if (((int)((ulonglong)local_148 >> 0x20) + (int)local_148 * 0x3c) * 1000 + (int)uStack_140 <
            iVar32) {
          pSVar25 = (__this->fields).QueueLrc;
          if (pSVar25 == (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0) break;
          if ((pSVar25->fields)._size == 0) goto LAB_1804610b9;
          pSVar6 = ((pSVar25->fields)._items)->m_Items[0];
          if ((pSVar6 == (SongLrc_SingLrcConfig_o *)0x0) ||
             (pSVar8 = (pSVar6->fields).lrcSpec,
             pSVar8 == (System_Collections_Generic_List_LyricSpectrum__o *)0x0)) break;
          if ((uint)(pSVar8->fields)._size <= uVar28) goto LAB_1804610b9;
          pSVar10 = (pSVar8->fields)._items;
          pSVar2 = pSVar10->m_Items + lVar20;
          local_208 = *(undefined8 *)&(pSVar2->fields).StartTime.fields;
          uVar23 = *(undefined8 *)((longlong)&(pSVar2->fields).StartTime.fields + 8);
          uStack_200 = (undefined4)uVar23;
          iStack_1fc = (int)((ulonglong)uVar23 >> 0x20);
          pSVar16 = &pSVar10->m_Items[lVar20].fields;
          uVar14 = (pSVar16->EndTime).fields.Secound;
          uVar15 = (pSVar16->EndTime).fields.Millisecond;
          pSStack_1f0 = pSVar16->Word;
          iStack_1f8 = uVar14;
          iStack_1f4 = uVar15;
          if ((((pSVar29->_2).bitflags2 & 2) != 0) && ((pSVar29->_2).cctor_finished == 0)) {
            FUN_180125050(pSVar29);
            pSVar29 = SmallGame_SingDataTime_TypeInfo;
          }
          if (iVar32 < (iStack_1f8 + iStack_1fc * 0x3c) * 1000 + iStack_1f4) goto LAB_180460c40;
        }
      }
      uVar28 = uVar28 + 1;
      local_210 = local_210 + 1;
      pSVar25 = (__this->fields).QueueLrc;
      iVar32 = (int)local_238;
    } while (pSVar25 != (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)0x0);
  }
LAB_1804610b3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SongLrc$$getScore @ 180461120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SongLrc__getScore(SongLrc_o *__this,float ave1,float ave2,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c342a == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44de0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44de4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c342a = '\x01';
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar2 = (float)((uint)(ave1 - ave2) & DAT_1823676f0);
  if (fVar2 <= DAT_182366598) {
    fVar2 = 0.0;
  }
  fVar1 = ave1;
  if (fVar2 <= ave1) {
    fVar1 = fVar2;
  }
  fVar2 = DAT_182365f50 - fVar1 / ave1;
  if (DAT_182365edc < fVar2) {
    fVar1 = DAT_182365f50;
    if (fVar2 * DAT_182365f94 <= DAT_182365f50) {
      fVar1 = fVar2 * DAT_182365f94;
    }
    return fVar1;
  }
  return fVar2;
}


// ==== SongLrc$$.ctor @ 180461220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SongLrc___ctor(SongLrc_o *__this,MethodInfo *method)

{
  SmallGame_SingDataTime_StaticFields *pSVar1;
  int32_t iVar2;
  System_Collections_Generic_List_SongLrc_SingLrcConfig__o *pSVar3;
  System_Collections_Generic_List_float__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c343f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44ddc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c343f = '\x01';
  }
  (__this->fields).WordNromalWidth = 50.0;
  pSVar3 = (System_Collections_Generic_List_SongLrc_SingLrcConfig__o *)
           FUN_18011e230(System_Collections_Generic_List<SongLrc_SingLrcConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<SongLrc_SingLrcConfig>__ctor__);
  (__this->fields).QueueLrc = pSVar3;
  pSVar4 = (System_Collections_Generic_List_float__o *)
           FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
  FUN_180003550(pSVar4);
  (__this->fields).wordsHz = pSVar4;
  if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(SmallGame_SingDataTime_TypeInfo);
  }
  pSVar1 = SmallGame_SingDataTime_TypeInfo->static_fields;
  iVar2 = (pSVar1->Zero).fields.Secound;
  (__this->fields).nowJudgeTime.fields.Minute = (pSVar1->Zero).fields.Minute;
  (__this->fields).nowJudgeTime.fields.Secound = iVar2;
  (__this->fields).nowJudgeTime.fields.Millisecond = (pSVar1->Zero).fields.Millisecond;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SongLrc.SingLrcConfig$$.ctor @ 180461320

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SongLrc_SingLrcConfig___ctor
               (SongLrc_SingLrcConfig_o *__this,int32_t index,
               System_Collections_Generic_List_LyricSpectrum__o *list,float maxw,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  SmallGame_LyricSpectrum_array *pSVar3;
  int32_t iVar4;
  int32_t iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  System_String_o *pSStack_30;
  
  if (DAT_1826c33ad == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fec + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ad = '\x01';
  }
  (__this->fields).cnt = index;
  (__this->fields).lrcSpec = list;
  if (list == (System_Collections_Generic_List_LyricSpectrum__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((list->fields)._size != 0) {
    pSVar3 = (list->fields)._items;
    iVar4 = pSVar3->m_Items[0].fields.StartTime.fields.Secound;
    iVar5 = pSVar3->m_Items[0].fields.StartTime.fields.Millisecond;
    uVar6 = pSVar3->m_Items[0].fields.EndTime.fields.Secound;
    uVar7 = pSVar3->m_Items[0].fields.EndTime.fields.Millisecond;
    pSStack_30 = pSVar3->m_Items[0].fields.Word;
    (__this->fields).WordStartTime.fields.Minute = pSVar3->m_Items[0].fields.StartTime.fields.Minute
    ;
    (__this->fields).WordStartTime.fields.Secound = iVar4;
    (__this->fields).WordStartTime.fields.Millisecond = iVar5;
    uVar2 = (list->fields)._size;
    uStack_38 = uVar6;
    uStack_34 = uVar7;
    if (uVar2 - 1 < uVar2) {
      pSVar3 = (list->fields)._items;
      uStack_3c = (undefined4)
                  ((ulonglong)
                   *(undefined8 *)
                    &pSVar3->m_Items[(longlong)(int)uVar2 + -1].fields.StartTime.fields.Millisecond
                  >> 0x20);
      piVar1 = &pSVar3->m_Items[(longlong)(int)uVar2 + -1].fields.EndTime.fields.Secound;
      iVar4 = *piVar1;
      iVar5 = piVar1[1];
      (__this->fields).WordEndTime.fields.Minute = uStack_3c;
      (__this->fields).WordEndTime.fields.Secound = iVar4;
      (__this->fields).WordEndTime.fields.Millisecond = iVar5;
      (__this->fields).WordMaxWidth = maxw;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


