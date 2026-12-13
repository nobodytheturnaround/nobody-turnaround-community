// ==== TriggerNode$$OnTriggerEnter @ 18042af50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNode__OnTriggerEnter
               (TriggerNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  StallBirthData_o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_TaskManager_o *pFVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  System_Object_array *pSVar12;
  Il2CppObject *pIVar13;
  undefined8 uVar14;
  System_Collections_Generic_List_string__o *pSVar15;
  uint uVar16;
  undefined1 local_res8 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3079 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d484 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3079 = '\x01';
  }
  if (((__this->fields).isTriggerAnim == false) &&
     (pSVar1 = (__this->fields).stalldata, pSVar1 != (StallBirthData_o *)0x0)) {
    pUVar2 = (pSVar1->fields).stall;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Equality(pUVar2,0,0);
    if (cVar8 == '\0') {
      pSVar1 = (__this->fields).stalldata;
      if (pSVar1 == (StallBirthData_o *)0x0) {
LAB_18042b397:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar2 = (pSVar1->fields).stall;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar8 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
      if (cVar8 != '\0') {
        pSVar1 = (__this->fields).stalldata;
        if (pSVar1 == (StallBirthData_o *)0x0) goto LAB_18042b397;
        (__this->fields).triggerNpc = (pSVar1->fields).stall;
      }
      pUVar2 = (__this->fields).triggerNpc;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar8 = UnityEngine_Object__op_Equality(pUVar2,0,0);
      if (cVar8 == '\0') {
        pUVar2 = (__this->fields).animPrefab;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar8 = UnityEngine_Object__op_Equality(pUVar2,0,0);
        if (cVar8 == '\0') {
          pUVar2 = (__this->fields).triggerNpc;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            cVar8 = UnityEngine_GameObject__get_activeSelf(pUVar2,0);
            if (cVar8 == '\0') {
              return;
            }
            if ((other != (UnityEngine_Collider_o *)0x0) &&
               (lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                   (other,0), lVar11 != 0)) {
              iVar9 = UnityEngine_GameObject__get_layer(lVar11,0);
              iVar10 = UnityEngine_LayerMask__NameToLayer(STR_Player_27067b8,0);
              if (iVar9 != iVar10) {
                return;
              }
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar4 = (pFVar3->fields).m_PlayerManager,
                 pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                if ((pFVar4->fields)._ismovingfurniture != false) {
                  return;
                }
                if ((pFVar4->fields)._istakeoutstate != false) {
                  return;
                }
                if ((pFVar4->fields)._isvolunteer != false) {
                  return;
                }
                pSVar15 = (__this->fields).taskcondition;
                if ((pSVar15 == (System_Collections_Generic_List_string__o *)0x0) ||
                   ((pSVar15->fields)._size < 1)) {
LAB_18042b23d:
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                    __this_00 = (pFVar3->fields).m_MessageManager;
                    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    local_res8[0] = 0;
                    pIVar13 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
                    if (pSVar12 != (System_Object_array *)0x0) {
                      if ((pIVar13 != (Il2CppObject *)0x0) &&
                         (lVar11 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class)
                         , lVar11 == 0)) {
                        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      if ((int)pSVar12->max_length == 0) {
                        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      pSVar12->m_Items[0] = pIVar13;
                      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                        FrameWork_MessageManager__DelayDispatchMessage
                                  (__this_00,0x138a,pSVar12,(MethodInfo *)0x0);
                        (__this->fields).isTriggerAnim = true;
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                          __this_01 = (pFVar3->fields).m_UIManager;
                          pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          pIVar13 = (Il2CppObject *)
                                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar7 = Method_TriggerNode_<OnTriggerEnter>b__18_0__;
                          pIVar13[1].klass =
                               (Il2CppClass *)*Method_TriggerNode_<OnTriggerEnter>b__18_0__;
                          pIVar13[2].monitor = puVar7;
                          pIVar13[2].klass = (Il2CppClass *)__this;
                          if (pSVar12 != (System_Object_array *)0x0) {
                            lVar11 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).
                                                           element_class);
                            if (lVar11 == 0) {
                              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            if ((int)pSVar12->max_length == 0) {
                              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            pSVar12->m_Items[0] = pIVar13;
                            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                              FrameWork_UIManager__ShowTopUI
                                        (__this_01,0x19,false,pSVar12,(MethodInfo *)0x0);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  uVar16 = 0;
                  lVar11 = 0x20;
                  do {
                    if ((pSVar15->fields)._size <= (int)uVar16) goto LAB_18042b23d;
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar5 = (pFVar3->fields).m_TaskManager,
                        pFVar5 == (FrameWork_TaskManager_o *)0x0)) ||
                       (pSVar6 = (pFVar5->fields).holdtasklist,
                       pSVar15 == (System_Collections_Generic_List_string__o *)0x0)) break;
                    if ((uint)(pSVar15->fields)._size <= uVar16) {
                    /* WARNING: Subroutine does not return */
                      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    }
                    if (pSVar6 == (System_Collections_Generic_List_string__o *)0x0) break;
                    cVar8 = System_Collections_Generic_List<Node>__Contains
                                      (pSVar6,*(undefined8 *)
                                               ((longlong)((pSVar15->fields)._items)->m_Items +
                                               lVar11 + -0x20),
                                       Method_System_Collections_Generic_List<string>_Contains__);
                    if (cVar8 == '\0') {
                      return;
                    }
                    uVar16 = uVar16 + 1;
                    lVar11 = lVar11 + 8;
                    pSVar15 = (__this->fields).taskcondition;
                  } while (pSVar15 != (System_Collections_Generic_List_string__o *)0x0);
                }
              }
            }
          }
          goto LAB_18042b397;
        }
      }
    }
  }
  return;
}


