// ==== TakeOutNode$$OnStart @ 180800370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutNode__OnStart(TakeOutNode_o *__this,MethodInfo *method)

{
  float fVar1;
  NPCConf_o *pNVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (lVar4 != 0) {
    local_28 = 0;
    local_20 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar3;
    }
    (*DAT_1826cade8)(lVar4,&local_28);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(__this);
    if (lVar4 != 0) {
      local_48 = 0;
      local_40 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(lVar4,&local_48);
      pNVar2 = (__this->fields).PCConf;
      if (pNVar2 != (NPCConf_o *)0x0) {
        fVar1 = (pNVar2->fields).UIHeight;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdc30 = pcVar3;
        }
        lVar4 = (*DAT_1826cdc30)(__this);
        if (lVar4 != 0) {
          local_38 = 0;
          local_30 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cade8 = pcVar3;
          }
          (*DAT_1826cade8)(lVar4,&local_38);
          (__this->fields).worldPosition.fields.x = (float)(undefined4)local_28;
          (__this->fields).worldPosition.fields.y = local_48._4_4_ + fVar1;
          (__this->fields).worldPosition.fields.z = local_30;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutNode$$Init @ 1808005d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutNode__Init(TakeOutNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4866 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a16c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4866 = '\x01';
  }
  (__this->fields).isComplete = false;
  TakeOutNode__OnStart(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_TakeOutNode_CheckTakeOutData__;
    (pCallback->fields).super.super.method_ptr = *Method_TakeOutNode_CheckTakeOutData__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_00,0xfa8,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutNode$$GetTopUI @ 1808006b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutNode__GetTopUI(TakeOutNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PoolManager_o *pFVar2;
  System_Collections_Generic_Stack_GameObject__o *pSVar3;
  NPCConf_o *pNVar4;
  ResTools_o *__this_00;
  intptr_t *piVar5;
  longlong lVar6;
  PlayerTopUI_o *pPVar7;
  System_Action_Sprite__o *action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4800 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a160 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a164 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4800 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PoolManager, pFVar2 != (FrameWork_PoolManager_o *)0x0)) {
    if (DAT_1826d5764 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5764 = '\x01';
    }
    pSVar3 = (pFVar2->fields).playertopuilist;
    if ((pSVar3 != (System_Collections_Generic_Stack_GameObject__o *)0x0) &&
       (0 < (pSVar3->fields)._size)) {
      lVar6 = System_Collections_Generic_Stack<object>__Pop
                        (pSVar3,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
      if (lVar6 != 0) {
        pPVar7 = (PlayerTopUI_o *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__);
        (__this->fields).TopUI = pPVar7;
        pNVar4 = (__this->fields).PCConf;
        if ((pNVar4 != (NPCConf_o *)0x0) && (pPVar7 != (PlayerTopUI_o *)0x0)) {
          (pPVar7->fields).linkObjName = (pNVar4->fields).OtherName;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar1->fields).m_ResTools;
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar5 = Method_TakeOutNode_<GetTopUI>b__8_0__;
            (action->fields).super.super.method_ptr = *Method_TakeOutNode_<GetTopUI>b__8_0__;
            (action->fields).super.super.method = (intptr_t)piVar5;
            (action->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_00 != (ResTools_o *)0x0) {
              ResTools__LoadSprite(__this_00,STR_Type_11_272a7f8,action,(MethodInfo *)0x0);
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


// ==== TakeOutNode$$CheckTakeOutData @ 180800870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutNode__CheckTakeOutData
               (TakeOutNode_o *__this,System_Object_array *pars,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  NPCConf_o *pNVar2;
  PlayerTopUI_o *pPVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PoolManager_o *pFVar5;
  System_Collections_Generic_Stack_GameObject__o *pSVar6;
  undefined8 *puVar7;
  char cVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 uVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4842 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a158 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a15c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4842 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pIVar1 = pars->m_Items[0];
    if (pIVar1 != (Il2CppObject *)0x0) {
      if ((pIVar1->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar1);
      }
      pNVar2 = (__this->fields).PCConf;
      if (pNVar2 != (NPCConf_o *)0x0) {
        if ((pNVar2->fields).NPCid != *(int *)&pIVar1[1].klass) {
          return;
        }
        (__this->fields).isComplete = true;
        pPVar3 = (__this->fields).TopUI;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar8 = UnityEngine_Object__op_Inequality(pPVar3,0,0);
        if (cVar8 == '\0') {
          return;
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
          pFVar5 = (pFVar4->fields).m_PoolManager;
          pPVar3 = (__this->fields).TopUI;
          if (pPVar3 != (PlayerTopUI_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar10 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cda70 = pcVar10;
            }
            lVar11 = (*DAT_1826cda70)(pPVar3);
            if (pFVar5 != (FrameWork_PoolManager_o *)0x0) {
              if (DAT_1826d5767 == '\0') {
                local_28 = 0;
                local_20 = 0;
                local_18 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd8 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cdc + DAT_1826bf490),
                              &local_28);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826d5767 = '\x01';
              }
              pSVar6 = (pFVar5->fields).playertopuilist;
              if (pSVar6 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
                iVar9 = (pSVar6->fields)._size;
                if ((iVar9 != 0) &&
                   (puVar7 = *(undefined8 **)
                              (*(longlong *)
                                (*(longlong *)
                                  (Method_System_Collections_Generic_Stack<GameObject>_Contains__ +
                                  0x18) + 0xc0) + 0x18),
                   iVar9 = (*(code *)*puVar7)((pSVar6->fields)._array,lVar11,iVar9 + -1,puVar7),
                   iVar9 != -1)) {
LAB_180800ab4:
                  (__this->fields).TopUI = (PlayerTopUI_o *)0x0;
                  return;
                }
                if ((lVar11 != 0) &&
                   (plVar12 = (longlong *)
                              UnityEngine_GameObject__GetComponent<Renderer>
                                        (lVar11,
                                         Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__),
                   plVar12 != (longlong *)0x0)) {
                  (**(code **)(*plVar12 + 0x1e0))(plVar12,*(undefined8 *)(*plVar12 + 0x1e8));
                  pSVar6 = (pFVar5->fields).playertopuilist;
                  if (pSVar6 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
                    System_Collections_Generic_Stack<Node>__Push
                              (pSVar6,lVar11,
                               Method_System_Collections_Generic_Stack<GameObject>_Push__);
                    goto LAB_180800ab4;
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


// ==== TakeOutNode$$OnTriggerEnter @ 180800b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutNode__OnTriggerEnter
               (TakeOutNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  System_Collections_Generic_List_CutTakeOutListInfo__o *pSVar4;
  longlong lVar5;
  NPCConf_o *pNVar6;
  PlayerTopUI_o *pPVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  System_Object_array *objs;
  Il2CppObject *pIVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar15 = 0;
  if (DAT_1826c486f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a174 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c486f = '\x01';
  }
  if ((__this->fields).isComplete != false) {
    return;
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(other);
    if (lVar12 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar11 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cc968 = pcVar11;
      }
      iVar9 = (*DAT_1826cc968)(lVar12);
      uVar14 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar11 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ccac0 = pcVar11;
      }
      iVar10 = (*DAT_1826ccac0)(uVar14);
      if (iVar9 == iVar10) {
        (__this->fields).isTrigger = true;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
        goto LAB_180800e1f;
        if ((pFVar3->fields)._istakeoutstate != false) {
          pSVar4 = (pFVar3->fields).CurHoldTakeOutList;
          lVar12 = 0x20;
          if (pSVar4 == (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0)
          goto LAB_180800e1f;
          for (; uVar1 = (pSVar4->fields)._size, (int)uVar15 < (int)uVar1; uVar15 = uVar15 + 1) {
            if (pSVar4 == (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0)
            goto LAB_180800e1f;
            if (uVar1 <= uVar15) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar5 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar12 + -0x20);
            if (((lVar5 == 0) || (lVar5 = *(longlong *)(lVar5 + 0x18), lVar5 == 0)) ||
               (pNVar6 = (__this->fields).PCConf, pNVar6 == (NPCConf_o *)0x0)) goto LAB_180800e1f;
            if (*(int *)(lVar5 + 0x10) == (pNVar6->fields).NPCid) {
              pPVar7 = (__this->fields).TopUI;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar8 = UnityEngine_Object__op_Equality(pPVar7);
              if (cVar8 != '\0') {
                TakeOutNode__GetTopUI(__this,(MethodInfo *)0x0);
              }
              pPVar7 = (__this->fields).TopUI;
              objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
              local_28._0_4_ = (__this->fields).worldPosition.fields.x;
              local_28._4_4_ = (__this->fields).worldPosition.fields.y;
              local_20 = CONCAT44(local_20._4_4_,(__this->fields).worldPosition.fields.z);
              pIVar13 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_28);
              if (objs != (System_Object_array *)0x0) {
                if ((pIVar13 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(pIVar13,(((objs->obj).klass)->_1).element_class),
                   lVar12 == 0)) {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((int)objs->max_length == 0) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                objs->m_Items[0] = pIVar13;
                pNVar6 = (__this->fields).PCConf;
                if ((pNVar6 != (NPCConf_o *)0x0) &&
                   (lVar12 = FUN_18011e180(pNVar6,(((objs->obj).klass)->_1).element_class),
                   lVar12 == 0)) {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((uint)objs->max_length < 2) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                objs->m_Items[1] = (Il2CppObject *)pNVar6;
                lVar12 = FUN_18011e180(__this,(((objs->obj).klass)->_1).element_class);
                if (lVar12 == 0) {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((uint)objs->max_length < 3) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                objs->m_Items[2] = (Il2CppObject *)__this;
                if (pPVar7 != (PlayerTopUI_o *)0x0) {
                  PlayerTopUI__ShowTakeOutTopUI(pPVar7,objs,(MethodInfo *)0x0);
                  return;
                }
              }
              goto LAB_180800e1f;
            }
            lVar12 = lVar12 + 8;
          }
        }
      }
      return;
    }
  }
LAB_180800e1f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutNode$$OnTriggerExit @ 180800ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutNode__OnTriggerExit
               (TakeOutNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  PlayerTopUI_o *pPVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PoolManager_o *pFVar3;
  System_Collections_Generic_Stack_GameObject__o *pSVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c484d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a17c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c484d = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar10 = (*DAT_1826cda70)(other);
    if (lVar10 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cc968 = pcVar9;
      }
      iVar7 = (*DAT_1826cc968)(lVar10);
      uVar12 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ccac0 = pcVar9;
      }
      iVar8 = (*DAT_1826ccac0)(uVar12);
      if (iVar7 != iVar8) {
        return;
      }
      (__this->fields).isTrigger = false;
      pPVar1 = (__this->fields).TopUI;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Inequality(pPVar1,0,0);
      if (cVar6 == '\0') {
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        pFVar3 = (pFVar2->fields).m_PoolManager;
        pPVar1 = (__this->fields).TopUI;
        if (pPVar1 != (PlayerTopUI_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar9 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cda70 = pcVar9;
          }
          lVar10 = (*DAT_1826cda70)(pPVar1);
          if (pFVar3 != (FrameWork_PoolManager_o *)0x0) {
            if (DAT_1826d5767 == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd8 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cdc + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826d5767 = '\x01';
            }
            pSVar4 = (pFVar3->fields).playertopuilist;
            if (pSVar4 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
              iVar7 = (pSVar4->fields)._size;
              if ((iVar7 != 0) &&
                 (puVar5 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Stack<GameObject>_Contains__ +
                                0x18) + 0xc0) + 0x18),
                 iVar7 = (*(code *)*puVar5)((pSVar4->fields)._array,lVar10,iVar7 + -1,puVar5),
                 iVar7 != -1)) {
LAB_18080116f:
                (__this->fields).TopUI = (PlayerTopUI_o *)0x0;
                return;
              }
              if ((lVar10 != 0) &&
                 (plVar11 = (longlong *)
                            UnityEngine_GameObject__GetComponent<Renderer>
                                      (lVar10,
                                       Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__),
                 plVar11 != (longlong *)0x0)) {
                (**(code **)(*plVar11 + 0x1e0))(plVar11,*(undefined8 *)(*plVar11 + 0x1e8));
                pSVar4 = (pFVar3->fields).playertopuilist;
                if (pSVar4 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
                  System_Collections_Generic_Stack<Node>__Push
                            (pSVar4,lVar10,
                             Method_System_Collections_Generic_Stack<GameObject>_Push__);
                  goto LAB_18080116f;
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


// ==== TakeOutNode$$Release @ 1808011f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutNode__Release(TakeOutNode_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  ResTools_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  intptr_t *piVar3;
  char cVar4;
  FrameWork_MessageCallback_o *pCallback;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c484b == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a184 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c484b = '\x01';
  }
  pUVar1 = (__this->fields).panelTop;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar1,0);
  if (cVar4 != '\0') {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar2->fields).m_ResTools, __this_00 == (ResTools_o *)0x0))
    goto LAB_180801323;
    local_28.fields.m_InternalOp = (__this->fields).paneltophandle.fields.m_InternalOp;
    local_28.fields.m_Version = (__this->fields).paneltophandle.fields.m_Version;
    local_28.fields._12_4_ = *(undefined4 *)&(__this->fields).paneltophandle.fields.field_0xc;
    ResTools__ReleaseHandler(__this_00,&local_28,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_01 = (pFVar2->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_TakeOutNode_CheckTakeOutData__;
    (pCallback->fields).super.super.method_ptr = *Method_TakeOutNode_CheckTakeOutData__;
    (pCallback->fields).super.super.method = (intptr_t)piVar3;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_01,0xfa8,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180801323:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutNode$$<GetTopUI>b__8_0 @ 180801330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutNode__<GetTopUI>b__8_0(TakeOutNode_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  PlayerTopUI_o *pPVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c486c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a188 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a18c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c486c = '\x01';
  }
  pPVar1 = (__this->fields).TopUI;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pPVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pPVar1 = (__this->fields).TopUI;
  if (pPVar1 != (PlayerTopUI_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pPVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


