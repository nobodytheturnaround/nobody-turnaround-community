// ==== TryEatNode$$GetTopUI @ 18097a5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TryEatNode__GetTopUI(TryEatNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PoolManager_o *pFVar2;
  System_Collections_Generic_Stack_GameObject__o *pSVar3;
  ResTools_o *__this_00;
  intptr_t *piVar4;
  System_String_o *name;
  longlong lVar5;
  PlayerTopUI_o *pPVar6;
  System_Action_Sprite__o *action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50d9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d59c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50d9 = '\x01';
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
      lVar5 = System_Collections_Generic_Stack<object>__Pop
                        (pSVar3,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
      if (lVar5 != 0) {
        pPVar6 = (PlayerTopUI_o *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar5,Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__);
        (__this->fields).TopUI = pPVar6;
        name = STR_Type_9_27051e0;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar1->fields).m_ResTools;
          action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar4 = Method_TryEatNode_<GetTopUI>b__5_0__;
          (action->fields).super.super.method_ptr = *Method_TryEatNode_<GetTopUI>b__5_0__;
          (action->fields).super.super.method = (intptr_t)piVar4;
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


// ==== TryEatNode$$OnTriggerEnter @ 18097a760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TryEatNode__OnTriggerEnter
               (TryEatNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  PlayerTopUI_o *pPVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  System_Object_array *objs;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5128 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d5a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5128 = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(other);
    if (lVar6 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cc968 = pcVar5;
      }
      iVar3 = (*DAT_1826cc968)(lVar6);
      uVar8 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccac0 = pcVar5;
      }
      iVar4 = (*DAT_1826ccac0)(uVar8);
      if (iVar3 != iVar4) {
        return;
      }
      (__this->fields).isTrigger = true;
      pPVar1 = (__this->fields).TopUI;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Equality(pPVar1);
      if (cVar2 != '\0') {
        TryEatNode__GetTopUI(__this,(MethodInfo *)0x0);
      }
      pPVar1 = (__this->fields).TopUI;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_28._0_4_ = (__this->fields).worldPosition.fields.x;
      local_28._4_4_ = (__this->fields).worldPosition.fields.y;
      local_20 = CONCAT44(local_20._4_4_,(__this->fields).worldPosition.fields.z);
      pIVar7 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_28);
      if (objs != (System_Object_array *)0x0) {
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)objs->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        objs->m_Items[0] = pIVar7;
        lVar6 = FUN_18011e180(__this,(((objs->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        objs->m_Items[1] = (Il2CppObject *)__this;
        if (pPVar1 != (PlayerTopUI_o *)0x0) {
          PlayerTopUI__ShowTryEatsgPanel(pPVar1,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TryEatNode$$OnTriggerExit @ 18097aa10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TryEatNode__OnTriggerExit
               (TryEatNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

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
  
  if (DAT_1826c50d4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d5b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d5b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50d4 = '\x01';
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
LAB_18097acaf:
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
                  goto LAB_18097acaf;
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


// ==== TryEatNode$$OnDestroy @ 18097ad30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TryEatNode__OnDestroy(TryEatNode_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c50c9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d5a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d5a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50c9 = '\x01';
  }
  pPVar1 = (__this->fields).TopUI;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Inequality(pPVar1,0,0);
  if (cVar6 == '\0') goto LAB_18097af1d;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18097af4d;
  pFVar3 = (pFVar2->fields).m_PoolManager;
  pPVar1 = (__this->fields).TopUI;
  if (pPVar1 == (PlayerTopUI_o *)0x0) goto LAB_18097af4d;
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
  if (pFVar3 == (FrameWork_PoolManager_o *)0x0) goto LAB_18097af4d;
  if (DAT_1826d5767 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5767 = '\x01';
  }
  pSVar4 = (pFVar3->fields).playertopuilist;
  if (pSVar4 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_18097af4d;
  iVar7 = (pSVar4->fields)._size;
  if (iVar7 == 0) {
LAB_18097aed4:
    if (lVar9 == 0) {
LAB_18097af4d:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar10 = (longlong *)
              UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar9,Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__);
    if (plVar10 == (longlong *)0x0) goto LAB_18097af4d;
    (**(code **)(*plVar10 + 0x1e0))(plVar10,*(undefined8 *)(*plVar10 + 0x1e8));
    pSVar4 = (pFVar3->fields).playertopuilist;
    if (pSVar4 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_18097af4d;
    System_Collections_Generic_Stack<Node>__Push
              (pSVar4,lVar9,Method_System_Collections_Generic_Stack<GameObject>_Push__);
  }
  else {
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Stack<GameObject>_Contains__ + 0x18) + 0xc0) +
              0x18);
    iVar7 = (*(code *)*puVar5)((pSVar4->fields)._array,lVar9,iVar7 + -1,puVar5);
    if (iVar7 == -1) goto LAB_18097aed4;
  }
  (__this->fields).TopUI = (PlayerTopUI_o *)0x0;
LAB_18097af1d:
  (__this->fields).isTrigger = false;
  return;
}


// ==== TryEatNode$$<GetTopUI>b__5_0 @ 18097af60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TryEatNode__<GetTopUI>b__5_0(TryEatNode_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  PlayerTopUI_o *pPVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50e7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d5b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d5bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50e7 = '\x01';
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