// ==== TriggerNode$$StroyOver @ 18042b3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNode__StroyOver(TriggerNode_o *__this,UnityEngine_GameObject_o *go,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  Il2CppClass *pIVar3;
  System_Object_array *objs;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826c3059 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d494 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3059 = '\x01';
  }
  pIVar3 = (Il2CppClass *)FUN_18011e230(TriggerNode_<>c__DisplayClass19_0_TypeInfo);
  if (pIVar3 != (Il2CppClass *)0x0) {
    (pIVar3->_1).name = (char *)go;
    (pIVar3->_1).namespaze = (char *)__this;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar4 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar2 = Method_TriggerNode_<>c__DisplayClass19_0_<StroyOver>b__0__;
      pIVar4[1].klass = (Il2CppClass *)*Method_TriggerNode_<>c__DisplayClass19_0_<StroyOver>b__0__;
      pIVar4[2].monitor = puVar2;
      pIVar4[2].klass = pIVar3;
      if (objs != (System_Object_array *)0x0) {
        lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class);
        if (lVar5 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = pIVar4;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowTopUI(__this_00,0x19,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerNode$$ParseDialogEvent @ 18042b550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNode__ParseDialogEvent
               (TriggerNode_o *__this,DialogEventModel_o *model,MethodInfo *method)

{
  System_String_o *pSVar1;
  FrameWork_TaskManager_o *pFVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  char cVar5;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  FrameWork_MessageManager_o *__this_00;
  int32_t pMsgID;
  int32_t local_res10 [2];
  
  if (DAT_1826c310c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d48c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c310c = '\x01';
  }
  if (model == (DialogEventModel_o *)0x0) goto LAB_18042b951;
  switch((model->fields).DialogEvent) {
  case 3:
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18042b951;
    __this_00 = (pFVar4->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10[0] = (model->fields).playerattributes;
    pIVar6 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res10);
    if (pParam == (System_Object_array *)0x0) goto LAB_18042b951;
    if ((pIVar6 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class), lVar7 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pParam->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pParam->m_Items[0] = pIVar6;
    pSVar1 = (model->fields).Args;
    if ((pSVar1 != (System_String_o *)0x0) &&
       (lVar7 = FUN_18011e180(pSVar1,(((pParam->obj).klass)->_1).element_class), lVar7 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((uint)pParam->max_length < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pParam->m_Items[1] = (Il2CppObject *)pSVar1;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_18042b951;
    pMsgID = 0xbb9;
    break;
  default:
    goto switchD_18042b5e6_caseD_4;
  case 5:
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar4->fields).m_TaskManager, pFVar2 != (FrameWork_TaskManager_o *)0x0)) {
      FrameWork_TaskManager__AddTaskToList(pFVar2,(model->fields).Args,(MethodInfo *)0x0);
      return;
    }
    goto LAB_18042b951;
  case 6:
    pSVar1 = (model->fields).Args;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar4->fields).m_TaskManager, pFVar2 != (FrameWork_TaskManager_o *)0x0)) &&
       (pSVar3 = (pFVar2->fields).holdtasklist,
       pSVar3 != (System_Collections_Generic_List_string__o *)0x0)) {
      cVar5 = System_Collections_Generic_List<Node>__Contains
                        (pSVar3,pSVar1,Method_System_Collections_Generic_List<string>_Contains__);
      if (cVar5 == '\0') {
        pIVar6 = (Il2CppObject *)System_String__Concat(STR___________id___2732ec0,pSVar1,0);
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(pIVar6,(MethodInfo *)0x0);
        return;
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar4->fields).m_TaskManager, pFVar2 != (FrameWork_TaskManager_o *)0x0)) &&
         (pSVar3 = (pFVar2->fields).holdtasklist,
         pSVar3 != (System_Collections_Generic_List_string__o *)0x0)) {
        FUN_18000aca0(pSVar3,pSVar1);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar4->fields).m_TaskManager, pFVar2 != (FrameWork_TaskManager_o *)0x0)) {
          FrameWork_TaskManager__AddCompleteTaskToList(pFVar2,pSVar1,1,false,(MethodInfo *)0x0);
          return;
        }
      }
    }
