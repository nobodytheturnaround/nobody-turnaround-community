// ==== SmallAreaStallNode$$Start @ 18047ff60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallAreaStallNode__Start(SmallAreaStallNode_o *__this,MethodInfo *method)

{
  float fVar1;
  NPCConf_o *pNVar2;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_SceneManager_o *pFVar5;
  System_Collections_Generic_List_SmallAreaStallNode__o *pSVar6;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar10;
  Il2CppObject *message;
  undefined8 uVar11;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c34c3 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44404 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34c3 = '\x01';
  }
  pNVar2 = (__this->fields).PCConf;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(pNVar2,0,0);
  if (cVar7 == '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar9 = (*DAT_1826cdc30)(__this);
    if (lVar9 != 0) {
      local_38 = 0;
      local_30 = local_30 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cade8 = pcVar8;
      }
      (*DAT_1826cade8)(lVar9,&local_38);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar9 = (*DAT_1826cdc30)(__this);
      if (lVar9 != 0) {
        local_58 = 0;
        local_50 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cade8 = pcVar8;
        }
        (*DAT_1826cade8)(lVar9,&local_58);
        fVar1 = (__this->fields).UIHeight;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cdc30 = pcVar8;
        }
        lVar9 = (*DAT_1826cdc30)(__this);
        if (lVar9 != 0) {
          local_48 = 0;
          local_40 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cade8 = pcVar8;
          }
          (*DAT_1826cade8)(lVar9,&local_48);
          (__this->fields).worldPosition.fields.x = (float)(undefined4)local_38;
          (__this->fields).worldPosition.fields.y = local_58._4_4_ + fVar1;
          (__this->fields).worldPosition.fields.z = local_40;
          pNVar2 = (__this->fields).PCConf;
          if (pNVar2 != (NPCConf_o *)0x0) {
            (__this->fields).CurStallType = (pNVar2->fields).curstallType;
            (__this->fields).pCDialogInfos = (System_Collections_Generic_List_NPCDialogInfo__o *)0x0
            ;
            pSVar3 = (pNVar2->fields).pCDialogInfos;
            if (pSVar3 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
              if (0 < (pSVar3->fields)._size) {
                pSVar10 = (System_Collections_Generic_List_NPCDialogInfo__o *)
                          FUN_18011e230(System_Collections_Generic_List<NPCDialogInfo>_TypeInfo);
                System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
                          (pSVar10,pSVar3,
                           Method_System_Collections_Generic_List<NPCDialogInfo>__ctor__);
                (__this->fields).pCDialogInfos = pSVar10;
              }
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar5 = (pFVar4->fields).m_SceneManager,
                  pFVar5 != (FrameWork_SceneManager_o *)0x0)) &&
                 (pSVar6 = (pFVar5->fields).smallareaList,
                 pSVar6 != (System_Collections_Generic_List_SmallAreaStallNode__o *)0x0)) {
                cVar7 = System_Collections_Generic_List<Node>__Contains
                                  (pSVar6,__this,
                                   Method_System_Collections_Generic_List<SmallAreaStallNode>_Contains__
                                  );
                if (cVar7 == '\0') {
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar5 = (pFVar4->fields).m_SceneManager,
                      pFVar5 == (FrameWork_SceneManager_o *)0x0)) ||
                     (pSVar6 = (pFVar5->fields).smallareaList,
                     pSVar6 == (System_Collections_Generic_List_SmallAreaStallNode__o *)0x0))
                  goto LAB_180480324;
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar6,__this,
                             Method_System_Collections_Generic_List<SmallAreaStallNode>_Add__);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(__this);
    if (lVar9 != 0) {
      uVar11 = UnityEngine_Object__get_name(lVar9,0);
      message = (Il2CppObject *)System_String__Concat(STR_PCConf__________2720030,uVar11,0);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(message,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180480324:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallAreaStallNode$$OnEnable @ 1804803c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallAreaStallNode__OnEnable(SmallAreaStallNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  longlong lVar5;
  code *pcVar6;
  UnityEngine_Collider_o *pUVar7;
  undefined8 uVar8;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (DAT_1826c3478 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3478 = '\x01';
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
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pUVar3 = (pFVar2->fields).PlayerPrefab;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(pUVar3,0);
    if (cVar4 != '\0') {
      return;
    }
    lVar5 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
    if (lVar5 != 0) {
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      if (DAT_1826d2ff8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d2ff8 = pcVar6;
      }
      (*DAT_1826d2ff8)(lVar5,&local_48);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = local_38;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
         && (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        lVar5 = (*DAT_1826cbf40)(pUVar3);
        if (lVar5 != 0) {
          local_58 = 0;
          local_50 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cade8 = pcVar6;
          }
          (*DAT_1826cade8)(lVar5,&local_58);
          local_48 = local_58;
          uStack_40 = CONCAT44(uStack_40._4_4_,local_50);
          if (DAT_1826ce558 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ce558 = pcVar6;
          }
          cVar4 = (*DAT_1826ce558)(&local_28,&local_48);
          if (cVar4 == '\0') {
            return;
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0
              )) && (pUVar3 = (pFVar2->fields).PlayerPrefab,
                    pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
            pUVar7 = (UnityEngine_Collider_o *)
                     UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar3,Method_UnityEngine_GameObject_GetComponent<Collider>__);
            SmallAreaStallNode__OnTriggerExit(__this,pUVar7,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 != (UnityEngine_GameObject_o *)0x0))
            {
              pUVar7 = (UnityEngine_Collider_o *)
                       UnityEngine_GameObject__GetComponent<Renderer>
                                 (pUVar3,Method_UnityEngine_GameObject_GetComponent<Collider>__);
              SmallAreaStallNode__OnTriggerEnter(__this,pUVar7,(MethodInfo *)0x0);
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


// ==== SmallAreaStallNode$$OnDisable @ 180480740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallAreaStallNode__OnDisable(SmallAreaStallNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  UnityEngine_Collider_o *other;
  
  if (DAT_1826c34b4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34b4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0);
  if (cVar4 == '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
LAB_180480897:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar3 = (pFVar2->fields).PlayerPrefab;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(pUVar3,0);
    if (cVar4 == '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_180480897;
      other = (UnityEngine_Collider_o *)
              UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar3,Method_UnityEngine_GameObject_GetComponent<Collider>__);
      SmallAreaStallNode__OnTriggerExit(__this,other,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== SmallAreaStallNode$$GetTopUI @ 1804808a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallAreaStallNode__GetTopUI(SmallAreaStallNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PoolManager_o *pFVar2;
  System_Collections_Generic_Stack_GameObject__o *pSVar3;
  NPCConf_o *pNVar4;
  ResTools_o *__this_00;
  intptr_t *piVar5;
  char cVar6;
  longlong lVar7;
  PlayerTopUI_o *pPVar8;
  undefined8 uVar9;
  System_String_o *name;
  System_Action_Sprite__o *action;
  int32_t local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  lVar7 = 0;
  if (DAT_1826c3466 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3466 = '\x01';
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
    if (pSVar3 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
      if (0 < (pSVar3->fields)._size) {
        lVar7 = System_Collections_Generic_Stack<object>__Pop
                          (pSVar3,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
      }
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Equality(lVar7,0,0);
      if (cVar6 != '\0') {
        return;
      }
      if (lVar7 != 0) {
        pPVar8 = (PlayerTopUI_o *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar7,Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__);
        (__this->fields).TopUI = pPVar8;
        local_res18[0] = (__this->fields).CurStallType;
        uVar9 = FUN_18011de60(int_TypeInfo,local_res18);
        name = (System_String_o *)System_String__Concat(STR_Type__2732740,uVar9,0);
        pPVar8 = (__this->fields).TopUI;
        pNVar4 = (__this->fields).PCConf;
        if ((pNVar4 != (NPCConf_o *)0x0) && (pPVar8 != (PlayerTopUI_o *)0x0)) {
          (pPVar8->fields).linkObjName = (pNVar4->fields).OtherName;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar1->fields).m_ResTools;
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar5 = Method_SmallAreaStallNode_<GetTopUI>b__11_0__;
            (action->fields).super.super.method_ptr = *Method_SmallAreaStallNode_<GetTopUI>b__11_0__
            ;
            (action->fields).super.super.method = (intptr_t)piVar5;
            (action->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_00 != (ResTools_o *)0x0) {
              ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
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


// ==== SmallAreaStallNode$$CheckDialogTriggerCondition @ 180480ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallAreaStallNode__CheckDialogTriggerCondition
               (SmallAreaStallNode_o *__this,System_Collections_Generic_List_BirthConInfo__o *births
               ,MethodInfo *method)

{
  bool bVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34b7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34b7 = '\x01';
  }
  if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar1 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
  return bVar1;
}


// ==== SmallAreaStallNode$$OnTriggerEnter @ 180480b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallAreaStallNode__OnTriggerEnter
               (SmallAreaStallNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  int32_t panelName;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  NPCConf_o *pNVar3;
  undefined8 *puVar4;
  NPCDialogInfo_o *pNVar5;
  PlayerTopUI_o *pPVar6;
  FrameWork_UIManager_o *__this_00;
  System_String_o *pSVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  longlong lVar13;
  System_Collections_Generic_Dictionary_int__double__o *setting;
  undefined8 uVar14;
  DialogConf_o *pDVar15;
  longlong *plVar16;
  longlong lVar17;
  System_Object_array *pSVar18;
  Il2CppObject *pIVar19;
  undefined8 uVar20;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar21;
  uint uVar22;
  int local_res10 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c345c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c345c = '\x01';
  }
  local_res10[0] = 0;
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(other);
    if (lVar13 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar12 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826cc968 = pcVar12;
      }
      iVar10 = (*DAT_1826cc968)(lVar13);
      uVar20 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar12 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ccac0 = pcVar12;
      }
      iVar11 = (*DAT_1826ccac0)(uVar20);
      if (iVar10 != iVar11) {
        return;
      }
      (__this->fields).isTrigger = true;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
        if ((pFVar2->fields)._ismovingfurniture != false) {
          return;
        }
        if ((pFVar2->fields)._isvolunteer != false) {
          return;
        }
        if ((pFVar2->fields)._istakeoutstate != false) {
          return;
        }
        pNVar3 = (__this->fields).PCConf;
        if (pNVar3 != (NPCConf_o *)0x0) {
          if ((pNVar3->fields).NPCCurType == 2) {
            if ((pNVar3->fields).isActionShowUI == false) {
              pPVar6 = (__this->fields).TopUI;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar9 = UnityEngine_Object__op_Equality(pPVar6);
              if (cVar9 != '\0') {
                SmallAreaStallNode__GetTopUI(__this,(MethodInfo *)0x0);
              }
              pPVar6 = (__this->fields).TopUI;
              pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              local_38._0_4_ = (__this->fields).worldPosition.fields.x;
              local_38._4_4_ = (__this->fields).worldPosition.fields.y;
              local_30 = CONCAT44(local_30._4_4_,(__this->fields).worldPosition.fields.z);
              pIVar19 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_38);
              if (pSVar18 != (System_Object_array *)0x0) {
                if ((pIVar19 != (Il2CppObject *)0x0) &&
                   (lVar13 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                if ((int)pSVar18->max_length == 0) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                pSVar18->m_Items[0] = pIVar19;
                pNVar3 = (__this->fields).PCConf;
                if ((pNVar3 != (NPCConf_o *)0x0) &&
                   (lVar13 = FUN_18011e180(pNVar3,(((pSVar18->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                if ((uint)pSVar18->max_length < 2) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                pSVar18->m_Items[1] = (Il2CppObject *)pNVar3;
                if (pPVar6 != (PlayerTopUI_o *)0x0) {
                  PlayerTopUI__ShowUIPanel(pPVar6,pSVar18,(MethodInfo *)0x0);
                  return;
                }
              }
            }
            else {
              __this_00 = (pFVar1->fields).m_UIManager;
              panelName = (pNVar3->fields).panelName;
              pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pNVar3 = (__this->fields).PCConf;
              if ((pNVar3 != (NPCConf_o *)0x0) &&
                 (pSVar7 = (pNVar3->fields).uiargs, pSVar18 != (System_Object_array *)0x0)) {
                if ((pSVar7 != (System_String_o *)0x0) &&
                   (lVar13 = FUN_18011e180(pSVar7,(((pSVar18->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                if ((int)pSVar18->max_length == 0) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                pSVar18->m_Items[0] = (Il2CppObject *)pSVar7;
                if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel
                            (__this_00,panelName,false,pSVar18,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
          else {
            pSVar21 = (__this->fields).pCDialogInfos;
            if (pSVar21 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
              return;
            }
            if ((pSVar21->fields)._size < 1) {
              return;
            }
            setting = (System_Collections_Generic_Dictionary_int__double__o *)
                      FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
            if (setting != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
              puVar4 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ + 0x18
                           ) + 0xc0);
              (*(code *)*puVar4)(setting,0,0,puVar4);
              uVar22 = 0;
              pSVar21 = (__this->fields).pCDialogInfos;
              if (pSVar21 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
                lVar13 = 0x20;
                do {
                  if ((pSVar21->fields)._size <= (int)uVar22) {
                    if ((setting->fields).count - (setting->fields).freeCount < 1) {
                      return;
                    }
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    uVar22 = Tools__getRandNum(setting,(MethodInfo *)0x0);
                    pSVar21 = (__this->fields).pCDialogInfos;
                    if (pSVar21 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
                      if ((uint)(pSVar21->fields)._size <= uVar22) goto LAB_180481457;
                      pNVar5 = ((pSVar21->fields)._items)->m_Items[(int)uVar22];
                      if (pNVar5 != (NPCDialogInfo_o *)0x0) {
                        pDVar15 = (pNVar5->fields).dialog;
LAB_180480eb7:
                        (__this->fields).curDialogInfo = pDVar15;
                        pNVar3 = (__this->fields).PCConf;
                        if (pNVar3 != (NPCConf_o *)0x0) {
                          if ((pNVar3->fields).isShowTopUI == false) {
                            return;
                          }
                          pPVar6 = (__this->fields).TopUI;
                          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          cVar9 = UnityEngine_Object__op_Equality(pPVar6);
                          if (cVar9 != '\0') {
                            SmallAreaStallNode__GetTopUI(__this,(MethodInfo *)0x0);
                          }
                          pPVar6 = (__this->fields).TopUI;
                          if ((__this->fields).isHome == false) {
                            plVar16 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                            local_38._0_4_ = (__this->fields).worldPosition.fields.x;
                            local_38._4_4_ = (__this->fields).worldPosition.fields.y;
                            local_30 = CONCAT44(local_30._4_4_,
                                                (__this->fields).worldPosition.fields.z);
                            lVar13 = FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_38);
                            if (plVar16 != (longlong *)0x0) {
                              if ((lVar13 != 0) &&
                                 (lVar17 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar16 + 0x40)),
                                 lVar17 == 0)) {
                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              if ((int)plVar16[3] == 0) {
                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              plVar16[4] = lVar13;
                              pDVar15 = (__this->fields).curDialogInfo;
                              if ((pDVar15 != (DialogConf_o *)0x0) &&
                                 (lVar13 = FUN_18011e180(pDVar15,*(undefined8 *)(*plVar16 + 0x40)),
                                 lVar13 == 0)) {
                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              if (*(uint *)(plVar16 + 3) < 2) {
                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              plVar16[5] = (longlong)pDVar15;
                              pNVar3 = (__this->fields).PCConf;
                              if ((pNVar3 != (NPCConf_o *)0x0) &&
                                 (lVar13 = FUN_18011e180(pNVar3,*(undefined8 *)(*plVar16 + 0x40)),
                                 lVar13 == 0)) {
                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              if (*(uint *)(plVar16 + 3) < 3) {
                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              plVar16[6] = (longlong)pNVar3;
                              lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                 (__this,0);
                              if ((lVar13 != 0) &&
                                 (lVar17 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar16 + 0x40)),
                                 lVar17 == 0)) {
                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              if (*(uint *)(plVar16 + 3) < 4) {
                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              plVar16[7] = lVar13;
                              if (pPVar6 != (PlayerTopUI_o *)0x0) {
                                (*(pPVar6->klass->vtable)._10_ShowPanel.methodPtr)
                                          (pPVar6,plVar16,
                                           (pPVar6->klass->vtable)._10_ShowPanel.method);
                                return;
                              }
                            }
                          }
                          else {
                            pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
                            local_38._0_4_ = (__this->fields).worldPosition.fields.x;
                            local_38._4_4_ = (__this->fields).worldPosition.fields.y;
                            local_30 = CONCAT44(local_30._4_4_,
                                                (__this->fields).worldPosition.fields.z);
                            pIVar19 = (Il2CppObject *)
                                      FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_38);
                            if (pSVar18 != (System_Object_array *)0x0) {
                              if ((pIVar19 != (Il2CppObject *)0x0) &&
                                 (lVar13 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).
                                                                 element_class), lVar13 == 0)) {
                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              if ((int)pSVar18->max_length == 0) {
                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              pSVar18->m_Items[0] = pIVar19;
                              pDVar15 = (__this->fields).curDialogInfo;
                              if ((pDVar15 != (DialogConf_o *)0x0) &&
                                 (lVar13 = FUN_18011e180(pDVar15,(((pSVar18->obj).klass)->_1).
                                                                 element_class), lVar13 == 0)) {
                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              if ((uint)pSVar18->max_length < 2) {
                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              pSVar18->m_Items[1] = (Il2CppObject *)pDVar15;
                              pNVar3 = (__this->fields).PCConf;
                              if ((pNVar3 != (NPCConf_o *)0x0) &&
                                 (lVar13 = FUN_18011e180(pNVar3,(((pSVar18->obj).klass)->_1).
                                                                element_class), lVar13 == 0)) {
                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              if ((uint)pSVar18->max_length < 3) {
                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              pSVar18->m_Items[2] = (Il2CppObject *)pNVar3;
                              pIVar19 = (Il2CppObject *)
                                        UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                  (__this,0);
                              if ((pIVar19 != (Il2CppObject *)0x0) &&
                                 (lVar13 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).
                                                                 element_class), lVar13 == 0)) {
                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              if ((uint)pSVar18->max_length < 4) {
                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              pSVar18->m_Items[3] = pIVar19;
                              if (pPVar6 != (PlayerTopUI_o *)0x0) {
                                PlayerTopUI__ShowHomePanel(pPVar6,pSVar18,(MethodInfo *)0x0);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                    break;
                  }
                  if (pSVar21 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) break;
                  if ((uint)(pSVar21->fields)._size <= uVar22) {
LAB_180481457:
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar17 = *(longlong *)
                            ((longlong)((pSVar21->fields)._items)->m_Items + lVar13 + -0x20);
                  if (lVar17 == 0) break;
                  if (*(int *)(lVar17 + 0x18) == 0) {
LAB_180480e4c:
                    pDVar15 = *(DialogConf_o **)(lVar17 + 0x10);
                    goto LAB_180480eb7;
                  }
                  if (*(int *)(lVar17 + 0x18) == 1) {
                    bVar8 = SmallAreaStallNode__CheckDialogTriggerCondition
                                      (__this,*(System_Collections_Generic_List_BirthConInfo__o **)
                                               (lVar17 + 0x20),(MethodInfo *)0x0);
                    if (bVar8) goto LAB_180480e4c;
                    lVar17 = *(longlong *)(lVar17 + 0x20);
                    if (lVar17 == 0) break;
                    if (0 < *(int *)(lVar17 + 0x18)) {
                      lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0x10) + 0x20);
                      if (lVar17 == 0) break;
                      if (*(int *)(lVar17 + 0x10) == 0xc) {
                        uVar20 = *(undefined8 *)(lVar17 + 0x18);
                        uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                        cVar9 = System_Number__TryParseInt32(uVar20,7,uVar14,local_res10,0);
                        if (cVar9 != '\0') {
                          puVar4 = *(undefined8 **)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_double>_Add__
                                        + 0x18) + 0xc0) + 0x90);
                          (*(code *)*puVar4)(setting,uVar22,(double)local_res10[0],2,puVar4);
                        }
                      }
                    }
                  }
                  uVar22 = uVar22 + 1;
                  lVar13 = lVar13 + 8;
                  pSVar21 = (__this->fields).pCDialogInfos;
                } while (pSVar21 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0);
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


// ==== SmallAreaStallNode$$CheckTrigger @ 1804814b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallAreaStallNode__CheckTrigger
               (SmallAreaStallNode_o *__this,UnityEngine_GameObject_o *go,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  undefined8 uVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Collider_o *pUVar8;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (DAT_1826c34cb == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34cb = '\x01';
  }
  uVar5 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(uVar5,0);
  if (cVar4 != '\0') {
    return;
  }
  if (go != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(go);
    if (lVar7 != 0) {
      local_58 = 0;
      local_50 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cade8 = pcVar6;
      }
      (*DAT_1826cade8)(lVar7,&local_58);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      if (lVar7 != 0) {
        local_48 = 0;
        uStack_40 = uStack_40 & 0xffffffff00000000;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar6;
        }
        (*DAT_1826cade8)(lVar7,&local_48);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (DAT_182366598 < (float)((uint)((float)local_58 - (float)local_48) & DAT_1823676f0)) {
          return;
        }
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        lVar7 = (*DAT_1826cbf40)(go);
        if (lVar7 != 0) {
          local_48 = 0;
          uStack_40 = uStack_40 & 0xffffffff00000000;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cade8 = pcVar6;
          }
          (*DAT_1826cade8)(lVar7,&local_48);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar7 = (*DAT_1826cdc30)(__this);
          if (lVar7 != 0) {
            local_58 = 0;
            local_50 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cade8 = pcVar6;
            }
            (*DAT_1826cade8)(lVar7,&local_58);
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (DAT_182366598 < (float)((uint)(local_48._4_4_ - local_58._4_4_) & DAT_1823676f0)) {
              return;
            }
            lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
            if (lVar7 != 0) {
              local_48 = 0;
              uStack_40 = 0;
              local_38 = 0;
              if (DAT_1826d2ff8 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar5 = FUN_180116240(
                                       "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826d2ff8 = pcVar6;
              }
              (*DAT_1826d2ff8)(lVar7,&local_48);
              local_28 = (float)local_48;
              uStack_24 = local_48._4_4_;
              uStack_20 = (undefined4)uStack_40;
              uStack_1c = uStack_40._4_4_;
              local_18 = local_38;
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar2 = (pFVar1->fields).m_PlayerManager,
                   pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                  (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 != (UnityEngine_GameObject_o *)0x0
                  )) && (lVar7 = UnityEngine_GameObject__get_transform(pUVar3,0), lVar7 != 0)) {
                local_58 = 0;
                local_50 = 0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar5 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cade8 = pcVar6;
                }
                (*DAT_1826cade8)(lVar7,&local_58);
                local_48 = local_58;
                uStack_40 = CONCAT44(uStack_40._4_4_,local_50);
                if (DAT_1826ce558 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0(
                                                "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar5 = FUN_180116240(
                                         "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826ce558 = pcVar6;
                }
                cVar4 = (*DAT_1826ce558)(&local_28,&local_48);
                if (cVar4 == '\0') {
                  return;
                }
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar2 = (pFVar1->fields).m_PlayerManager,
                    pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (pUVar3 = (pFVar2->fields).PlayerPrefab,
                   pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                  pUVar8 = (UnityEngine_Collider_o *)
                           UnityEngine_GameObject__GetComponent<Renderer>
                                     (pUVar3,Method_UnityEngine_GameObject_GetComponent<Collider>__)
                  ;
                  SmallAreaStallNode__OnTriggerExit(__this,pUVar8,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar2 = (pFVar1->fields).m_PlayerManager,
                      pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                     (pUVar3 = (pFVar2->fields).PlayerPrefab,
                     pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                    pUVar8 = (UnityEngine_Collider_o *)
                             UnityEngine_GameObject__GetComponent<Renderer>
                                       (pUVar3,
                                        Method_UnityEngine_GameObject_GetComponent<Collider>__);
                    SmallAreaStallNode__OnTriggerEnter(__this,pUVar8,(MethodInfo *)0x0);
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


// ==== SmallAreaStallNode$$OnTriggerExit @ 180481aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallAreaStallNode__OnTriggerExit
               (SmallAreaStallNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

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
  
  if (DAT_1826c345e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c345e = '\x01';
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
LAB_180481d3f:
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
                  goto LAB_180481d3f;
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


// ==== SmallAreaStallNode$$OnDestroy @ 180481dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallAreaStallNode__OnDestroy(SmallAreaStallNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  System_Collections_Generic_List_SmallAreaStallNode__o *pSVar3;
  undefined8 *puVar4;
  PlayerTopUI_o *pPVar5;
  FrameWork_PoolManager_o *pFVar6;
  System_Collections_Generic_Stack_GameObject__o *pSVar7;
  char cVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 uVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3483 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x443dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3483 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar8 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pSVar3 = (pFVar2->fields).smallareaList,
     pSVar3 != (System_Collections_Generic_List_SmallAreaStallNode__o *)0x0)) {
    cVar8 = System_Collections_Generic_List<Node>__Contains
                      (pSVar3,__this,
                       Method_System_Collections_Generic_List<SmallAreaStallNode>_Contains__);
    lVar11 = Method_System_Collections_Generic_List<SmallAreaStallNode>_Remove__;
    if (cVar8 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 == (FrameWork_SceneManager_o *)0x0)) ||
         (pSVar3 = (pFVar2->fields).smallareaList,
         pSVar3 == (System_Collections_Generic_List_SmallAreaStallNode__o *)0x0))
      goto LAB_1804820dd;
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<SmallAreaStallNode>_Remove__ + 0x18) +
                  0xc0) + 0x110);
      iVar9 = (*(code *)*puVar4)(pSVar3,__this,puVar4);
      if (-1 < iVar9) {
        puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar11 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar4)(pSVar3,iVar9,puVar4);
      }
    }
    pPVar5 = (__this->fields).TopUI;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Inequality(pPVar5,0,0);
    if (cVar8 == '\0') {
      return;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar6 = (pFVar1->fields).m_PoolManager;
      pPVar5 = (__this->fields).TopUI;
      if (pPVar5 != (PlayerTopUI_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar10 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar10;
        }
        lVar11 = (*DAT_1826cda70)(pPVar5);
        if (pFVar6 != (FrameWork_PoolManager_o *)0x0) {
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
          pSVar7 = (pFVar6->fields).playertopuilist;
          if (pSVar7 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
            iVar9 = (pSVar7->fields)._size;
            if ((iVar9 != 0) &&
               (puVar4 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Stack<GameObject>_Contains__ + 0x18
                              ) + 0xc0) + 0x18),
               iVar9 = (*(code *)*puVar4)((pSVar7->fields)._array,lVar11,iVar9 + -1,puVar4),
               iVar9 != -1)) {
LAB_1804820ad:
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
              pSVar7 = (pFVar6->fields).playertopuilist;
              if (pSVar7 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
                System_Collections_Generic_Stack<Node>__Push
                          (pSVar7,lVar11,Method_System_Collections_Generic_Stack<GameObject>_Push__)
                ;
                goto LAB_1804820ad;
              }
            }
          }
        }
      }
    }
  }
LAB_1804820dd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallAreaStallNode$$.ctor @ 1804820f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallAreaStallNode___ctor(SmallAreaStallNode_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3493 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3493 = '\x01';
  }
  (__this->fields).UIHeight = 1.5;
  pSVar1 = (System_Collections_Generic_List_NPCDialogInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<NPCDialogInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<NPCDialogInfo>__ctor__);
  (__this->fields).pCDialogInfos = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SmallAreaStallNode$$<GetTopUI>b__11_0 @ 1804821a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallAreaStallNode__<GetTopUI>b__11_0
               (SmallAreaStallNode_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  PlayerTopUI_o *pPVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3472 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4440c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3472 = '\x01';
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


