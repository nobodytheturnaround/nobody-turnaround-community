// ==== SetStallShow.<<GameOver>b__7_0>d$$MoveNext @ 18023cf40

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetStallShow_<<GameOver>b__7_0>d__MoveNext
               (SetStallShow___GameOver_b__7_0_d_o *__this,MethodInfo *method)

{
  SetStallShow_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *__this_01;
  ResTools_o *__this_02;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o UStack_28;
  undefined8 uStack_18;
  
  if (DAT_1826d576d == '\0') {
    UStack_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    UStack_28.fields.m_Version = 0;
    UStack_28.fields._12_4_ = 0;
    uStack_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50798 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5079c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d576d = '\x01';
  }
  __this_00 = (SetStallShow_o *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar2 = (pFVar1->fields).m_PlayerManager;
  if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(pFVar2,true,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar2 = (pFVar1->fields).m_PlayerManager;
  if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar2->fields).PlayerMove;
  if (__this_01 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PlayerMoveController__SetPlayState(__this_01,(pFVar2->fields)._curState,(MethodInfo *)0x0);
  if (__this_00 == (SetStallShow_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SetStallShow__SmallOverAction(__this_00,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_02 = (pFVar1->fields).m_ResTools;
  if (__this_02 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UStack_28.fields.m_InternalOp = (__this_00->fields).SmallGamehandler.fields.m_InternalOp;
  UStack_28.fields.m_Version = (__this_00->fields).SmallGamehandler.fields.m_Version;
  UStack_28.fields._12_4_ = *(undefined4 *)&(__this_00->fields).SmallGamehandler.fields.field_0xc;
  ResTools__ReleaseHandler(__this_02,&UStack_28,(MethodInfo *)0x0);
  *(undefined4 *)&(__this->fields).__t__builder.fields.m_coreState.fields.m_stateMachine =
       0xfffffffe;
  if ((__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction !=
      (System_Action_o *)0x0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SetStallShow$$Awake @ 181d28ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetStallShow__Awake(SetStallShow_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4306c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57c0 = '\x01';
  }
  SetStallShow_TypeInfo->static_fields->Instance = __this;
  return;
}


// ==== SetStallShow$$Start @ 181d28b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetStallShow__Start(SetStallShow_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  UnityEngine_Light_o *pUVar3;
  FrameWork_SceneManager_o *pFVar4;
  UnityEngine_Light_o *pUVar5;
  FMColor_o *pFVar6;
  FrameWork_CameraManager_o *pFVar7;
  FMColor_o *pFVar8;
  FrameWork_PlayerManager_o *__this_00;
  UnityEngine_Camera_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  FrameWork_UIManager_o *__this_01;
  Il2CppObject *pIVar11;
  FrameWork_CoroutineManager_o *__this_02;
  intptr_t *piVar12;
  char cVar13;
  code *pcVar14;
  longlong lVar15;
  System_Action_o *pSVar16;
  System_Object_array *objs;
  undefined8 uVar17;
  undefined4 uVar18;
  
  if (DAT_1826d5778 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43080 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5778 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d2902b;
  if ((pFVar1->fields).StroyID == 1) {
    pFVar2 = (pFVar1->fields).m_TaskManager;
    if ((pFVar2 == (FrameWork_TaskManager_o *)0x0) ||
       ((pFVar2->fields).holdtasklist == (System_Collections_Generic_List_string__o *)0x0))
    goto LAB_181d2902b;
    cVar13 = System_Collections_Generic_List<Node>__Contains();
    if (cVar13 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0))
      goto LAB_181d2902b;
      FrameWork_TaskManager__AddCompleteTaskToList
                (pFVar2,STR_______272aa30,1,false,(MethodInfo *)0x0);
    }
  }
  pUVar3 = (__this->fields).mlight;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar13 = UnityEngine_Object__op_Inequality(pUVar3);
  if (cVar13 != '\0') {
    pUVar3 = (__this->fields).mlight;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar1->fields).m_SceneManager, pFVar4 == (FrameWork_SceneManager_o *)0x0)) ||
       (pUVar5 = (pFVar4->fields).DirectionalLight, pUVar5 == (UnityEngine_Light_o *)0x0))
    goto LAB_181d2902b;
    if (DAT_1826cc558 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Light::get_intensity()");
      if (pcVar14 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Light::get_intensity()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cc558 = pcVar14;
    }
    uVar18 = (*DAT_1826cc558)(pUVar5);
    if (pUVar3 == (UnityEngine_Light_o *)0x0) goto LAB_181d2902b;
    UnityEngine_Light__set_intensity(pUVar3,uVar18);
  }
  pFVar6 = (__this->fields).fM;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar13 = UnityEngine_Object__op_Inequality(pFVar6);
  if (cVar13 != '\0') {
    pFVar6 = (__this->fields).fM;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar7 = (pFVar1->fields).m_CameraManager, pFVar7 == (FrameWork_CameraManager_o *)0x0)) ||
       ((pFVar8 = (pFVar7->fields).FM, pFVar8 == (FMColor_o *)0x0 || (pFVar6 == (FMColor_o *)0x0))))
    goto LAB_181d2902b;
    (pFVar6->fields).LutMode = (pFVar8->fields).LutMode;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 != (FrameWork_PlayerManager_o *)0x0))
  {
    FrameWork_PlayerManager__SetDisAble(__this_00,false,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar7 = (pFVar1->fields).m_CameraManager, pFVar7 != (FrameWork_CameraManager_o *)0x0 &&
        (pUVar9 = (pFVar7->fields).MainCamera, pUVar9 != (UnityEngine_Camera_o *)0x0)))) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar14 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar14;
      }
      lVar15 = (*DAT_1826cda70)(pUVar9);
      if (lVar15 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826ccce0 = pcVar14;
        }
        (*DAT_1826ccce0)(lVar15,0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar1->fields).m_SceneManager, pFVar4 != (FrameWork_SceneManager_o *)0x0))
           && (pUVar10 = (pFVar4->fields).LightParent, pUVar10 != (UnityEngine_GameObject_o *)0x0))
        {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826ccce0 = pcVar14;
          }
          (*DAT_1826ccce0)(pUVar10,0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_01 = (pFVar1->fields).m_UIManager;
            if ((((SetStallShow_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((SetStallShow_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar16 = SetStallShow_<>c_TypeInfo->static_fields->__9__5_0;
            if (pSVar16 == (System_Action_o *)0x0) {
              if ((((SetStallShow_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((SetStallShow_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar11 = (Il2CppObject *)SetStallShow_<>c_TypeInfo->static_fields->__9;
              pSVar16 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar12 = Method_SetStallShow_<>c_<Start>b__5_0__;
              (pSVar16->fields).super.super.method_ptr = *Method_SetStallShow_<>c_<Start>b__5_0__;
              (pSVar16->fields).super.super.method = (intptr_t)piVar12;
              (pSVar16->fields).super.super.m_target = pIVar11;
              SetStallShow_<>c_TypeInfo->static_fields->__9__5_0 = pSVar16;
            }
            objs = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_01,0x18,pSVar16,objs,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_02 = (pFVar1->fields).m_CoroutineManager;
                pSVar16 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar12 = Method_SetStallShow_<Start>b__5_1__;
                (pSVar16->fields).super.super.method_ptr = *Method_SetStallShow_<Start>b__5_1__;
                (pSVar16->fields).super.super.method = (intptr_t)piVar12;
                (pSVar16->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_02,DAT_1823663e8,pSVar16,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181d2902b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetStallShow$$SmallOverAction @ 181d29080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetStallShow__SmallOverAction(SetStallShow_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  code *pcVar6;
  longlong lVar7;
  System_Object_array *pSVar8;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  undefined1 local_res18 [16];
  
  if (DAT_1826d57b4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4307c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57b4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(pUVar5);
      if (lVar7 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar7,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar1->fields).m_UIManager;
          pSVar8 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0x29,false,pSVar8,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar1->fields).m_MessageManager;
              pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res18[0] = 1;
              pIVar9 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
              if (pSVar8 != (System_Object_array *)0x0) {
                if (pIVar9 != (Il2CppObject *)0x0) {
                  lVar7 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class);
                  if (lVar7 == 0) {
                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                }
                if ((int)pSVar8->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar8->m_Items[0] = pIVar9;
                if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_01,0x138a,pSVar8,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar2 = (pFVar1->fields).m_SceneManager,
                     pFVar2 != (FrameWork_SceneManager_o *)0x0)) {
                    FrameWork_SceneManager__CheckTaskTrigger(pFVar2,(MethodInfo *)0x0);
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


// ==== SetStallShow$$GameOver @ 181d29370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetStallShow__GameOver(SetStallShow_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 local_res18 [4];
  
  if (DAT_1826d5791 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43074 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5791 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 1;
    pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if (objs != (System_Object_array *)0x0) {
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((objs->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)objs->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      objs->m_Items[0] = pIVar3;
      pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar2 = Method_SetStallShow_<GameOver>b__7_0__;
      pIVar3[1].klass = (Il2CppClass *)*Method_SetStallShow_<GameOver>b__7_0__;
      pIVar3[2].monitor = puVar2;
      pIVar3[2].klass = (Il2CppClass *)__this;
      lVar4 = FUN_18011e180(pIVar3,(((objs->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      objs->m_Items[1] = pIVar3;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowTopUI(__this_00,0x11,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetStallShow$$<Start>b__5_1 @ 181d29530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetStallShow__<Start>b__5_1(SetStallShow_o *__this,MethodInfo *method)

{
  SetStallShow__GameOver(__this,(MethodInfo *)0x0);
  return;
}


// ==== SetStallShow$$<GameOver>b__7_0 @ 181d29540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetStallShow__<GameOver>b__7_0(SetStallShow_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  SetStallShow_o *local_10;
  
  if (DAT_1826d5790 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4308c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5790 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181d295f3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181d295f3:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_181c9f9a0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SetStallShow_<<GameOver>b__7_0>d>__
               );
  return;
}


// ==== SetStallShow.<>c$$.cctor @ 181d29810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetStallShow_<>c___cctor(MethodInfo *method)

{
  SetStallShow___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57e5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53294 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57e5 = '\x01';
  }
  pSVar1 = (SetStallShow___c_o *)FUN_18011e230(SetStallShow_<>c_TypeInfo);
  SetStallShow_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SetStallShow.<>c$$<Start>b__5_0 @ 181d29890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetStallShow_<>c__<Start>b__5_0(SetStallShow___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57ba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57ba = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