LAB_18042b951:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  case 8:
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18042b951;
    __this_00 = (pFVar4->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = (model->fields).debuff;
    pIVar6 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res10);
    if (pParam == (System_Object_array *)0x0) goto LAB_18042b951;
    if ((pIVar6 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class), lVar7 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pParam->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pParam->m_Items[0] = pIVar6;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_18042b951;
    pMsgID = 0xbbb;
    break;
  case 9:
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18042b951;
    __this_00 = (pFVar4->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = (model->fields).debuff;
    pIVar6 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res10);
    if (pParam == (System_Object_array *)0x0) goto LAB_18042b951;
    if ((pIVar6 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class), lVar7 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pParam->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pParam->m_Items[0] = pIVar6;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_18042b951;
    pMsgID = 0xbbc;
  }
  FrameWork_MessageManager__DelayDispatchMessage(__this_00,pMsgID,pParam,(MethodInfo *)0x0);
switchD_18042b5e6_caseD_4:
  return;
}


// ==== TriggerNode$$CheckDialogTriggerCondition @ 18042b9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TriggerNode__CheckDialogTriggerCondition
               (TriggerNode_o *__this,System_Collections_Generic_List_BirthConInfo__o *births,
               MethodInfo *method)

{
  bool bVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30b2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d47c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30b2 = '\x01';
  }
  if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar1 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
  return bVar1;
}


