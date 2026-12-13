// ==== bikeSharingPanel$$OnWillShowPanel @ 1802ef9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void bikeSharingPanel__OnWillShowPanel(bikeSharingPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).map;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    pUVar1 = (__this->fields).loading;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      (__this->fields).isBike = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== bikeSharingPanel$$ShowPanel @ 1802efab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void bikeSharingPanel__ShowPanel(bikeSharingPanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001802efb18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar2,1);
  return;
}


// ==== bikeSharingPanel$$ProcessVec @ 1802efb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void bikeSharingPanel__ProcessVec
               (bikeSharingPanel_o *__this,UnityEngine_Vector3_o *targetpos,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  undefined8 *puVar5;
  Il2CppClass *pIVar6;
  System_Object_array *objs;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  Il2CppObject *pIVar12;
  undefined8 uVar13;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c0b39 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d848 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d84c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b39 = '\x01';
  }
  pIVar6 = (Il2CppClass *)FUN_18011e230(bikeSharingPanel_<>c__DisplayClass6_0_TypeInfo);
  if (pIVar6 != (Il2CppClass *)0x0) {
    (pIVar6->_1).name = (char *)__this;
    (pIVar6->_1).namespaze = *(char **)&targetpos->fields;
    *(float *)&(pIVar6->_1).byval_arg.data = (targetpos->fields).z;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
      pfVar1 = &(pPVar4->fields)._money;
      if (*pfVar1 <= DAT_18236609c && DAT_18236609c != *pfVar1) {
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar8 != (System_Object_array *)0x0) {
          if ((STR_______2__2704798 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(STR_______2__2704798,(((pSVar8->obj).klass)->_1).element_class),
             lVar9 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)pSVar8->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pSVar8->m_Items[0] = STR_______2__2704798;
          if (pLVar7 != (LanguageTools_o *)0x0) {
            pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
            pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar8 != (System_Object_array *)0x0) {
              if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(STR________2706ae8,(((pSVar8->obj).klass)->_1).element_class
                                       ), lVar9 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((int)pSVar8->max_length == 0) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              pSVar8->m_Items[0] = STR________2706ae8;
              if (pLVar7 != (LanguageTools_o *)0x0) {
                pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
                pIVar12 = (Il2CppObject *)
                          System_String__Concat
                                    (pSVar10,STR___color_red__2706870,pSVar11,STR____color__2705468,
                                     0);
                if (objs != (System_Object_array *)0x0) {
                  if ((pIVar12 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(pIVar12,(((objs->obj).klass)->_1).element_class),
                     lVar9 == 0)) {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  if ((int)objs->max_length == 0) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  objs->m_Items[0] = pIVar12;
                  if (__this_00 != (FrameWork_UIManager_o *)0x0) goto LAB_1802efe1d;
                }
              }
            }
          }
        }
      }
      else {
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar8 != (System_Object_array *)0x0) {
          if ((STR_______2__2704798 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(STR_______2__2704798,(((pSVar8->obj).klass)->_1).element_class),
             lVar9 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)pSVar8->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pSVar8->m_Items[0] = STR_______2__2704798;
          if (pLVar7 != (LanguageTools_o *)0x0) {
            pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
            pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar8 != (System_Object_array *)0x0) {
              if ((STR______2704448 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(STR______2704448,(((pSVar8->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((int)pSVar8->max_length == 0) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              pSVar8->m_Items[0] = STR______2704448;
              if (pLVar7 != (LanguageTools_o *)0x0) {
                pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
                pIVar12 = (Il2CppObject *)
                          System_String__Concat(pSVar10,STR___2705410,pSVar11,STR___2703fb8,0);
                if (objs != (System_Object_array *)0x0) {
                  if ((pIVar12 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(pIVar12,(((objs->obj).klass)->_1).element_class),
                     lVar9 == 0)) {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  if ((int)objs->max_length == 0) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  objs->m_Items[0] = pIVar12;
                  pIVar12 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar5 = Method_bikeSharingPanel_<>c__DisplayClass6_0_<ProcessVec>b__0__;
                  pIVar12[1].klass =
                       (Il2CppClass *)
                       *Method_bikeSharingPanel_<>c__DisplayClass6_0_<ProcessVec>b__0__;
                  pIVar12[2].monitor = puVar5;
                  pIVar12[2].klass = pIVar6;
                  lVar9 = FUN_18011e180(pIVar12,(((objs->obj).klass)->_1).element_class);
                  if (lVar9 == 0) {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  if ((uint)objs->max_length < 2) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  objs->m_Items[1] = pIVar12;
                  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
LAB_1802efe1d:
                    FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== bikeSharingPanel.<>c__DisplayClass6_0$$<ProcessVec>b__0 @ 1802f00c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void bikeSharingPanel_<>c__DisplayClass6_0__<ProcessVec>b__0
               (bikeSharingPanel___c__DisplayClass6_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  bikeSharingPanel_o *pbVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_02;
  FrameWork_CoroutineManager_o *__this_03;
  intptr_t *piVar5;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  longlong lVar7;
  code *pcVar8;
  System_Action_o *pCallback;
  undefined8 uVar9;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0ba8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52abc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ba8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__ExitStallTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res18[0] = 0;
      pIVar6 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pParam->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pParam->m_Items[0] = pIVar6;
        if ((STR__2_2704590 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR__2_2704590,(((pParam->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((uint)pParam->max_length < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pParam->m_Items[1] = STR__2_2704590;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbb9,pParam,(MethodInfo *)0x0);
          pbVar2 = (__this->fields).__4__this;
          if ((pbVar2 != (bikeSharingPanel_o *)0x0) &&
             (pUVar3 = (pbVar2->fields).map, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar8 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826ccce0 = pcVar8;
            }
            (*DAT_1826ccce0)(pUVar3,0);
            pbVar2 = (__this->fields).__4__this;
            if ((pbVar2 != (bikeSharingPanel_o *)0x0) &&
               (pUVar3 = (pbVar2->fields).loading, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar8 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ccce0 = pcVar8;
              }
              (*DAT_1826ccce0)(pUVar3);
              pbVar2 = (__this->fields).__4__this;
              if (pbVar2 != (bikeSharingPanel_o *)0x0) {
                (pbVar2->fields).isBike = true;
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                  (pFVar1->fields).isCheckDistance = false;
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                    pFVar4 = (pFVar1->fields).m_PlayerManager;
                    __this_02 = (pFVar1->fields).m_AudioManager;
                    if ((((__this_02 != (FrameWork_AudioManager_o *)0x0) &&
                         (FrameWork_AudioManager__set_EnvirSwitch(__this_02,false,(MethodInfo *)0x0)
                         , pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                        (pUVar3 = (pFVar4->fields).PlayerPrefab,
                        pUVar3 != (UnityEngine_GameObject_o *)0x0)) &&
                       (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                          (pUVar3,
                                           Method_UnityEngine_GameObject_GetComponent<CharacterController>__
                                          ), lVar7 != 0)) {
                      if (DAT_1826d31b0 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826d31b0 = pcVar8;
                      }
                      (*DAT_1826d31b0)(lVar7,0);
                      pUVar3 = (pFVar4->fields).PlayerPrefab;
                      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar8 == (code *)0x0) {
                            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cbf40 = pcVar8;
                        }
                        lVar7 = (*DAT_1826cbf40)(pUVar3);
                        if (lVar7 != 0) {
                          local_28._0_4_ = (__this->fields).targetpos.fields.x;
                          local_28._4_4_ = (__this->fields).targetpos.fields.y;
                          local_20 = CONCAT44(local_20._4_4_,(__this->fields).targetpos.fields.z);
                          if (DAT_1826ca9c0 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar8 == (code *)0x0) {
                              uVar9 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar9,0);
                            }
                            DAT_1826ca9c0 = pcVar8;
                          }
                          (*DAT_1826ca9c0)(lVar7,&local_28);
                          pUVar3 = (pFVar4->fields).PlayerPrefab;
                          if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
                             (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                                (pUVar3,
                                                 Method_UnityEngine_GameObject_GetComponent<CharacterController>__
                                                ), lVar7 != 0)) {
                            if (DAT_1826d31b0 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                              if (pcVar8 == (code *)0x0) {
                                uVar9 = FUN_180116240(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar9,0);
                              }
                              DAT_1826d31b0 = pcVar8;
                            }
                            (*DAT_1826d31b0)(lVar7,1);
                            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                              __this_03 = (pFVar1->fields).m_CoroutineManager;
                              pCallback = (__this->fields).__9__1;
                              if (pCallback == (System_Action_o *)0x0) {
                                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo)
                                ;
                                piVar5 = 
                                Method_bikeSharingPanel_<>c__DisplayClass6_0_<ProcessVec>b__1__;
                                (pCallback->fields).super.super.method_ptr =
                                     *
                                     Method_bikeSharingPanel_<>c__DisplayClass6_0_<ProcessVec>b__1__
                                ;
                                (pCallback->fields).super.super.method = (intptr_t)piVar5;
                                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                                (__this->fields).__9__1 = pCallback;
                              }
                              if (__this_03 != (FrameWork_CoroutineManager_o *)0x0) {
                                FrameWork_CoroutineManager__CallDelay
                                          (__this_03,DAT_182366380,pCallback,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== bikeSharingPanel.<>c__DisplayClass6_0$$<ProcessVec>b__1 @ 1802f05b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void bikeSharingPanel_<>c__DisplayClass6_0__<ProcessVec>b__1
               (bikeSharingPanel___c__DisplayClass6_0_o *__this,MethodInfo *method)

{
  int iVar1;
  bikeSharingPanel_o *pbVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_UIManager_o *pFVar5;
  PlayerDataSystem_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  int32_t iVar6;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  TakeOutGamePanel_o *__this_03;
  undefined8 uVar10;
  int local_res8 [2];
  
  if (DAT_1826c0aec == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ac0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ac4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0aec = '\x01';
  }
  pbVar2 = (__this->fields).__4__this;
  if (pbVar2 != (bikeSharingPanel_o *)0x0) {
    (pbVar2->fields).isBike = false;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__set_EnvirSwitch(__this_00,true,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        (pFVar3->fields).isCheckDistance = true;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
        {
          pFVar5 = (pFVar3->fields).m_UIManager;
          if ((pFVar4->fields)._istakeoutstate == false) {
            if (pFVar5 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ExitPanel(pFVar5,0x51,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (__this_01 = (pFVar4->fields).GetPlayerDataSystem,
                 __this_01 != (PlayerDataSystem_o *)0x0)) {
                iVar6 = PlayerDataSystem__GetAbilityValue(__this_01,0x3fc,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                  __this_02 = (pFVar3->fields).m_MessageManager;
                  pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  local_res8[0] = 0x14 - (int)((float)(iVar6 * 0x14) * DAT_182365d18);
                  pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                  if (pSVar7 != (System_Object_array *)0x0) {
                    if (pIVar8 != (Il2CppObject *)0x0) {
                      lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class);
                      if (lVar9 == 0) {
                        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar10,0);
                      }
                    }
                    if ((int)pSVar7->max_length == 0) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    pSVar7->m_Items[0] = pIVar8;
                    if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                      FrameWork_MessageManager__DelayDispatchMessage
                                (__this_02,0xbbd,pSVar7,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
          else if (pFVar5 != (FrameWork_UIManager_o *)0x0) {
            __this_03 = (TakeOutGamePanel_o *)
                        FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (pFVar5,0x72,
                                   Method_FrameWork_UIManager_GetPanel<TakeOutGamePanel>__);
            if (__this_03 != (TakeOutGamePanel_o *)0x0) {
              iVar1 = (__this_03->fields)._coundtime;
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar4 = (pFVar3->fields).m_PlayerManager,
                 pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                iVar6 = FrameWork_PlayerManager__get_physiqueLevel(pFVar4,(MethodInfo *)0x0);
                TakeOutGamePanel__set_coundTime
                          (__this_03,iVar1 + (iVar6 + -0xb) * 2,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                  pFVar5 = (pFVar3->fields).m_UIManager;
                  pSVar7 = (System_Object_array *)
                           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                     (Method_System_Array_Empty<object>__);
                  if (pFVar5 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowPanel(pFVar5,0x72,false,pSVar7,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


