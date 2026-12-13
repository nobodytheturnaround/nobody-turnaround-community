// ==== PickNode$$get_isClick @ 1803666f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PickNode__get_isClick(PickNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._isClick;
}


// ==== PickNode$$set_isClick @ 180366700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNode__set_isClick(PickNode_o *__this,bool value,MethodInfo *method)

{
  PlayerTopUI_o *pPVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PoolManager_o *pFVar3;
  System_Collections_Generic_Stack_GameObject__o *pSVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2da4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2da4 = '\x01';
  }
  (__this->fields)._isClick = value;
  if (!value) {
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
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar9 = (*DAT_1826cda70)(pPVar1);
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
                            (Method_System_Collections_Generic_Stack<GameObject>_Contains__ + 0x18)
                          + 0xc0) + 0x18),
             iVar7 = (*(code *)*puVar5)((pSVar4->fields)._array,lVar9,iVar7 + -1,puVar5),
             iVar7 != -1)) {
LAB_1803668fb:
            (__this->fields).TopUI = (PlayerTopUI_o *)0x0;
            return;
          }
          if ((lVar9 != 0) &&
             (plVar10 = (longlong *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar9,Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__),
             plVar10 != (longlong *)0x0)) {
            (**(code **)(*plVar10 + 0x1e0))(plVar10,*(undefined8 *)(*plVar10 + 0x1e8));
            pSVar4 = (pFVar3->fields).playertopuilist;
            if (pSVar4 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
              System_Collections_Generic_Stack<Node>__Push
                        (pSVar4,lVar9,Method_System_Collections_Generic_Stack<GameObject>_Push__);
              goto LAB_1803668fb;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickNode$$OnStart @ 180366940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNode__OnStart(PickNode_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Transform_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 != 0) {
    local_28 = 0;
    local_20 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar2;
    }
    (*DAT_1826cade8)(lVar3,&local_28);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      local_48 = 0;
      local_40 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(lVar3,&local_48);
      fVar1 = (__this->fields).UIHeight;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar3 = (*DAT_1826cdc30)(__this);
      if (lVar3 != 0) {
        local_38 = 0;
        local_30 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar2;
        }
        (*DAT_1826cade8)(lVar3,&local_38);
        local_40 = local_30;
        (__this->fields).worldPosition.fields.x = (float)(undefined4)local_28;
        (__this->fields).worldPosition.fields.y = local_48._4_4_ + fVar1;
        (__this->fields).worldPosition.fields.z = local_30;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdc30 = pcVar2;
        }
        pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
        (__this->fields).StandPoint = pUVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickNode$$Relase @ 180366bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNode__Relase(PickNode_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  ResTools_o *__this_00;
  char cVar3;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c2dff == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dff = '\x01';
  }
  pUVar1 = (__this->fields).panelTop;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar1,0);
  if (cVar3 != '\0') {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar2->fields).m_ResTools, __this_00 == (ResTools_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_28.fields.m_InternalOp = (__this->fields).paneltophandle.fields.m_InternalOp;
    local_28.fields.m_Version = (__this->fields).paneltophandle.fields.m_Version;
    local_28.fields._12_4_ = *(undefined4 *)&(__this->fields).paneltophandle.fields.field_0xc;
    ResTools__ReleaseHandler(__this_00,&local_28,(MethodInfo *)0x0);
  }
  return;
}