// ==== TriggerNode$$.ctor @ 18042ba80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNode___ctor(TriggerNode_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  System_Collections_Generic_List_DialogEventModel__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3111 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3111 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).taskcondition = pSVar1;
  pSVar2 = (System_Collections_Generic_List_DialogEventModel__o *)
           FUN_18011e230(System_Collections_Generic_List<DialogEventModel>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<DialogEventModel>__ctor__);
  (__this->fields).dialogEventModels = pSVar2;
  (__this->fields).isTransition = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== TriggerNode$$<OnTriggerEnter>b__18_0 @ 18042bb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNode__<OnTriggerEnter>b__18_0(TriggerNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_CameraManager_o *pFVar3;
  FMColor_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_PlayerManager_o *__this_01;
  UnityEngine_AudioClip_o *pUVar6;
  NPCConf_o *pNVar7;
  intptr_t *piVar8;
  char cVar9;
  Il2CppObject *pIVar10;
  System_Object_array *objs;
  Il2CppClass *pIVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  System_Action_o *pSVar15;
  FrameWork_CoroutineManager_o *pFVar16;
  float fVar17;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c308b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d49c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c308b = '\x01';
  }
  pIVar10 = (Il2CppObject *)FUN_18011e230(TriggerNode_<>c__DisplayClass18_0_TypeInfo);
  if (pIVar10 != (Il2CppObject *)0x0) {
    pIVar10[1].monitor = __this;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x18,false,objs,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).animPrefab;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar11 = (Il2CppClass *)
                  UnityEngine_Object__Instantiate<object>
                            (pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
        pIVar10[1].klass = pIVar11;
        if (pIVar11 != (Il2CppClass *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar12 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cbf40 = pcVar12;
          }
          lVar13 = (*DAT_1826cbf40)(pIVar11);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar12 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cdc30 = pcVar12;
          }
          uVar14 = (*DAT_1826cdc30)(__this);
          if (lVar13 != 0) {
            if (DAT_1826cb658 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240(
                                      "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cb658 = pcVar12;
            }
            (*DAT_1826cb658)(lVar13,uVar14,1);
            pIVar11 = pIVar10[1].klass;
            if (pIVar11 != (Il2CppClass *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar12 == (code *)0x0) {
                  uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826cbf40 = pcVar12;
              }
              lVar13 = (*DAT_1826cbf40)(pIVar11);
              if (lVar13 != 0) {
                local_38._0_4_ = (__this->fields).childpos.fields.x;
                local_38._4_4_ = (__this->fields).childpos.fields.y;
                local_30 = CONCAT44(local_30._4_4_,(__this->fields).childpos.fields.z);
                if (DAT_1826ca9c0 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar12 == (code *)0x0) {
                    uVar14 = FUN_180116240(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826ca9c0 = pcVar12;
                }
                (*DAT_1826ca9c0)(lVar13,&local_38);
                pIVar11 = pIVar10[1].klass;
                if (pIVar11 != (Il2CppClass *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar12 == (code *)0x0) {
                      uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cbf40 = pcVar12;
                  }
                  lVar13 = (*DAT_1826cbf40)(pIVar11);
                  if ((lVar13 != 0) &&
                     (lVar13 = UnityEngine_Transform__Find(lVar13,STR_Main_Camera_2731cb0,0),
                     lVar13 != 0)) {
                    lVar13 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar13,Method_UnityEngine_Component_GetComponent<FMColor>__)
                    ;
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                       (((pFVar3 = (pFVar1->fields).m_CameraManager,
                         pFVar3 != (FrameWork_CameraManager_o *)0x0 &&
                         (pFVar4 = (pFVar3->fields).FM, pFVar4 != (FMColor_o *)0x0)) &&
                        (lVar13 != 0)))) {
                      *(int32_t *)(lVar13 + 0x3c) = (pFVar4->fields).LutMode;
                      pUVar2 = (__this->fields).triggerNpc;
                      if ((__this->fields).isDestroyNPC == false) {
                        if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18042c13c;
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar12 == (code *)0x0) {
                            uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar14,0);
                          }
                          DAT_1826ccce0 = pcVar12;
                        }
                        (*DAT_1826ccce0)(pUVar2);
                      }
                      else {
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        UnityEngine_Object__Destroy(pUVar2);
                        (__this->fields).triggerNpc = (UnityEngine_GameObject_o *)0x0;
                      }
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                          (pFVar3 = (pFVar1->fields).m_CameraManager,
                          pFVar3 != (FrameWork_CameraManager_o *)0x0)) &&
                         (pUVar5 = (pFVar3->fields).MainCamera,
                         pUVar5 != (UnityEngine_Camera_o *)0x0)) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar12 == (code *)0x0) {
                            uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar14,0);
                          }
                          DAT_1826cda70 = pcVar12;
                        }
                        lVar13 = (*DAT_1826cda70)(pUVar5);
                        if (lVar13 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar12 == (code *)0x0) {
                              uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826ccce0 = pcVar12;
                          }
                          (*DAT_1826ccce0)(lVar13);
                          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                             (__this_01 = (pFVar1->fields).m_PlayerManager,
                             __this_01 != (FrameWork_PlayerManager_o *)0x0)) {
                            FrameWork_PlayerManager__SetDisAble(__this_01,false,(MethodInfo *)0x0);
                            pUVar6 = (__this->fields).clip;
                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            cVar9 = UnityEngine_Object__op_Inequality(pUVar6,0,0);
                            if (cVar9 != '\0') {
                              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18042c13c;
                              pFVar16 = (pFVar1->fields).m_CoroutineManager;
                              fVar17 = (__this->fields).clipdelaytime;
                              pSVar15 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                              piVar8 = Method_TriggerNode_<OnTriggerEnter>b__18_1__;
                              (pSVar15->fields).super.super.method_ptr =
                                   *Method_TriggerNode_<OnTriggerEnter>b__18_1__;
                              (pSVar15->fields).super.super.method = (intptr_t)piVar8;
                              (pSVar15->fields).super.super.m_target = (Il2CppObject *)__this;
                              if (pFVar16 == (FrameWork_CoroutineManager_o *)0x0)
                              goto LAB_18042c13c;
                              FrameWork_CoroutineManager__CallDelay
                                        (pFVar16,fVar17,pSVar15,(MethodInfo *)0x0);
                            }
                            pNVar7 = (__this->fields).PCConf;
                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            cVar9 = UnityEngine_Object__op_Inequality(pNVar7,0,0);
                            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (cVar9 == '\0') {
                              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                pFVar16 = (pFVar1->fields).m_CoroutineManager;
                                fVar17 = (__this->fields).delaytime;
                                pSVar15 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                                piVar8 = 
                                Method_TriggerNode_<>c__DisplayClass18_0_<OnTriggerEnter>b__3__;
                                (pSVar15->fields).super.super.method_ptr =
                                     *
                                     Method_TriggerNode_<>c__DisplayClass18_0_<OnTriggerEnter>b__3__
                                ;
                                (pSVar15->fields).super.super.method = (intptr_t)piVar8;
                                (pSVar15->fields).super.super.m_target = pIVar10;
                                if (pFVar16 != (FrameWork_CoroutineManager_o *)0x0) {
LAB_18042c0f5:
                                  FrameWork_CoroutineManager__CallDelay
                                            (pFVar16,fVar17,pSVar15,(MethodInfo *)0x0);
                                  return;
                                }
                              }
                            }
                            else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                              pFVar16 = (pFVar1->fields).m_CoroutineManager;
                              fVar17 = (__this->fields).delaytime;
                              pSVar15 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                              piVar8 = 
                              Method_TriggerNode_<>c__DisplayClass18_0_<OnTriggerEnter>b__2__;
                              (pSVar15->fields).super.super.method_ptr =
                                   *Method_TriggerNode_<>c__DisplayClass18_0_<OnTriggerEnter>b__2__;
                              (pSVar15->fields).super.super.method = (intptr_t)piVar8;
                              (pSVar15->fields).super.super.m_target = pIVar10;
                              if (pFVar16 != (FrameWork_CoroutineManager_o *)0x0) {
                                fVar17 = fVar17 - DAT_182365f50;
                                goto LAB_18042c0f5;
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
LAB_18042c13c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerNode$$<OnTriggerEnter>b__18_1 @ 18042c200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNode__<OnTriggerEnter>b__18_1(TriggerNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3101 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3101 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySoundContent(__this_00,(__this->fields).clip,false,(MethodInfo *)0x0);
  return;
}


// ==== TriggerNode.<>c__DisplayClass18_0$$<OnTriggerEnter>b__2 @ 18042c2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNode_<>c__DisplayClass18_0__<OnTriggerEnter>b__2
               (TriggerNode___c__DisplayClass18_0_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  NPCConf_o *pNVar2;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar3;
  longlong lVar4;
  NPCDialogInfo_o *pNVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar7;
  bool bVar8;
  char cVar9;
  System_Collections_Generic_Dictionary_int__double__o *setting;
  undefined8 uVar10;
  System_Object_array *objs;
  Il2CppObject *pIVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  undefined8 uVar13;
  TriggerNode_o *pTVar14;
  longlong lVar15;
  uint uVar16;
  DialogConf_o *pDVar17;
  int local_res18 [2];
  
  if (DAT_1826c3108 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3108 = '\x01';
  }
  local_res18[0] = 0;
  setting = (System_Collections_Generic_Dictionary_int__double__o *)
            FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
  if (setting != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ + 0x18) + 0xc0);
    (*(code *)*puVar1)(setting,0,0,puVar1);
    uVar16 = 0;
    pTVar14 = (__this->fields).__4__this;
    if (pTVar14 != (TriggerNode_o *)0x0) {
      lVar15 = 0x20;
      while( true ) {
        pNVar2 = (pTVar14->fields).PCConf;
        if ((pNVar2 == (NPCConf_o *)0x0) ||
           (pSVar3 = (pNVar2->fields).pCDialogInfos,
           pSVar3 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0)) goto LAB_18042c6c6;
        if ((pSVar3->fields)._size <= (int)uVar16) break;
        if (((pTVar14 == (TriggerNode_o *)0x0) ||
            (pNVar2 = (pTVar14->fields).PCConf, pNVar2 == (NPCConf_o *)0x0)) ||
           (pSVar3 = (pNVar2->fields).pCDialogInfos,
           pSVar3 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0)) goto LAB_18042c6c6;
        if ((uint)(pSVar3->fields)._size <= uVar16) {
LAB_18042c6cc:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar15 + -0x20);
        if (lVar4 == 0) goto LAB_18042c6c6;
        if (*(int *)(lVar4 + 0x18) == 0) {
LAB_18042c4a8:
          pDVar17 = *(DialogConf_o **)(lVar4 + 0x10);
          goto LAB_18042c533;
        }
        if (*(int *)(lVar4 + 0x18) == 1) {
          bVar8 = TriggerNode__CheckDialogTriggerCondition
                            (pTVar14,*(System_Collections_Generic_List_BirthConInfo__o **)
                                      (lVar4 + 0x20),(MethodInfo *)0x0);
          if (bVar8) goto LAB_18042c4a8;
          lVar4 = *(longlong *)(lVar4 + 0x20);
          if (lVar4 == 0) goto LAB_18042c6c6;
          if (0 < *(int *)(lVar4 + 0x18)) {
            lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x20);
            if (lVar4 == 0) goto LAB_18042c6c6;
            if (*(int *)(lVar4 + 0x10) == 0xc) {
              uVar13 = *(undefined8 *)(lVar4 + 0x18);
              uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              cVar9 = System_Number__TryParseInt32(uVar13,7,uVar10,local_res18,0);
              if (cVar9 != '\0') {
                puVar1 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ +
                              0x18) + 0xc0) + 0x90);
                (*(code *)*puVar1)(setting,uVar16,(double)local_res18[0],2,puVar1);
              }
            }
          }
        }
        uVar16 = uVar16 + 1;
        lVar15 = lVar15 + 8;
        pTVar14 = (__this->fields).__4__this;
        if (pTVar14 == (TriggerNode_o *)0x0) goto LAB_18042c6c6;
      }
      if ((setting->fields).count - (setting->fields).freeCount < 1) {
        return;
      }
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      uVar16 = Tools__getRandNum(setting,(MethodInfo *)0x0);
      pTVar14 = (__this->fields).__4__this;
      if (((pTVar14 != (TriggerNode_o *)0x0) &&
          (pNVar2 = (pTVar14->fields).PCConf, pNVar2 != (NPCConf_o *)0x0)) &&
         (pSVar3 = (pNVar2->fields).pCDialogInfos,
         pSVar3 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0)) {
        if ((uint)(pSVar3->fields)._size <= uVar16) goto LAB_18042c6cc;
        pNVar5 = ((pSVar3->fields)._items)->m_Items[(int)uVar16];
        if (pNVar5 != (NPCDialogInfo_o *)0x0) {
          pDVar17 = (pNVar5->fields).dialog;
LAB_18042c533:
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar6->fields).m_UIManager;
            objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
            local_res18[0] = 2;
            pIVar11 = (Il2CppObject *)FUN_18011de60(DialogOpenModel_TypeInfo,local_res18);
            if (objs != (System_Object_array *)0x0) {
              if ((pIVar11 != (Il2CppObject *)0x0) &&
                 (lVar15 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class),
                 lVar15 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((int)objs->max_length == 0) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              objs->m_Items[0] = pIVar11;
              if ((pDVar17 != (DialogConf_o *)0x0) &&
                 (lVar15 = FUN_18011e180(pDVar17,(((objs->obj).klass)->_1).element_class),
                 lVar15 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((uint)objs->max_length < 2) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              objs->m_Items[1] = (Il2CppObject *)pDVar17;
              pTVar14 = (__this->fields).__4__this;
              if (pTVar14 != (TriggerNode_o *)0x0) {
                pNVar2 = (pTVar14->fields).PCConf;
                if ((pNVar2 != (NPCConf_o *)0x0) &&
                   (lVar15 = FUN_18011e180(pNVar2,(((objs->obj).klass)->_1).element_class),
                   lVar15 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if ((uint)objs->max_length < 3) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                objs->m_Items[2] = (Il2CppObject *)pNVar2;
                pUVar12 = (__this->fields).__9__4;
                if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
                  pUVar12 = (UnityEngine_Events_UnityAction_o *)
                            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar7 = Method_TriggerNode_<>c__DisplayClass18_0_<OnTriggerEnter>b__4__;
                  (pUVar12->fields).super.super.method_ptr =
                       *Method_TriggerNode_<>c__DisplayClass18_0_<OnTriggerEnter>b__4__;
                  (pUVar12->fields).super.super.method = (intptr_t)piVar7;
                  (pUVar12->fields).super.super.m_target = (Il2CppObject *)__this;
                  (__this->fields).__9__4 = pUVar12;
                  if (pUVar12 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18042c65c;
                }
                else {
LAB_18042c65c:
                  lVar15 = FUN_18011e180(pUVar12,(((objs->obj).klass)->_1).element_class);
                  if (lVar15 == 0) {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                }
                if ((uint)objs->max_length < 4) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                objs->m_Items[3] = (Il2CppObject *)pUVar12;
                if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(__this_00,3,false,objs,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18042c6c6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerNode.<>c__DisplayClass18_0$$<OnTriggerEnter>b__3 @ 18042c750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNode_<>c__DisplayClass18_0__<OnTriggerEnter>b__3
               (TriggerNode___c__DisplayClass18_0_o *__this,MethodInfo *method)

{
  TriggerNode_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (TriggerNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  TriggerNode__StroyOver(__this_00,(__this->fields).go,(MethodInfo *)0x0);
  return;
}


// ==== TriggerNode.<>c__DisplayClass19_0$$<StroyOver>b__0 @ 18042c780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNode_<>c__DisplayClass19_0__<StroyOver>b__0
               (TriggerNode___c__DisplayClass19_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  PlayerMoveController_o *__this_00;
  System_Collections_Generic_List_DialogEventModel__o *pSVar6;
  FrameWork_UIManager_o *pFVar7;
  FrameWork_MessageManager_o *__this_01;
  Il2CppClass *pIVar8;
  Il2CppClass *pIVar9;
  void *pvVar10;
  char cVar11;
  code *pcVar12;
  longlong lVar13;
  System_Object_array *pSVar14;
  Il2CppObject *pIVar15;
  Il2CppObject *pIVar16;
  StallNode_o *__this_02;
  undefined8 uVar17;
  TriggerNode_o *pTVar18;
  uint uVar19;
  undefined1 local_res8 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c311d == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ed0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ed4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c311d = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__DestroyImmediate(pUVar1,0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pUVar1 = (pFVar3->fields).PlayerPrefab, pUVar1 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar1);
    pTVar18 = (__this->fields).__4__this;
    if ((pTVar18 != (TriggerNode_o *)0x0) && (lVar13 != 0)) {
      local_48._0_4_ = (pTVar18->fields).targetPos.fields.x;
      local_48._4_4_ = (pTVar18->fields).targetPos.fields.y;
      local_40 = CONCAT44(local_40._4_4_,(pTVar18->fields).targetPos.fields.z);
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar12 == (code *)0x0) {
          uVar17 = FUN_180116240(
                                "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cb220 = pcVar12;
      }
      (*DAT_1826cb220)(lVar13,&local_48);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pUVar1 = (pFVar3->fields).PlayerPrefab, pUVar1 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar12 == (code *)0x0) {
            uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826cbf40 = pcVar12;
        }
        lVar13 = (*DAT_1826cbf40)(pUVar1);
        pTVar18 = (__this->fields).__4__this;
        if ((pTVar18 != (TriggerNode_o *)0x0) && (lVar13 != 0)) {
          local_48._0_4_ = (pTVar18->fields).endAngle.fields.x;
          local_48._4_4_ = (pTVar18->fields).endAngle.fields.y;
          local_40 = CONCAT44(local_40._4_4_,(pTVar18->fields).endAngle.fields.z);
          UnityEngine_Transform__set_localEulerAngles(lVar13,&local_48);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             ((pFVar4 = (pFVar2->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0
              && (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)))) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar12 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cda70 = pcVar12;
            }
            lVar13 = (*DAT_1826cda70)(pUVar5);
            if (lVar13 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar12 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826ccce0 = pcVar12;
              }
              (*DAT_1826ccce0)(lVar13,1);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar3 = (pFVar2->fields).m_PlayerManager,
                 pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
                FrameWork_PlayerManager__SetDisAble(pFVar3,true,(MethodInfo *)0x0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   ((pFVar3 = (pFVar2->fields).m_PlayerManager,
                    pFVar3 != (FrameWork_PlayerManager_o *)0x0 &&
                    (__this_00 = (pFVar3->fields).PlayerMove,
                    __this_00 != (PlayerMoveController_o *)0x0)))) {
                  PlayerMoveController__SetPlayState
                            (__this_00,(pFVar3->fields)._curState,(MethodInfo *)0x0);
                  pTVar18 = (__this->fields).__4__this;
                  if (pTVar18 != (TriggerNode_o *)0x0) {
                    uVar19 = 0;
                    lVar13 = 0x20;
                    while (pSVar6 = (pTVar18->fields).dialogEventModels,
                          pSVar6 != (System_Collections_Generic_List_DialogEventModel__o *)0x0) {
                      if ((pSVar6->fields)._size <= (int)uVar19) {
                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar7 = (pFVar2->fields).m_UIManager,
                           pFVar7 == (FrameWork_UIManager_o *)0x0)) break;
                        if ((pFVar7->fields).currentCorePanel == 3) {
                          pSVar14 = (System_Object_array *)
                                    Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                              (Method_System_Array_Empty<object>__);
                          FrameWork_UIManager__ShowPanel(pFVar7,7,false,pSVar14,(MethodInfo *)0x0);
                        }
                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar7 = (pFVar2->fields).m_UIManager,
                           pFVar7 == (FrameWork_UIManager_o *)0x0)) break;
                        if ((pFVar7->fields).currentCorePanel == 7) {
                          __this_01 = (pFVar2->fields).m_MessageManager;
                          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          local_res8[0] = 1;
                          pIVar15 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
                          if (pSVar14 == (System_Object_array *)0x0) break;
                          if (pIVar15 != (Il2CppObject *)0x0) {
                            pIVar8 = (((pSVar14->obj).klass)->_1).element_class;
                            pIVar9 = pIVar15->klass;
                            cVar11 = FUN_180110520(pIVar8,pIVar9);
                            if (cVar11 == '\0') {
                              if (((pIVar9->_2).bitflags2 & 8) == 0) {
LAB_18042cfac:
                                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar17,0);
                              }
                              if (((((((pIVar8->_2).flags & 0x20) == 0) &&
                                    (cVar11 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2),
                                    cVar11 != '\x13')) && (cVar11 != '\x1e')) ||
                                  ((pvVar10 = (pIVar8->_1).interopData, pvVar10 == (void *)0x0 ||
                                   (*(longlong *)((longlong)pvVar10 + 0x28) == 0)))) ||
                                 (lVar13 = FUN_180137c50(pIVar15), lVar13 == 0)) {
                                pIVar16 = (Il2CppObject *)0x0;
                                if (pIVar8 == DAT_1826be1d8) {
                                  pIVar16 = pIVar15;
                                }
                                if (pIVar16 == (Il2CppObject *)0x0) goto LAB_18042cfac;
                              }
                            }
                          }
                          if ((int)pSVar14->max_length == 0) {
                            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar17,0);
                          }
                          pSVar14->m_Items[0] = pIVar15;
                          if (__this_01 == (FrameWork_MessageManager_o *)0x0) break;
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (__this_01,0x138a,pSVar14,(MethodInfo *)0x0);
                        }
                        pTVar18 = (__this->fields).__4__this;
                        if (pTVar18 == (TriggerNode_o *)0x0) break;
                        pUVar1 = (pTVar18->fields).triggerNpc;
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        cVar11 = UnityEngine_Object__op_Inequality(pUVar1,0);
                        if (cVar11 != '\0') {
                          pTVar18 = (__this->fields).__4__this;
                          if (pTVar18 == (TriggerNode_o *)0x0) break;
                          if ((pTVar18->fields).isMachineNPCPos != false) {
                            pUVar1 = (pTVar18->fields).triggerNpc;
                            if (pUVar1 == (UnityEngine_GameObject_o *)0x0) break;
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar12 == (code *)0x0) {
                                uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826cbf40 = pcVar12;
                            }
                            lVar13 = (*DAT_1826cbf40)(pUVar1);
                            pTVar18 = (__this->fields).__4__this;
                            if ((pTVar18 == (TriggerNode_o *)0x0) || (lVar13 == 0)) break;
                            local_48._0_4_ = (pTVar18->fields).npcPos.fields.x;
                            local_48._4_4_ = (pTVar18->fields).npcPos.fields.y;
                            local_40 = CONCAT44(local_40._4_4_,(pTVar18->fields).npcPos.fields.z);
                            if (DAT_1826cb220 == (code *)0x0) {
                              pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar12 == (code *)0x0) {
                                uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826cb220 = pcVar12;
                            }
                            (*DAT_1826cb220)(lVar13,&local_48);
                            pTVar18 = (__this->fields).__4__this;
                            if ((pTVar18 == (TriggerNode_o *)0x0) ||
                               (pUVar1 = (pTVar18->fields).triggerNpc,
                               pUVar1 == (UnityEngine_GameObject_o *)0x0)) break;
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar12 == (code *)0x0) {
                                uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826cbf40 = pcVar12;
                            }
                            lVar13 = (*DAT_1826cbf40)(pUVar1);
                            pTVar18 = (__this->fields).__4__this;
                            if ((pTVar18 == (TriggerNode_o *)0x0) || (lVar13 == 0)) break;
                            local_48._0_4_ = (pTVar18->fields).npcAngle.fields.x;
                            local_48._4_4_ = (pTVar18->fields).npcAngle.fields.y;
                            local_40 = CONCAT44(local_40._4_4_,(pTVar18->fields).npcAngle.fields.z);
                            UnityEngine_Transform__set_localEulerAngles(lVar13,&local_48);
                          }
                          pTVar18 = (__this->fields).__4__this;
                          if ((pTVar18 == (TriggerNode_o *)0x0) ||
                             (pUVar1 = (pTVar18->fields).triggerNpc,
                             pUVar1 == (UnityEngine_GameObject_o *)0x0)) break;
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar12 == (code *)0x0) {
                              uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar17,0);
                            }
                            DAT_1826ccce0 = pcVar12;
                          }
                          (*DAT_1826ccce0)(pUVar1,1);
                          pTVar18 = (__this->fields).__4__this;
                          if (((pTVar18 == (TriggerNode_o *)0x0) ||
                              (pUVar1 = (pTVar18->fields).triggerNpc,
                              pUVar1 == (UnityEngine_GameObject_o *)0x0)) ||
                             (__this_02 = (StallNode_o *)
                                          UnityEngine_GameObject__GetComponent<Renderer>
                                                    (pUVar1,
                                                  Method_UnityEngine_GameObject_GetComponent<StallNode>__
                                                  ), __this_02 == (StallNode_o *)0x0)) break;
                          if (DAT_1826c33fc == '\0') {
                            local_48 = 0;
                            local_40 = 0;
                            local_38 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466f8 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466fc +
                                           DAT_1826bf490));
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826c33fc = '\x01';
                          }
                          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                             (pFVar3 = (pFVar2->fields).m_PlayerManager,
                             pFVar3 == (FrameWork_PlayerManager_o *)0x0)) break;
                          StallNode__CheckTrigger
                                    (__this_02,(pFVar3->fields).PlayerPrefab,(MethodInfo *)0x0);
                        }
                        return;
                      }
                      if ((pTVar18 == (TriggerNode_o *)0x0) ||
                         (pSVar6 = (pTVar18->fields).dialogEventModels,
                         pSVar6 == (System_Collections_Generic_List_DialogEventModel__o *)0x0))
                      break;
                      if ((uint)(pSVar6->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      TriggerNode__ParseDialogEvent
                                (pTVar18,*(DialogEventModel_o **)
                                          ((longlong)((pSVar6->fields)._items)->m_Items +
                                          lVar13 + -0x20),(MethodInfo *)0x0);
                      uVar19 = uVar19 + 1;
                      lVar13 = lVar13 + 8;
                      pTVar18 = (__this->fields).__4__this;
                      if (pTVar18 == (TriggerNode_o *)0x0) break;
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


