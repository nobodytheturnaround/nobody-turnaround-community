// ==== MovingFurnitureNode$$OnStart @ 18075c510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurnitureNode__OnStart(MovingFurnitureNode_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  float local_20;
  undefined8 local_18;
  undefined4 local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    local_18 = 0;
    local_10 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cade8 = pcVar1;
    }
    (*DAT_1826cade8)(lVar2,&local_18);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdc30 = pcVar1;
    }
    lVar2 = (*DAT_1826cdc30)(__this);
    if (lVar2 != 0) {
      local_38 = 0;
      local_30 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cade8 = pcVar1;
      }
      (*DAT_1826cade8)(lVar2,&local_38);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdc30 = pcVar1;
      }
      lVar2 = (*DAT_1826cdc30)(__this);
      if (lVar2 != 0) {
        local_28 = 0;
        local_20 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar1 == (code *)0x0) {
            uVar3 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826cade8 = pcVar1;
        }
        (*DAT_1826cade8)(lVar2,&local_28);
        local_38._4_4_ = local_38._4_4_ + DAT_18236609c;
        (__this->fields).worldPosition.fields.x = (float)(undefined4)local_18;
        (__this->fields).worldPosition.fields.y = local_38._4_4_;
        (__this->fields).worldPosition.fields.z = local_20;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurnitureNode$$Init @ 18075c750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurnitureNode__Init(MovingFurnitureNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4415 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4415 = '\x01';
  }
  (__this->fields).isComplete = false;
  MovingFurnitureNode__OnStart(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_MovingFurnitureNode_CheckTakeOutData__;
    (pCallback->fields).super.super.method_ptr = *Method_MovingFurnitureNode_CheckTakeOutData__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_00,0xfb0,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurnitureNode$$GetTopUI @ 18075c830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurnitureNode__GetTopUI(MovingFurnitureNode_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4441 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4441 = '\x01';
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
            piVar5 = Method_MovingFurnitureNode_<GetTopUI>b__8_0__;
            (action->fields).super.super.method_ptr = *Method_MovingFurnitureNode_<GetTopUI>b__8_0__
            ;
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


// ==== MovingFurnitureNode$$CheckTakeOutData @ 18075c9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurnitureNode__CheckTakeOutData
               (MovingFurnitureNode_o *__this,System_Object_array *pars,MethodInfo *method)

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
  
  if (DAT_1826c4410 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4410 = '\x01';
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
LAB_18075cc34:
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
                    goto LAB_18075cc34;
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


// ==== MovingFurnitureNode$$OnTriggerEnter @ 18075cc90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurnitureNode__OnTriggerEnter
               (MovingFurnitureNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  CurMovinginfo_o *pCVar3;
  MovingConfig_o *pMVar4;
  NPCConf_o *pNVar5;
  PlayerTopUI_o *pPVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  System_Object_array *objs;
  Il2CppObject *pIVar12;
  undefined8 uVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43e7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43e7 = '\x01';
  }
  if ((__this->fields).isComplete != false) {
    return;
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(other);
    if (lVar11 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cc968 = pcVar10;
      }
      iVar8 = (*DAT_1826cc968)(lVar11);
      uVar13 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccac0 = pcVar10;
      }
      iVar9 = (*DAT_1826ccac0)(uVar13);
      if (iVar8 != iVar9) {
        return;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
        if ((pFVar2->fields)._ismovingfurniture == false) {
          return;
        }
        pCVar3 = (pFVar2->fields).curholdmovingData;
        if (((pCVar3 != (CurMovinginfo_o *)0x0) &&
            (pMVar4 = (pCVar3->fields).config, pMVar4 != (MovingConfig_o *)0x0)) &&
           (pNVar5 = (__this->fields).PCConf, pNVar5 != (NPCConf_o *)0x0)) {
          if ((pMVar4->fields).placeID != (pNVar5->fields).NPCid) {
            return;
          }
          pPVar6 = (__this->fields).TopUI;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar7 = UnityEngine_Object__op_Equality(pPVar6);
          if (cVar7 != '\0') {
            MovingFurnitureNode__GetTopUI(__this,(MethodInfo *)0x0);
          }
          pPVar6 = (__this->fields).TopUI;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          local_28._0_4_ = (__this->fields).worldPosition.fields.x;
          local_28._4_4_ = (__this->fields).worldPosition.fields.y;
          local_20 = CONCAT44(local_20._4_4_,(__this->fields).worldPosition.fields.z);
          pIVar12 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_28);
          if (objs != (System_Object_array *)0x0) {
            if ((pIVar12 != (Il2CppObject *)0x0) &&
               (lVar11 = FUN_18011e180(pIVar12,(((objs->obj).klass)->_1).element_class), lVar11 == 0
               )) {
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
            pNVar5 = (__this->fields).PCConf;
            if ((pNVar5 != (NPCConf_o *)0x0) &&
               (lVar11 = FUN_18011e180(pNVar5,(((objs->obj).klass)->_1).element_class), lVar11 == 0)
               ) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((uint)objs->max_length < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            objs->m_Items[1] = (Il2CppObject *)pNVar5;
            lVar11 = FUN_18011e180(__this,(((objs->obj).klass)->_1).element_class);
            if (lVar11 == 0) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((uint)objs->max_length < 3) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            objs->m_Items[2] = (Il2CppObject *)__this;
            if (pPVar6 != (PlayerTopUI_o *)0x0) {
              PlayerTopUI__ShowTakeOutTopUI(pPVar6,objs,(MethodInfo *)0x0);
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


// ==== MovingFurnitureNode$$OnTriggerExit @ 18075d000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurnitureNode__OnTriggerExit
               (MovingFurnitureNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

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
  
  if (DAT_1826c4425 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4425 = '\x01';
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
LAB_18075d29b:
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
                  goto LAB_18075d29b;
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


// ==== MovingFurnitureNode$$Release @ 18075d320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurnitureNode__Release(MovingFurnitureNode_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4437 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4437 = '\x01';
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
    goto LAB_18075d453;
    local_28.fields.m_InternalOp = (__this->fields).paneltophandle.fields.m_InternalOp;
    local_28.fields.m_Version = (__this->fields).paneltophandle.fields.m_Version;
    local_28.fields._12_4_ = *(undefined4 *)&(__this->fields).paneltophandle.fields.field_0xc;
    ResTools__ReleaseHandler(__this_00,&local_28,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_01 = (pFVar2->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_MovingFurnitureNode_CheckTakeOutData__;
    (pCallback->fields).super.super.method_ptr = *Method_MovingFurnitureNode_CheckTakeOutData__;
    (pCallback->fields).super.super.method = (intptr_t)piVar3;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_01,0xfb0,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18075d453:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MovingFurnitureNode$$<GetTopUI>b__8_0 @ 18075d460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MovingFurnitureNode__<GetTopUI>b__8_0
               (MovingFurnitureNode_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  PlayerTopUI_o *pPVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4444 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4444 = '\x01';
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