// ==== PickNode$$OnDestroy @ 180366cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNode__OnDestroy(PickNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  PlayerTopUI_o *pPVar2;
  FrameWork_PoolManager_o *pFVar3;
  System_Collections_Generic_Stack_GameObject__o *pSVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d3d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38cf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38cfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d3d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pPVar2 = (__this->fields).TopUI;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Inequality(pPVar2,0,0);
  if (cVar6 == '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar1->fields).m_PoolManager;
    pPVar2 = (__this->fields).TopUI;
    if (pPVar2 != (PlayerTopUI_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar9 = (*DAT_1826cda70)(pPVar2);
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
                            (Method_System_Collections_Generic_Stack<GameObject>_Contains__ + 0x18)
                          + 0xc0) + 0x18),
             iVar7 = (*(code *)*puVar5)((pSVar4->fields)._array,lVar9,iVar7 + -1,puVar5),
             iVar7 != -1)) {
LAB_180366eed:
            (__this->fields).TopUI = (PlayerTopUI_o *)0x0;
            return;
          }
          if ((lVar9 != 0) &&
             (plVar10 = (longlong *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar9,Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__),
             plVar10 != (longlong *)0x0)) {
            (**(code **)(*plVar10 + 0x1e0))(plVar10,*(undefined8 *)(*plVar10 + 0x1e8));
            pSVar4 = (pFVar3->fields).playertopuilist;
            if (pSVar4 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
              System_Collections_Generic_Stack<Node>__Push
                        (pSVar4,lVar9,Method_System_Collections_Generic_Stack<GameObject>_Push__);
              goto LAB_180366eed;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickNode$$GetTopUI @ 180366f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNode__GetTopUI(PickNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PoolManager_o *pFVar2;
  System_Collections_Generic_Stack_GameObject__o *pSVar3;
  ItemGarbageConfig_o *pIVar4;
  ResTools_o *__this_00;
  intptr_t *piVar5;
  longlong lVar6;
  PlayerTopUI_o *pPVar7;
  System_Action_Sprite__o *action;
  System_String_o *name;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d4e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38cec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d4e = '\x01';
  }
  if ((__this->fields).curitem == (ItemGarbageConfig_o *)0x0) {
    return;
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
    if (((pSVar3 != (System_Collections_Generic_Stack_GameObject__o *)0x0) &&
        (0 < (pSVar3->fields)._size)) &&
       (lVar6 = System_Collections_Generic_Stack<object>__Pop
                          (pSVar3,Method_System_Collections_Generic_Stack<GameObject>_Pop__),
       lVar6 != 0)) {
      pPVar7 = (PlayerTopUI_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar6,Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__);
      (__this->fields).TopUI = pPVar7;
      pIVar4 = (__this->fields).curitem;
      if (pIVar4 != (ItemGarbageConfig_o *)0x0) {
        name = STR_Type_9_27051e0;
        if ((pIVar4->fields).itemType == 2) {
          name = STR_Type_10_26f4968;
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar1->fields).m_ResTools;
          action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar5 = Method_PickNode_<GetTopUI>b__21_0__;
          (action->fields).super.super.method_ptr = *Method_PickNode_<GetTopUI>b__21_0__;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickNode$$Init @ 180367100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNode__Init(PickNode_o *__this,MethodInfo *method)

{
  NPCConf_o *pNVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *__this_00;
  System_String_o *pSVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ItemGarbageConfig_o *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint16_t *puVar12;
  int iVar13;
  uint16_t *puVar14;
  longlong lVar15;
  float fVar16;
  
  if (DAT_1826c2df7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38cf0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2df7 = '\x01';
  }
  pNVar1 = (__this->fields).PCConf;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(pNVar1);
  if (cVar5 == '\0') {
    return;
  }
  pNVar1 = (__this->fields).PCConf;
  if (pNVar1 == (NPCConf_o *)0x0) goto LAB_1803674a9;
  (__this->fields).UIHeight = (pNVar1->fields).UIHeight;
  (__this->fields).ItemId = (pNVar1->fields).NPCid;
  PickNode__OnStart(__this,(MethodInfo *)0x0);
  if (DAT_1826c2da4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2da4 = '\x01';
  }
  (__this->fields)._isClick = false;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
  goto LAB_1803674a9;
  pIVar8 = FrameWork_DataManager__GetItemGarbageConfig
                     (__this_00,(__this->fields).ItemId,(MethodInfo *)0x0);
  (__this->fields).curitem = pIVar8;
  pNVar1 = (__this->fields).PCConf;
  if (pNVar1 == (NPCConf_o *)0x0) goto LAB_1803674a9;
  pSVar3 = (pNVar1->fields).QuantityRange;
  if (pSVar3 == (System_String_o *)0x0) {
    return;
  }
  if ((pSVar3->fields).m_stringLength == 0) {
    return;
  }
  lVar9 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar9 == 0) goto LAB_1803674a9;
  if (*(int *)(lVar9 + 0x18) == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  *(undefined2 *)(lVar9 + 0x20) = 0x2c;
  lVar9 = System_String__SplitInternal(pSVar3,lVar9,0x7fffffff,0,0);
  pIVar8 = (__this->fields).curitem;
  if (pIVar8 == (ItemGarbageConfig_o *)0x0) goto LAB_1803674a9;
  pSVar3 = (pIVar8->fields).itemUnit;
  if (pSVar3 == STR___26f55b8) {
LAB_180367430:
    if (lVar9 == 0) goto LAB_1803674a9;
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    uVar11 = *(undefined8 *)(lVar9 + 0x20);
    uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar6 = System_Number__ParseInt32(uVar11,7,uVar10);
    if (*(uint *)(lVar9 + 0x18) < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    uVar11 = *(undefined8 *)(lVar9 + 0x28);
    uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar7 = System_Number__ParseInt32(uVar11,7,uVar10);
    iVar13 = UnityEngine_Random__RandomRangeInt(uVar6,uVar7,0);
    fVar16 = (float)iVar13;
  }
  else {
    if (((pSVar3 != (System_String_o *)0x0) && (STR___26f55b8 != (System_String_o *)0x0)) &&
       (iVar13 = (pSVar3->fields).m_stringLength, iVar13 == (STR___26f55b8->fields).m_stringLength))
    {
      puVar12 = &(pSVar3->fields).m_firstChar;
      puVar14 = &(STR___26f55b8->fields).m_firstChar;
      for (; 0xb < iVar13; iVar13 = iVar13 + -0xc) {
        if (((*(longlong *)puVar12 != *(longlong *)puVar14) ||
            (*(longlong *)(puVar12 + 4) != *(longlong *)(puVar14 + 4))) ||
           (*(longlong *)(puVar12 + 8) != *(longlong *)(puVar14 + 8))) {
          bVar4 = false;
          goto LAB_180367388;
        }
        puVar12 = puVar12 + 0xc;
        puVar14 = puVar14 + 0xc;
      }
      if (0 < iVar13) {
        lVar15 = (longlong)puVar14 - (longlong)puVar12;
        do {
          if (*(int *)puVar12 != *(int *)(lVar15 + (longlong)puVar12)) break;
          puVar12 = puVar12 + 2;
          iVar13 = iVar13 + -2;
        } while (0 < iVar13);
      }
      bVar4 = iVar13 < 1;
LAB_180367388:
      if (bVar4) goto LAB_180367430;
    }
    if (lVar9 == 0) {
LAB_1803674a9:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar3 = *(System_String_o **)(lVar9 + 0x20);
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Tools__GetFloatByString(pSVar3,(MethodInfo *)0x0);
    if (*(uint *)(lVar9 + 0x18) < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    Tools__GetFloatByString(*(System_String_o **)(lVar9 + 0x28),(MethodInfo *)0x0);
    fVar16 = (float)UnityEngine_Random__Range();
    (__this->fields).curpickNum = fVar16;
    fVar16 = Tools__FloatToN2(fVar16,(MethodInfo *)0x0);
  }
  (__this->fields).curpickNum = fVar16;
  return;
}


// ==== PickNode$$OnTriggerEnter @ 1803674f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNode__OnTriggerEnter(PickNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  ItemGarbageConfig_o *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerTopUI_o *pPVar4;
  NPCConf_o *pNVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  System_Object_array *objs;
  Il2CppObject *pIVar11;
  undefined8 uVar12;
  float local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d85 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d00 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d85 = '\x01';
  }
  if ((__this->fields)._isClick != false) {
    pIVar1 = (__this->fields).curitem;
    if (pIVar1 == (ItemGarbageConfig_o *)0x0) goto LAB_1803678cd;
    if ((pIVar1->fields).itemID != 0x7d1) {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_1803678cd;
    if ((pFVar3->fields)._isvolunteer != false) {
      return;
    }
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
      if (iVar7 == iVar8) {
        (__this->fields).isTrigger = true;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
        goto LAB_1803678cd;
        if (((pFVar3->fields)._ismovingfurniture == false) &&
           ((pFVar3->fields)._istakeoutstate == false)) {
          pIVar1 = (__this->fields).curitem;
          if ((pFVar3->fields)._isvolunteer == false) {
            if (pIVar1 == (ItemGarbageConfig_o *)0x0) goto LAB_1803678cd;
            if ((pIVar1->fields).itemID == 0x7d3) {
              return;
            }
          }
          else {
            if (pIVar1 == (ItemGarbageConfig_o *)0x0) goto LAB_1803678cd;
            if ((pIVar1->fields).itemID == 0x3ed) {
              return;
            }
          }
          pPVar4 = (__this->fields).TopUI;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar6 = UnityEngine_Object__op_Equality(pPVar4);
          if (cVar6 != '\0') {
            PickNode__GetTopUI(__this,(MethodInfo *)0x0);
          }
          pPVar4 = (__this->fields).TopUI;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar6 = UnityEngine_Object__op_Inequality(pPVar4,0);
          if (cVar6 != '\0') {
            pPVar4 = (__this->fields).TopUI;
            objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
            local_28._0_4_ = (__this->fields).worldPosition.fields.x;
            local_28._4_4_ = (__this->fields).worldPosition.fields.y;
            local_20 = CONCAT44(local_20._4_4_,(__this->fields).worldPosition.fields.z);
            pIVar11 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_28);
            if (objs != (System_Object_array *)0x0) {
              if ((pIVar11 != (Il2CppObject *)0x0) &&
                 (lVar10 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)objs->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              objs->m_Items[0] = pIVar11;
              pNVar5 = (__this->fields).PCConf;
              if ((pNVar5 != (NPCConf_o *)0x0) &&
                 (lVar10 = FUN_18011e180(pNVar5,(((objs->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((uint)objs->max_length < 2) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              objs->m_Items[1] = (Il2CppObject *)pNVar5;
              pIVar1 = (__this->fields).curitem;
              if ((pIVar1 != (ItemGarbageConfig_o *)0x0) &&
                 (lVar10 = FUN_18011e180(pIVar1,(((objs->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((uint)objs->max_length < 3) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              objs->m_Items[2] = (Il2CppObject *)pIVar1;
              local_res8[0] = (__this->fields).curpickNum;
              pIVar11 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
              if ((pIVar11 != (Il2CppObject *)0x0) &&
                 (lVar10 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((uint)objs->max_length < 4) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              objs->m_Items[3] = pIVar11;
              lVar10 = FUN_18011e180(__this,(((objs->obj).klass)->_1).element_class);
              if (lVar10 == 0) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((uint)objs->max_length < 5) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              objs->m_Items[4] = (Il2CppObject *)__this;
              if (pPVar4 != (PlayerTopUI_o *)0x0) {
                PlayerTopUI__ShowPickUPPanel(pPVar4,objs,(MethodInfo *)0x0);
                return;
              }
            }
            goto LAB_1803678cd;
          }
        }
      }
      return;
    }
  }
LAB_1803678cd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PickNode$$OnTriggerExit @ 1803679b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNode__OnTriggerExit(PickNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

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
  
  if (DAT_1826c2de0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2de0 = '\x01';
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
LAB_180367c52:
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
                  goto LAB_180367c52;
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


// ==== PickNode$$<GetTopUI>b__21_0 @ 180367cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickNode__<GetTopUI>b__21_0(PickNode_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  PlayerTopUI_o *pPVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d5d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38d1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d5d = '\x01';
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


