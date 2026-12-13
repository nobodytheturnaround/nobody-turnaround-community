// ==== CourseRegistration.<>c__DisplayClass6_0$$<Init>b__2 @ 180608490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseRegistration_<>c__DisplayClass6_0__<Init>b__2
               (CourseRegistration___c__DisplayClass6_0_o *__this,bool b,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  CourseRegistration_o *pCVar3;
  CourseRegistration_CourseItem_o *pCVar4;
  MajorConfig_o *pMVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  CourseData_o *pCVar9;
  Il2CppClass *pIVar10;
  undefined8 *puVar11;
  int32_t iVar12;
  System_Object_array *objs;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  Il2CppObject *pIVar17;
  undefined8 uVar18;
  FrameWork_UIManager_o *__this_01;
  bool bVar19;
  
  if (DAT_1826c3d75 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52aa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52aa4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d75 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pCVar3 = (__this->fields).__4__this;
    if (pCVar3 != (CourseRegistration_o *)0x0) {
      (pCVar3->fields).curSelect = (__this->fields).item;
      pCVar3 = (__this->fields).__4__this;
      if (((pCVar3 != (CourseRegistration_o *)0x0) &&
          (pCVar4 = (pCVar3->fields).curSelect, pCVar4 != (CourseRegistration_CourseItem_o *)0x0))
         && (pMVar5 = (pCVar4->fields).config, pMVar5 != (MajorConfig_o *)0x0)) {
        iVar1 = (pMVar5->fields).ClassId;
        if (iVar1 == 0x65) {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar6 = (pFVar2->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0
              )) || ((pPVar7 = (pFVar6->fields).GetPlayerDataSystem,
                     pPVar7 == (PlayerDataSystem_o *)0x0 ||
                     ((pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0 ||
                      (pCVar9 = (pPVar8->fields).courseData, pCVar9 == (CourseData_o *)0x0))))))
          goto LAB_180608a02;
          bVar19 = (pCVar9->fields)._delivercertificate == 1;
          iVar12 = (pCVar9->fields).DeliveryProgress;
        }
        else if (iVar1 == 0x66) {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar6 = (pFVar2->fields).m_PlayerManager,
               pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
              (pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0))
             || ((pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0 ||
                 (pCVar9 = (pPVar8->fields).courseData, pCVar9 == (CourseData_o *)0x0))))
          goto LAB_180608a02;
          bVar19 = (pCVar9->fields)._electricWeldercertificate == 1;
          iVar12 = (pCVar9->fields).electricWelderProgress;
        }
        else if (iVar1 == 0x67) {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar6 = (pFVar2->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0
              )) || ((pPVar7 = (pFVar6->fields).GetPlayerDataSystem,
                     pPVar7 == (PlayerDataSystem_o *)0x0 ||
                     ((pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0 ||
                      (pCVar9 = (pPVar8->fields).courseData, pCVar9 == (CourseData_o *)0x0))))))
          goto LAB_180608a02;
          bVar19 = (pCVar9->fields)._AutoRepairmancertificate == 1;
          iVar12 = (pCVar9->fields).AutoRepairmanProgress;
        }
        else {
          if (iVar1 != 0x68) {
            return;
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar6 = (pFVar2->fields).m_PlayerManager,
               pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
              (pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0))
             || ((pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0 ||
                 (pCVar9 = (pPVar8->fields).courseData, pCVar9 == (CourseData_o *)0x0))))
          goto LAB_180608a02;
          bVar19 = (pCVar9->fields)._cookcertificate == 1;
          iVar12 = (pCVar9->fields).cookProgress;
        }
        if (bVar19) {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_01 = (pFVar2->fields).m_UIManager;
            objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar14 != (System_Object_array *)0x0) {
              if ((STR________26f2838 != (Il2CppObject *)0x0) &&
                 (lVar15 = FUN_18011e180(STR________26f2838,
                                         (((pSVar14->obj).klass)->_1).element_class), lVar15 == 0))
              {
                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              if ((int)pSVar14->max_length == 0) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              pSVar14->m_Items[0] = STR________26f2838;
              if ((pLVar13 != (LanguageTools_o *)0x0) &&
                 (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
                 objs != (System_Object_array *)0x0)) {
                if ((pSVar16 != (System_String_o *)0x0) &&
                   (lVar15 = FUN_18011e180(pSVar16,(((objs->obj).klass)->_1).element_class),
                   lVar15 == 0)) {
                  uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                if ((int)objs->max_length == 0) {
                  uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                objs->m_Items[0] = (Il2CppObject *)pSVar16;
                if (__this_01 != (FrameWork_UIManager_o *)0x0) goto LAB_1806089c1;
              }
            }
          }
        }
        else {
          if (iVar12 < 10) {
            return;
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar6 = (pFVar2->fields).m_PlayerManager,
               pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 != (PlayerDataSystem_o *)0x0))
             && (pPVar8 = (pPVar7->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)) {
            if ((pPVar8->fields).isAssessment != false) {
              return;
            }
            __this_01 = (pFVar2->fields).m_UIManager;
            objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar14 != (System_Object_array *)0x0) {
              if ((STR_______________26f1190 != (Il2CppObject *)0x0) &&
                 (lVar15 = FUN_18011e180(STR_______________26f1190,
                                         (((pSVar14->obj).klass)->_1).element_class), lVar15 == 0))
              {
                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              if ((int)pSVar14->max_length == 0) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              pSVar14->m_Items[0] = STR_______________26f1190;
              if ((pLVar13 != (LanguageTools_o *)0x0) &&
                 (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
                 objs != (System_Object_array *)0x0)) {
                if ((pSVar16 != (System_String_o *)0x0) &&
                   (lVar15 = FUN_18011e180(pSVar16,(((objs->obj).klass)->_1).element_class),
                   lVar15 == 0)) {
                  uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                if ((int)objs->max_length == 0) {
                  uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                objs->m_Items[0] = (Il2CppObject *)pSVar16;
                pIVar10 = (Il2CppClass *)(__this->fields).__4__this;
                pIVar17 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar11 = Method_CourseRegistration_<Init>b__6_3__;
                pIVar17[1].klass = (Il2CppClass *)*Method_CourseRegistration_<Init>b__6_3__;
                pIVar17[2].monitor = puVar11;
                pIVar17[2].klass = pIVar10;
                lVar15 = FUN_18011e180(pIVar17,(((objs->obj).klass)->_1).element_class);
                if (lVar15 == 0) {
                  uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                if ((uint)objs->max_length < 2) {
                  uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                objs->m_Items[1] = pIVar17;
                if (__this_01 != (FrameWork_UIManager_o *)0x0) {
LAB_1806089c1:
                  FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180608a02:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CourseRegistration$$Init @ 1806cdb40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseRegistration__Init(CourseRegistration_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  longlong *plVar2;
  undefined8 *puVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  intptr_t *piVar6;
  char cVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  MajorConfig_o *pMVar15;
  LanguageTools_o *pLVar16;
  System_Object_array *pSVar17;
  System_String_o *pSVar18;
  Il2CppObject *pIVar19;
  System_String_o *pSVar20;
  UnityEngine_Events_UnityAction_o *pUVar21;
  int iVar22;
  int32_t local_res18 [2];
  longlong local_res20;
  
  if (DAT_1826c4156 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ecc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4156 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cdc30 = pcVar9;
  }
  lVar10 = (*DAT_1826cdc30)(__this);
  if (lVar10 != 0) {
    local_res20 = UnityEngine_Transform__Find(lVar10,STR_Course_26de490);
    iVar22 = 0;
    if (local_res20 != 0) {
      while( true ) {
        lVar10 = local_res20;
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826ca918 = pcVar9;
        }
        iVar8 = (*DAT_1826ca918)(lVar10);
        if (iVar8 <= iVar22) break;
        lVar11 = FUN_18011e230(CourseRegistration_<>c__DisplayClass6_0_TypeInfo);
        if (lVar11 == 0) goto LAB_1806ce642;
        *(CourseRegistration_o **)(lVar11 + 0x18) = __this;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cac48 = pcVar9;
        }
        lVar10 = (*DAT_1826cac48)(lVar10,iVar22);
        if (lVar10 == 0) goto LAB_1806ce642;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        lVar10 = (*DAT_1826cda70)(lVar10);
        lVar12 = FUN_18011e230(CourseRegistration_CourseItem_TypeInfo);
        *(longlong *)(lVar11 + 0x10) = lVar12;
        if (lVar12 == 0) goto LAB_1806ce642;
        *(longlong *)(lVar12 + 0x10) = lVar10;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if ((lVar10 == 0) ||
           (uVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar10,Method_UnityEngine_GameObject_GetComponent<Toggle>__),
           lVar12 == 0)) goto LAB_1806ce642;
        *(undefined8 *)(lVar12 + 0x18) = uVar13;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar14 = (*DAT_1826cbf40)(lVar10);
        if (((lVar14 == 0) ||
            (lVar14 = UnityEngine_Transform__Find(lVar14,STR_CourseCost_26de0c0), lVar14 == 0)) ||
           (uVar13 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar14,Method_UnityEngine_Component_GetComponent<Text>__),
           lVar12 == 0)) goto LAB_1806ce642;
        *(undefined8 *)(lVar12 + 0x20) = uVar13;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar14 = (*DAT_1826cbf40)(lVar10);
        if (((lVar14 == 0) ||
            (lVar14 = UnityEngine_Transform__Find(lVar14,STR_name_270a400), lVar14 == 0)) ||
           (uVar13 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar14,Method_UnityEngine_Component_GetComponent<Text>__),
           lVar12 == 0)) goto LAB_1806ce642;
        *(undefined8 *)(lVar12 + 0x58) = uVar13;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar14 = (*DAT_1826cbf40)(lVar10);
        if (((lVar14 == 0) ||
            (lVar14 = UnityEngine_Transform__Find(lVar14,STR_Text__1__271fcc0), lVar14 == 0)) ||
           (uVar13 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar14,Method_UnityEngine_Component_GetComponent<Text>__),
           lVar12 == 0)) goto LAB_1806ce642;
        *(undefined8 *)(lVar12 + 0x60) = uVar13;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar14 = (*DAT_1826cbf40)(lVar10);
        if ((lVar14 == 0) ||
           (lVar14 = UnityEngine_Transform__Find(lVar14,STR_select_26de168), lVar14 == 0))
        goto LAB_1806ce642;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        uVar13 = (*DAT_1826cda70)(lVar14);
        if (lVar12 == 0) goto LAB_1806ce642;
        *(undefined8 *)(lVar12 + 0x50) = uVar13;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar14 = (*DAT_1826cbf40)(lVar10);
        if (((lVar14 == 0) ||
            (lVar14 = UnityEngine_Transform__Find(lVar14,STR_progress_26ded30), lVar14 == 0)) ||
           (uVar13 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar14,Method_UnityEngine_Component_GetComponent<Text>__),
           lVar12 == 0)) goto LAB_1806ce642;
        *(undefined8 *)(lVar12 + 0x28) = uVar13;
        lVar12 = *(longlong *)(lVar11 + 0x10);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar10 = (*DAT_1826cbf40)(lVar10);
        if ((lVar10 == 0) ||
           (lVar10 = UnityEngine_Transform__Find(lVar10,STR_studying_26dee08), lVar10 == 0))
        goto LAB_1806ce642;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        uVar13 = (*DAT_1826cda70)(lVar10);
        if (lVar12 == 0) goto LAB_1806ce642;
        *(undefined8 *)(lVar12 + 0x38) = uVar13;
        if (*(longlong *)(lVar11 + 0x10) == 0) goto LAB_1806ce642;
        *(int *)(*(longlong *)(lVar11 + 0x10) + 0x48) = iVar22 + 0x65;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1806ce642;
        __this_00 = (pFVar1->fields).m_DataManager;
        if ((*(longlong *)(lVar11 + 0x10) == 0) || (__this_00 == (FrameWork_DataManager_o *)0x0))
        goto LAB_1806ce642;
        pMVar15 = FrameWork_DataManager__GetMajorConfig
                            (__this_00,*(int32_t *)(*(longlong *)(lVar11 + 0x10) + 0x48),
                             (MethodInfo *)0x0);
        if (*(longlong *)(lVar11 + 0x10) == 0) goto LAB_1806ce642;
        *(MajorConfig_o **)(*(longlong *)(lVar11 + 0x10) + 0x40) = pMVar15;
        if ((*(longlong *)(lVar11 + 0x10) == 0) ||
           (plVar2 = *(longlong **)(*(longlong *)(lVar11 + 0x10) + 0x20),
           pMVar15 == (MajorConfig_o *)0x0)) goto LAB_1806ce642;
        local_res18[0] = (pMVar15->fields).ClassNum;
        uVar13 = FUN_18011de60(int_TypeInfo,local_res18);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar17 == (System_Object_array *)0x0) goto LAB_1806ce642;
        if ((STR____27092c0 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(STR____27092c0,(((pSVar17->obj).klass)->_1).element_class),
           lVar10 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar17->m_Items[0] = STR____27092c0;
        if (pLVar16 == (LanguageTools_o *)0x0) goto LAB_1806ce642;
        pSVar18 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar17 == (System_Object_array *)0x0) goto LAB_1806ce642;
        if ((STR____0___2708cc0 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(STR____0___2708cc0,(((pSVar17->obj).klass)->_1).element_class),
           lVar10 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar17->m_Items[0] = STR____0___2708cc0;
        local_res18[0] = (pMVar15->fields).ClassCost;
        pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if ((pIVar19 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar19,(((pSVar17->obj).klass)->_1).element_class), lVar10 == 0)
           ) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((uint)pSVar17->max_length < 2) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar17->m_Items[1] = pIVar19;
        if (pLVar16 == (LanguageTools_o *)0x0) goto LAB_1806ce642;
        pSVar20 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
        uVar13 = System_String__Format(STR__0__1___2__2708b10,uVar13,pSVar18,pSVar20,0);
        if (plVar2 == (longlong *)0x0) goto LAB_1806ce642;
        (**(code **)(*plVar2 + 0x5e0))(plVar2,uVar13);
        if (*(longlong *)(lVar11 + 0x10) == 0) goto LAB_1806ce642;
        plVar2 = *(longlong **)(*(longlong *)(lVar11 + 0x10) + 0x58);
        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (((*(longlong *)(lVar11 + 0x10) == 0) ||
            (lVar10 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x40), lVar10 == 0)) ||
           (pIVar19 = *(Il2CppObject **)(lVar10 + 0x18), pSVar17 == (System_Object_array *)0x0))
        goto LAB_1806ce642;
        if ((pIVar19 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar19,(((pSVar17->obj).klass)->_1).element_class), lVar10 == 0)
           ) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar17->m_Items[0] = pIVar19;
        if ((pLVar16 == (LanguageTools_o *)0x0) ||
           (pSVar18 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0),
           plVar2 == (longlong *)0x0)) goto LAB_1806ce642;
        (**(code **)(*plVar2 + 0x5e0))(plVar2,pSVar18);
        if (*(longlong *)(lVar11 + 0x10) == 0) goto LAB_1806ce642;
        plVar2 = *(longlong **)(*(longlong *)(lVar11 + 0x10) + 0x60);
        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (((*(longlong *)(lVar11 + 0x10) == 0) ||
            (lVar10 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x40), lVar10 == 0)) ||
           (pIVar19 = *(Il2CppObject **)(lVar10 + 0x28), pSVar17 == (System_Object_array *)0x0))
        goto LAB_1806ce642;
        if ((pIVar19 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar19,(((pSVar17->obj).klass)->_1).element_class), lVar10 == 0)
           ) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar17->m_Items[0] = pIVar19;
        if ((pLVar16 == (LanguageTools_o *)0x0) ||
           (pSVar18 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0),
           plVar2 == (longlong *)0x0)) goto LAB_1806ce642;
        (**(code **)(*plVar2 + 0x5e0))(plVar2,pSVar18,*(undefined8 *)(*plVar2 + 0x5e8));
        if ((*(longlong *)(lVar11 + 0x10) == 0) ||
           (lVar10 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x38), lVar10 == 0))
        goto LAB_1806ce642;
        cVar7 = UnityEngine_GameObject__get_activeSelf(lVar10,0);
        if (cVar7 != '\0') {
          if ((*(longlong *)(lVar11 + 0x10) == 0) ||
             (lVar10 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x38), lVar10 == 0))
          goto LAB_1806ce642;
          UnityEngine_GameObject__SetActive(lVar10,0,0);
        }
        if (((*(longlong *)(lVar11 + 0x10) == 0) ||
            (lVar10 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x18), lVar10 == 0)) ||
           (lVar10 = *(longlong *)(lVar10 + 0x110), lVar10 == 0)) goto LAB_1806ce642;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar10,0);
        if ((*(longlong *)(lVar11 + 0x10) == 0) ||
           (lVar10 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x18), lVar10 == 0))
        goto LAB_1806ce642;
        lVar10 = *(longlong *)(lVar10 + 0x110);
        lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
        puVar3 = Method_CourseRegistration_<>c__DisplayClass6_0_<Init>b__2__;
        *(undefined8 *)(lVar12 + 0x10) =
             *Method_CourseRegistration_<>c__DisplayClass6_0_<Init>b__2__;
        *(undefined8 **)(lVar12 + 0x28) = puVar3;
        *(longlong *)(lVar12 + 0x20) = lVar11;
        if (lVar10 == 0) goto LAB_1806ce642;
        puVar3 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                   0xc0);
        uVar13 = (*(code *)*puVar3)(lVar12,puVar3);
        UnityEngine_Events_UnityEventBase__AddCall(lVar10,uVar13,0);
        if ((__this->fields).courseList ==
            (System_Collections_Generic_List_CourseRegistration_CourseItem__o *)0x0)
        goto LAB_1806ce642;
        System_Collections_Generic_List<lossItemInfo>__Add();
        iVar22 = iVar22 + 1;
      }
      pUVar4 = (__this->fields).confirm;
      if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar5 = (pUVar4->fields).m_OnClick,
         pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
        pUVar4 = (__this->fields).confirm;
        if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar5 = (pUVar4->fields).m_OnClick;
          lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_CourseRegistration_<Init>b__6_0__;
          *(undefined8 *)(lVar10 + 0x10) = *Method_CourseRegistration_<Init>b__6_0__;
          *(undefined8 **)(lVar10 + 0x28) = puVar3;
          *(CourseRegistration_o **)(lVar10 + 0x20) = __this;
          if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar10,0);
            pUVar4 = (__this->fields).quitbtn;
            if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar5 = (pUVar4->fields).m_OnClick,
               pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
              pUVar4 = (__this->fields).quitbtn;
              if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar5 = (pUVar4->fields).m_OnClick;
                if ((((CourseRegistration_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((CourseRegistration_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pUVar21 = CourseRegistration_<>c_TypeInfo->static_fields->__9__6_1;
                if (pUVar21 == (UnityEngine_Events_UnityAction_o *)0x0) {
                  if ((((CourseRegistration_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((CourseRegistration_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pIVar19 = (Il2CppObject *)CourseRegistration_<>c_TypeInfo->static_fields->__9;
                  pUVar21 = (UnityEngine_Events_UnityAction_o *)
                            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar6 = Method_CourseRegistration_<>c_<Init>b__6_1__;
                  (pUVar21->fields).super.super.method_ptr =
                       *Method_CourseRegistration_<>c_<Init>b__6_1__;
                  (pUVar21->fields).super.super.method = (intptr_t)piVar6;
                  (pUVar21->fields).super.super.m_target = pIVar19;
                  CourseRegistration_<>c_TypeInfo->static_fields->__9__6_1 = pUVar21;
                }
                if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar5,pUVar21,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806ce642:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CourseRegistration$$OnWillShowPanel @ 1806ce7f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseRegistration__OnWillShowPanel(CourseRegistration_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  CourseRegistration_CourseItem_o *pCVar6;
  CourseData_o *pCVar7;
  UnityEngine_GameObject_o *pUVar8;
  MajorConfig_o *pMVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  System_Collections_Generic_List_CourseRegistration_CourseItem__o *pSVar16;
  ulonglong uVar17;
  uint7 uVar18;
  uint uVar19;
  longlong lVar20;
  UnityEngine_UI_Text_o *pUVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  int32_t local_res18 [4];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c410b == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ed0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ed4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c410b = '\x01';
  }
  (__this->fields).curSelect = (CourseRegistration_CourseItem_o *)0x0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0)) {
    pPVar5 = (pPVar4->fields).model;
    uVar19 = 0;
    uVar17 = 0;
    pSVar16 = (__this->fields).courseList;
    if (pSVar16 != (System_Collections_Generic_List_CourseRegistration_CourseItem__o *)0x0) {
      lVar20 = 0;
      do {
        if ((pSVar16->fields)._size <= (int)uVar17) {
          return;
        }
        if (pSVar16 == (System_Collections_Generic_List_CourseRegistration_CourseItem__o *)0x0)
        break;
        if ((uint)(pSVar16->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pCVar6 = ((pSVar16->fields)._items)->m_Items[lVar20];
        if (((pCVar6 == (CourseRegistration_CourseItem_o *)0x0) ||
            (pPVar5 == (PlayerDataModel_o *)0x0)) ||
           (pCVar7 = (pPVar5->fields).courseData, pCVar7 == (CourseData_o *)0x0)) break;
        pUVar8 = (pCVar6->fields).studyingFlag;
        uVar18 = (uint7)(uVar17 >> 8);
        if ((pCVar6->fields).CourseId == (pCVar7->fields).CurStudyCourseId) {
          if (pUVar8 == (UnityEngine_GameObject_o *)0x0) break;
          lVar12 = CONCAT71(uVar18,1);
        }
        else {
          if (pUVar8 == (UnityEngine_GameObject_o *)0x0) break;
          lVar12 = (ulonglong)uVar18 << 8;
        }
        UnityEngine_GameObject__SetActive(pUVar8,lVar12);
        iVar1 = (pCVar6->fields).CourseId;
        if (iVar1 == 0x65) {
          pCVar7 = (pPVar5->fields).courseData;
          if (pCVar7 == (CourseData_o *)0x0) break;
          (pCVar6->fields).progressnum = (pCVar7->fields).DeliveryProgress;
          pCVar7 = (pPVar5->fields).courseData;
          if ((pCVar7 == (CourseData_o *)0x0) ||
             (pMVar9 = (pCVar6->fields).config, pMVar9 == (MajorConfig_o *)0x0)) break;
          pUVar21 = (pCVar6->fields).Progress;
          if ((pCVar7->fields).DeliveryProgress < (pMVar9->fields).ClassNum) {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar11 != (System_Object_array *)0x0) {
              if ((STR____2708ce0 != (Il2CppObject *)0x0) &&
                 (lVar12 = FUN_18011e180(STR____2708ce0,(((pSVar11->obj).klass)->_1).element_class),
                 lVar12 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pSVar11->m_Items[0] = STR____2708ce0;
              if (pLVar10 != (LanguageTools_o *)0x0) {
                pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
                pCVar7 = (pPVar5->fields).courseData;
                if (pCVar7 != (CourseData_o *)0x0) {
                  local_res18[0] = (pCVar7->fields).DeliveryProgress;
                  goto LAB_1806cea45;
                }
              }
            }
            break;
          }
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar11 == (System_Object_array *)0x0) break;
          if ((STR__________26de780 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR__________26de780,(((pSVar11->obj).klass)->_1).element_class
                                    ), lVar12 == 0)) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
LAB_1806cef67:
          pSVar11->m_Items[0] = STR__________26de780;
          if ((pLVar10 == (LanguageTools_o *)0x0) ||
             (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
             pUVar21 == (UnityEngine_UI_Text_o *)0x0)) break;
          (*(pUVar21->klass->vtable)._75_set_text.methodPtr)
                    (pUVar21,pSVar13,(pUVar21->klass->vtable)._75_set_text.method);
          uVar22 = _DAT_182366fc0;
          uVar23 = _UNK_182366fc4;
          uVar24 = _UNK_182366fc8;
          uVar25 = _UNK_182366fcc;
LAB_1806cefa9:
          pUVar21 = (pCVar6->fields).Progress;
          if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) break;
          local_58 = CONCAT44(uVar23,uVar22);
          uStack_50 = CONCAT44(uVar25,uVar24);
          (*(pUVar21->klass->vtable)._23_set_color.methodPtr)(pUVar21,&local_58);
        }
        else {
          if (iVar1 == 0x66) {
            pCVar7 = (pPVar5->fields).courseData;
            if (pCVar7 != (CourseData_o *)0x0) {
              (pCVar6->fields).progressnum = (pCVar7->fields).electricWelderProgress;
              pCVar7 = (pPVar5->fields).courseData;
              if ((pCVar7 != (CourseData_o *)0x0) &&
                 (pMVar9 = (pCVar6->fields).config, pMVar9 != (MajorConfig_o *)0x0)) {
                pUVar21 = (pCVar6->fields).Progress;
                if ((pCVar7->fields).electricWelderProgress < (pMVar9->fields).ClassNum) {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar11 != (System_Object_array *)0x0) {
                    if ((STR____2708ce0 != (Il2CppObject *)0x0) &&
                       (lVar12 = FUN_18011e180(STR____2708ce0,
                                               (((pSVar11->obj).klass)->_1).element_class),
                       lVar12 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)pSVar11->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    pSVar11->m_Items[0] = STR____2708ce0;
                    if (pLVar10 != (LanguageTools_o *)0x0) {
                      pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
                      pCVar7 = (pPVar5->fields).courseData;
                      if (pCVar7 != (CourseData_o *)0x0) {
                        local_res18[0] = (pCVar7->fields).electricWelderProgress;
LAB_1806cea45:
                        uVar14 = FUN_18011de60(int_TypeInfo,local_res18);
                        pMVar9 = (pCVar6->fields).config;
                        if (pMVar9 != (MajorConfig_o *)0x0) {
                          local_res18[0] = (pMVar9->fields).ClassNum;
                          uVar15 = FUN_18011de60(int_TypeInfo,local_res18);
                          uVar14 = System_String__Format
                                             (STR__0___1___2__27089e0,pSVar13,uVar14,uVar15,0);
                          if (pUVar21 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar21->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar21,uVar14,(pUVar21->klass->vtable)._75_set_text.method);
                            uVar22 = _DAT_182367030;
                            uVar23 = _UNK_182367034;
                            uVar24 = _UNK_182367038;
                            uVar25 = _UNK_18236703c;
                            goto LAB_1806cefa9;
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar11 != (System_Object_array *)0x0) {
                    if ((STR__________26de780 != (Il2CppObject *)0x0) &&
                       (lVar12 = FUN_18011e180(STR__________26de780,
                                               (((pSVar11->obj).klass)->_1).element_class),
                       lVar12 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)pSVar11->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    goto LAB_1806cef67;
                  }
                }
              }
            }
            break;
          }
          if (iVar1 == 0x67) {
            pCVar7 = (pPVar5->fields).courseData;
            if (pCVar7 != (CourseData_o *)0x0) {
              (pCVar6->fields).progressnum = (pCVar7->fields).AutoRepairmanProgress;
              pCVar7 = (pPVar5->fields).courseData;
              if ((pCVar7 != (CourseData_o *)0x0) &&
                 (pMVar9 = (pCVar6->fields).config, pMVar9 != (MajorConfig_o *)0x0)) {
                pUVar21 = (pCVar6->fields).Progress;
                if ((pCVar7->fields).AutoRepairmanProgress < (pMVar9->fields).ClassNum) {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar11 != (System_Object_array *)0x0) {
                    if ((STR____2708ce0 != (Il2CppObject *)0x0) &&
                       (lVar12 = FUN_18011e180(STR____2708ce0,
                                               (((pSVar11->obj).klass)->_1).element_class),
                       lVar12 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)pSVar11->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    pSVar11->m_Items[0] = STR____2708ce0;
                    if (pLVar10 != (LanguageTools_o *)0x0) {
                      pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
                      pCVar7 = (pPVar5->fields).courseData;
                      if (pCVar7 != (CourseData_o *)0x0) {
                        local_res18[0] = (pCVar7->fields).AutoRepairmanProgress;
                        goto LAB_1806cea45;
                      }
                    }
                  }
                }
                else {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar11 != (System_Object_array *)0x0) {
                    if ((STR__________26de780 != (Il2CppObject *)0x0) &&
                       (lVar12 = FUN_18011e180(STR__________26de780,
                                               (((pSVar11->obj).klass)->_1).element_class),
                       lVar12 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)pSVar11->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    goto LAB_1806cef67;
                  }
                }
              }
            }
            break;
          }
          if (iVar1 == 0x68) {
            pCVar7 = (pPVar5->fields).courseData;
            if (pCVar7 != (CourseData_o *)0x0) {
              (pCVar6->fields).progressnum = (pCVar7->fields).cookProgress;
              pCVar7 = (pPVar5->fields).courseData;
              if ((pCVar7 != (CourseData_o *)0x0) &&
                 (pMVar9 = (pCVar6->fields).config, pMVar9 != (MajorConfig_o *)0x0)) {
                pUVar21 = (pCVar6->fields).Progress;
                if ((pCVar7->fields).cookProgress < (pMVar9->fields).ClassNum) {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar11 != (System_Object_array *)0x0) {
                    if ((STR____2708ce0 != (Il2CppObject *)0x0) &&
                       (lVar12 = FUN_18011e180(STR____2708ce0,
                                               (((pSVar11->obj).klass)->_1).element_class),
                       lVar12 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)pSVar11->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    pSVar11->m_Items[0] = STR____2708ce0;
                    if (pLVar10 != (LanguageTools_o *)0x0) {
                      pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
                      pCVar7 = (pPVar5->fields).courseData;
                      if (pCVar7 != (CourseData_o *)0x0) {
                        local_res18[0] = (pCVar7->fields).cookProgress;
                        goto LAB_1806cea45;
                      }
                    }
                  }
                }
                else {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar11 != (System_Object_array *)0x0) {
                    if ((STR__________26de780 != (Il2CppObject *)0x0) &&
                       (lVar12 = FUN_18011e180(STR__________26de780,
                                               (((pSVar11->obj).klass)->_1).element_class),
                       lVar12 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)pSVar11->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    goto LAB_1806cef67;
                  }
                }
              }
            }
            break;
          }
        }
        uVar19 = uVar19 + 1;
        lVar20 = lVar20 + 1;
        uVar17 = (ulonglong)uVar19;
        pSVar16 = (__this->fields).courseList;
      } while (pSVar16 != (System_Collections_Generic_List_CourseRegistration_CourseItem__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CourseRegistration$$ShowPanel @ 1806cf120

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseRegistration__ShowPanel(CourseRegistration_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  CourseData_o *pCVar5;
  longlong lVar6;
  CourseRegistration_CourseItem_array *pCVar7;
  CourseRegistration_CourseItem_o *pCVar8;
  char cVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  UnityEngine_UI_Toggle_o *pUVar13;
  System_Collections_Generic_List_CourseRegistration_CourseItem__o *pSVar14;
  uint uVar15;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar15 = 0;
  if (DAT_1826c4116 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ed8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13edc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4116 = '\x01';
  }
  CourseRegistration__OnWillShowPanel(__this,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cda70 = pcVar10;
  }
  lVar11 = (*DAT_1826cda70)(__this);
  if (lVar11 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(lVar11,1);
    pSVar14 = (__this->fields).courseList;
    if (pSVar14 != (System_Collections_Generic_List_CourseRegistration_CourseItem__o *)0x0) {
      lVar11 = 0x20;
      do {
        if ((pSVar14->fields)._size <= (int)uVar15) {
          return;
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)
             ) || (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                  pPVar3 == (PlayerDataSystem_o *)0x0)) ||
           (((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
             (pCVar5 = (pPVar4->fields).courseData, pCVar5 == (CourseData_o *)0x0)) ||
            (pSVar14 == (System_Collections_Generic_List_CourseRegistration_CourseItem__o *)0x0))))
        break;
        if ((pCVar5->fields).CurStudyCourseId == -1) {
          if ((uint)(pSVar14->fields)._size <= uVar15) goto LAB_1806cf431;
          lVar6 = *(longlong *)((longlong)((pSVar14->fields)._items)->m_Items + lVar11 + -0x20);
          if ((lVar6 == 0) || (lVar6 = *(longlong *)(lVar6 + 0x18), lVar6 == 0)) break;
          cVar9 = UnityEngine_Behaviour__get_enabled(lVar6,0);
          if (cVar9 != '\0') {
            pSVar14 = (__this->fields).courseList;
            if (pSVar14 != (System_Collections_Generic_List_CourseRegistration_CourseItem__o *)0x0)
            {
              if ((uint)(pSVar14->fields)._size <= uVar15) goto LAB_1806cf431;
              pCVar8 = ((pSVar14->fields)._items)->m_Items[(int)uVar15];
              if (pCVar8 != (CourseRegistration_CourseItem_o *)0x0) {
                pUVar13 = (pCVar8->fields).to;
LAB_1806cf3d8:
                if (pUVar13 != (UnityEngine_UI_Toggle_o *)0x0) {
                  UnityEngine_UI_Toggle__Set(pUVar13,1,0,0);
                  pSVar14 = (__this->fields).courseList;
                  if (pSVar14 !=
                      (System_Collections_Generic_List_CourseRegistration_CourseItem__o *)0x0) {
                    if (uVar15 < (uint)(pSVar14->fields)._size) {
                      (__this->fields).curSelect = ((pSVar14->fields)._items)->m_Items[(int)uVar15];
                      return;
                    }
LAB_1806cf431:
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                }
              }
            }
            break;
          }
        }
        else {
          if ((uint)(pSVar14->fields)._size <= uVar15) goto LAB_1806cf431;
          lVar6 = *(longlong *)((longlong)((pSVar14->fields)._items)->m_Items + lVar11 + -0x20);
          if ((lVar6 == 0) || (lVar6 = *(longlong *)(lVar6 + 0x18), lVar6 == 0)) break;
          cVar9 = UnityEngine_Behaviour__get_enabled(lVar6,0);
          if (cVar9 != '\0') {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar2 = (pFVar1->fields).m_PlayerManager,
                  pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0
                 )) || ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
                        (pCVar5 = (pPVar4->fields).courseData, pCVar5 == (CourseData_o *)0x0)))) ||
               (pSVar14 = (__this->fields).courseList,
               pSVar14 == (System_Collections_Generic_List_CourseRegistration_CourseItem__o *)0x0))
            break;
            if ((uint)(pSVar14->fields)._size <= uVar15) goto LAB_1806cf431;
            pCVar7 = (pSVar14->fields)._items;
            lVar6 = *(longlong *)((longlong)pCVar7->m_Items + lVar11 + -0x20);
            if (lVar6 == 0) break;
            if ((pCVar5->fields).CurStudyCourseId == *(int *)(lVar6 + 0x48)) {
              pCVar8 = pCVar7->m_Items[(int)uVar15];
              if (pCVar8 != (CourseRegistration_CourseItem_o *)0x0) {
                pUVar13 = (pCVar8->fields).to;
                goto LAB_1806cf3d8;
              }
              break;
            }
          }
        }
        uVar15 = uVar15 + 1;
        lVar11 = lVar11 + 8;
        pSVar14 = (__this->fields).courseList;
      } while (pSVar14 != (System_Collections_Generic_List_CourseRegistration_CourseItem__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CourseRegistration$$.ctor @ 1806cf450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseRegistration___ctor(CourseRegistration_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CourseRegistration_CourseItem__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40fc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ef4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40fc = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_CourseRegistration_CourseItem__o *)
           FUN_18011e230(System_Collections_Generic_List<CourseRegistration_CourseItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<CourseRegistration_CourseItem>__ctor__);
  (__this->fields).courseList = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== CourseRegistration$$<Init>b__6_3 @ 1806cf4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseRegistration__<Init>b__6_3(CourseRegistration_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  CourseRegistration_CourseItem_o *pCVar6;
  MajorConfig_o *pMVar7;
  System_Object_array *objs;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  FrameWork_UIManager_o *__this_00;
  undefined4 local_res18 [2];
  
  if (DAT_1826c411e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13eec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c411e = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0)) {
    (pPVar5->fields).isAssessment = true;
    pCVar6 = (__this->fields).curSelect;
    if ((pCVar6 != (CourseRegistration_CourseItem_o *)0x0) &&
       (pMVar7 = (pCVar6->fields).config, pMVar7 != (MajorConfig_o *)0x0)) {
      iVar1 = (pMVar7->fields).ClassId;
      if (iVar1 == 0x65) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806cf868;
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res18[0] = 1;
        pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if (objs == (System_Object_array *)0x0) goto LAB_1806cf868;
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)objs->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
      }
      else if (iVar1 == 0x66) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806cf868;
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res18[0] = 3;
        pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if (objs == (System_Object_array *)0x0) goto LAB_1806cf868;
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)objs->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
      }
      else if (iVar1 == 0x67) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806cf868;
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res18[0] = 2;
        pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if (objs == (System_Object_array *)0x0) goto LAB_1806cf868;
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)objs->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
      }
      else {
        if (iVar1 != 0x68) {
          return;
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806cf868;
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res18[0] = 4;
        pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if (objs == (System_Object_array *)0x0) goto LAB_1806cf868;
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)objs->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
      }
      objs->m_Items[0] = pIVar8;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x40,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1806cf868:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CourseRegistration$$<Init>b__6_0 @ 1806cf8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseRegistration__<Init>b__6_0(CourseRegistration_o *__this,MethodInfo *method)

{
  FrameWork_PlayerManager_o *pFVar1;
  PlayerDataSystem_o *pPVar2;
  PlayerDataModel_o *pPVar3;
  CourseData_o *pCVar4;
  CourseRegistration_CourseItem_o *pCVar5;
  FrameWork_DataManager_o *__this_00;
  FrameWork_TaskManager_o *pFVar6;
  System_Collections_Generic_List_string__o *pSVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  TrainingSchool_o *__this_01;
  FrameWork_UIManager_o *pFVar9;
  char cVar10;
  int iVar11;
  MajorConfig_o *pMVar12;
  TransitionPanel_o *pTVar13;
  longlong *plVar14;
  LanguageTools_o *__this_02;
  System_Object_array *pSVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  longlong lVar18;
  FrameWork_GameManager_o *pFVar19;
  undefined8 uVar20;
  undefined4 local_res18 [2];
  
  if (DAT_1826c4141 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ee4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4141 = '\x01';
  }
  pFVar19 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar19 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar1 = (pFVar19->fields).m_PlayerManager, pFVar1 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar2 = (pFVar1->fields).GetPlayerDataSystem, pPVar2 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar3 = (pPVar2->fields).model, pPVar3 == (PlayerDataModel_o *)0x0 ||
      (pCVar4 = (pPVar3->fields).courseData, pCVar4 == (CourseData_o *)0x0)))) goto LAB_1806cfed8;
  iVar11 = (pCVar4->fields).CurStudyCourseId;
  if (iVar11 == -1) {
LAB_1806cf9a2:
    __this_00 = (pFVar19->fields).m_DataManager;
    if (__this_00 != (FrameWork_DataManager_o *)0x0) {
      pMVar12 = FrameWork_DataManager__GetMajorConfig(__this_00,iVar11,(MethodInfo *)0x0);
      if (pMVar12 != (MajorConfig_o *)0x0) {
        pFVar19 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar19 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar6 = (pFVar19->fields).m_TaskManager, pFVar6 == (FrameWork_TaskManager_o *)0x0)) ||
           (pSVar7 = (pFVar6->fields).holdtasklist,
           pSVar7 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1806cfed8;
        cVar10 = System_Collections_Generic_List<Node>__Contains(pSVar7,(pMVar12->fields).ClassTask)
        ;
        lVar16 = Method_System_Collections_Generic_List<string>_Remove__;
        if (cVar10 != '\0') {
          pFVar19 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar19 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar6 = (pFVar19->fields).m_TaskManager, pFVar6 == (FrameWork_TaskManager_o *)0x0))
             || (pSVar7 = (pFVar6->fields).holdtasklist,
                pSVar7 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1806cfed8;
          iVar11 = (*(code *)**(undefined8 **)
                               (*(longlong *)
                                 (*(longlong *)
                                   (Method_System_Collections_Generic_List<string>_Remove__ + 0x18)
                                 + 0xc0) + 0x110))(pSVar7,(pMVar12->fields).ClassTask);
          if (-1 < iVar11) {
            (*(code *)**(undefined8 **)(*(longlong *)(*(longlong *)(lVar16 + 0x18) + 0xc0) + 0x120))
                      (pSVar7,iVar11);
          }
        }
      }
      pFVar19 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar19 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar1 = (pFVar19->fields).m_PlayerManager, pFVar1 != (FrameWork_PlayerManager_o *)0x0))
         && ((pPVar2 = (pFVar1->fields).GetPlayerDataSystem, pPVar2 != (PlayerDataSystem_o *)0x0 &&
             (pPVar3 = (pPVar2->fields).model, pPVar3 != (PlayerDataModel_o *)0x0)))) {
        pSVar8 = (pPVar3->fields).alreadySianUpClassId;
        pCVar5 = (__this->fields).curSelect;
        if (((pCVar5 != (CourseRegistration_CourseItem_o *)0x0) &&
            (pMVar12 = (pCVar5->fields).config, pMVar12 != (MajorConfig_o *)0x0)) &&
           (pSVar8 != (System_Collections_Generic_List_int__o *)0x0)) {
          cVar10 = FUN_180002540(pSVar8,(pMVar12->fields).ClassId);
          if (cVar10 == '\0') {
            pFVar19 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar19 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar1 = (pFVar19->fields).m_PlayerManager,
                 pFVar1 == (FrameWork_PlayerManager_o *)0x0)) ||
                (pPVar2 = (pFVar1->fields).GetPlayerDataSystem, pPVar2 == (PlayerDataSystem_o *)0x0)
                ) || (pPVar3 = (pPVar2->fields).model, pPVar3 == (PlayerDataModel_o *)0x0))
            goto LAB_1806cfed8;
            pSVar8 = (pPVar3->fields).alreadySianUpClassId;
            pCVar5 = (__this->fields).curSelect;
            if (((pCVar5 == (CourseRegistration_CourseItem_o *)0x0) ||
                (pMVar12 = (pCVar5->fields).config, pMVar12 == (MajorConfig_o *)0x0)) ||
               (pSVar8 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1806cfed8;
            FUN_180003cf0(pSVar8,(pMVar12->fields).ClassId);
          }
          pFVar19 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar19 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar1 = (pFVar19->fields).m_PlayerManager,
              pFVar1 != (FrameWork_PlayerManager_o *)0x0)) &&
             ((pPVar2 = (pFVar1->fields).GetPlayerDataSystem, pPVar2 != (PlayerDataSystem_o *)0x0 &&
              (pPVar3 = (pPVar2->fields).model, pPVar3 != (PlayerDataModel_o *)0x0)))) {
            pCVar4 = (pPVar3->fields).courseData;
            pCVar5 = (__this->fields).curSelect;
            if (((pCVar5 != (CourseRegistration_CourseItem_o *)0x0) &&
                (pMVar12 = (pCVar5->fields).config, pMVar12 != (MajorConfig_o *)0x0)) &&
               (pCVar4 != (CourseData_o *)0x0)) {
              (pCVar4->fields).CurStudyCourseId = (pMVar12->fields).ClassId;
              pFVar19 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar19 != (FrameWork_GameManager_o *)0x0) {
                pFVar6 = (pFVar19->fields).m_TaskManager;
                pCVar5 = (__this->fields).curSelect;
                if (((pCVar5 != (CourseRegistration_CourseItem_o *)0x0) &&
                    (pMVar12 = (pCVar5->fields).config, pMVar12 != (MajorConfig_o *)0x0)) &&
                   (pFVar6 != (FrameWork_TaskManager_o *)0x0)) {
                  FrameWork_TaskManager__AddTaskToList
                            (pFVar6,(pMVar12->fields).ClassTask,(MethodInfo *)0x0);
                  __this_01 = (__this->fields).school;
                  if (__this_01 != (TrainingSchool_o *)0x0) {
                    TrainingSchool__AttenClass(__this_01,(MethodInfo *)0x0);
                    pFVar19 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar19 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar9 = (pFVar19->fields).m_UIManager,
                       pFVar9 != (FrameWork_UIManager_o *)0x0)) {
                      pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                          (pFVar9,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__
                                          );
                      plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar15 != (System_Object_array *)0x0) {
                        if ((STR______26deb60 != (Il2CppObject *)0x0) &&
                           (lVar16 = FUN_18011e180(STR______26deb60,
                                                   (((pSVar15->obj).klass)->_1).element_class),
                           lVar16 == 0)) {
                          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar20,0);
                        }
                        if ((int)pSVar15->max_length == 0) {
                          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar20,0);
                        }
                        pSVar15->m_Items[0] = STR______26deb60;
                        if ((__this_02 != (LanguageTools_o *)0x0) &&
                           (pSVar17 = LanguageTools__GetLanguage
                                                (__this_02,pSVar15,(MethodInfo *)0x0),
                           plVar14 != (longlong *)0x0)) {
                          if ((pSVar17 != (System_String_o *)0x0) &&
                             (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar14 + 0x40)),
                             lVar16 == 0)) {
                            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar20,0);
                          }
                          if ((int)plVar14[3] == 0) {
                            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar20,0);
                          }
                          plVar14[4] = (longlong)pSVar17;
                          local_res18[0] = 1;
                          lVar16 = FUN_18011de60(int_TypeInfo,local_res18);
                          if ((lVar16 != 0) &&
                             (lVar18 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar14 + 0x40)),
                             lVar18 == 0)) {
                            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar20,0);
                          }
                          if (*(uint *)(plVar14 + 3) < 2) {
                            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar20,0);
                          }
                          plVar14[5] = lVar16;
                          if (pTVar13 != (TransitionPanel_o *)0x0) {
                            (*(pTVar13->klass->vtable)._10_ShowPanel.methodPtr)
                                      (pTVar13,plVar14,(pTVar13->klass->vtable)._10_ShowPanel.method
                                      );
                            pFVar19 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((((pFVar19 != (FrameWork_GameManager_o *)0x0) &&
                                 (pFVar1 = (pFVar19->fields).m_PlayerManager,
                                 pFVar1 != (FrameWork_PlayerManager_o *)0x0)) &&
                                (pPVar2 = (pFVar1->fields).GetPlayerDataSystem,
                                pPVar2 != (PlayerDataSystem_o *)0x0)) &&
                               (pPVar3 = (pPVar2->fields).model, pPVar3 != (PlayerDataModel_o *)0x0)
                               ) {
                              pCVar4 = (pPVar3->fields).courseData;
                              pCVar5 = (__this->fields).curSelect;
                              if (((pCVar5 != (CourseRegistration_CourseItem_o *)0x0) &&
                                  (pMVar12 = (pCVar5->fields).config,
                                  pMVar12 != (MajorConfig_o *)0x0)) &&
                                 (pCVar4 != (CourseData_o *)0x0)) {
                                (pCVar4->fields).CurStudyCourseId = (pMVar12->fields).ClassId;
                                (__this->fields).curSelect = (CourseRegistration_CourseItem_o *)0x0;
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
            }
          }
        }
      }
    }
  }
  else {
    pCVar5 = (__this->fields).curSelect;
    if (pCVar5 == (CourseRegistration_CourseItem_o *)0x0) {
      (pCVar4->fields).CurStudyCourseId = 0;
      pFVar19 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar19 == (FrameWork_GameManager_o *)0x0) goto LAB_1806cfed8;
    }
    else {
      pMVar12 = (pCVar5->fields).config;
      if (pMVar12 == (MajorConfig_o *)0x0) goto LAB_1806cfed8;
      if ((pMVar12->fields).ClassId != iVar11) goto LAB_1806cf9a2;
    }
    pFVar9 = (pFVar19->fields).m_UIManager;
    pSVar15 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar9 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(pFVar9,7,false,pSVar15,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806cfed8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CourseRegistration.<>c$$.cctor @ 1806cff30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseRegistration_<>c___cctor(MethodInfo *method)

{
  CourseRegistration___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40bf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53220 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53224 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40bf = '\x01';
  }
  pCVar1 = (CourseRegistration___c_o *)FUN_18011e230(CourseRegistration_<>c_TypeInfo);
  CourseRegistration_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== CourseRegistration.<>c$$<Init>b__6_1 @ 1806cffb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CourseRegistration_<>c__<Init>b__6_1(CourseRegistration___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c4153 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4153 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


