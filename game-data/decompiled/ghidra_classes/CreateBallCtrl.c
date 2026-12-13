// ==== CreateBallCtrl$$Init @ 180609660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateBallCtrl__Init(CreateBallCtrl_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  System_Collections_Generic_List_BasketballCom__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d94 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d94 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).balls = pSVar1;
  pSVar2 = (System_Collections_Generic_List_BasketballCom__o *)
           FUN_18011e230(System_Collections_Generic_List<BasketballCom>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar2);
  (__this->fields).ballComs = pSVar2;
  (__this->fields).isMove = false;
  (__this->fields).IsUseGravity = true;
  CreateBallCtrl__InitBall(__this,(MethodInfo *)0x0);
  return;
}


// ==== CreateBallCtrl$$InitBall @ 180609730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateBallCtrl__InitBall(CreateBallCtrl_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  UnityEngine_GameObject_array *pUVar5;
  undefined8 *puVar6;
  System_Collections_Generic_List_BasketballCom__o *pSVar7;
  BasketballCom_array *pBVar8;
  System_Collections_Generic_List_GameObject__o *pSVar9;
  code *pcVar10;
  longlong lVar11;
  UnityEngine_GameObject_o *pUVar12;
  BasketballCom_o *pBVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar15 = 0;
  if (DAT_1826c3df4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3df4 = '\x01';
  }
  pSVar9 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar9,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).balls = pSVar9;
  iVar2 = (__this->fields).length;
  if (0 < iVar2) {
    do {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cdc30 = pcVar10;
      }
      lVar11 = (*DAT_1826cdc30)(__this);
      if (lVar11 == 0) {
LAB_180609997:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar10 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cac48 = pcVar10;
      }
      lVar11 = (*DAT_1826cac48)(lVar11,iVar15);
      if (lVar11 == 0) goto LAB_180609997;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar10 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cda70 = pcVar10;
      }
      pUVar12 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar11);
      pSVar9 = (__this->fields).balls;
      if ((pSVar9 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
         (pUVar5 = (pSVar9->fields)._items, pUVar5 == (UnityEngine_GameObject_array *)0x0))
      goto LAB_180609997;
      iVar3 = (pSVar9->fields)._size;
      if (iVar3 == (int)pUVar5->max_length) {
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<GameObject>_Add__ + 0x18)
                    + 0xc0) + 0x60);
        (*(code *)*puVar6)(pSVar9,iVar3 + 1,puVar6);
      }
      pUVar5 = (pSVar9->fields)._items;
      uVar4 = (pSVar9->fields)._size;
      (pSVar9->fields)._size = uVar4 + 1;
      if (pUVar5 == (UnityEngine_GameObject_array *)0x0) goto LAB_180609997;
      if ((uint)pUVar5->max_length <= uVar4) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pUVar5->m_Items[(int)uVar4] = pUVar12;
      piVar1 = &(pSVar9->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar7 = (__this->fields).ballComs;
      if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_180609997;
      pBVar13 = (BasketballCom_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar12,Method_UnityEngine_GameObject_GetComponent<BasketballCom>__);
      if ((pSVar7 == (System_Collections_Generic_List_BasketballCom__o *)0x0) ||
         (pBVar8 = (pSVar7->fields)._items, pBVar8 == (BasketballCom_array *)0x0))
      goto LAB_180609997;
      iVar3 = (pSVar7->fields)._size;
      if (iVar3 == (int)pBVar8->max_length) {
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<BasketballCom>_Add__ + 0x18) + 0xc0) +
                  0x60);
        (*(code *)*puVar6)(pSVar7,iVar3 + 1,puVar6);
      }
      pBVar8 = (pSVar7->fields)._items;
      uVar4 = (pSVar7->fields)._size;
      (pSVar7->fields)._size = uVar4 + 1;
      if (pBVar8 == (BasketballCom_array *)0x0) goto LAB_180609997;
      if ((uint)pBVar8->max_length <= uVar4) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pBVar8->m_Items[(int)uVar4] = pBVar13;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar2);
  }
  return;
}


// ==== CreateBallCtrl$$ShowBall @ 180609a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateBallCtrl__ShowBall(CreateBallCtrl_o *__this,MethodInfo *method)

{
  BasketballCom_o *__this_00;
  bool bVar1;
  UnityEngine_Vector3_array *pos;
  System_Collections_Generic_List_BasketballCom__o *pSVar2;
  uint uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  if (DAT_1826c3e0a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e0a = '\x01';
  }
  (__this->fields).hideCnt = 0;
  pSVar2 = (__this->fields).ballComs;
  if (pSVar2 != (System_Collections_Generic_List_BasketballCom__o *)0x0) {
    lVar4 = 0x20;
    do {
      if ((pSVar2->fields)._size <= (int)uVar3) {
LAB_180609ace:
        if ((__this->fields).hideCnt == 0) {
          (__this->fields).hideCnt = (__this->fields).length;
        }
        return;
      }
      if (pSVar2 == (System_Collections_Generic_List_BasketballCom__o *)0x0) break;
      if ((uint)(pSVar2->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      __this_00 = *(BasketballCom_o **)
                   ((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (__this_00 == (BasketballCom_o *)0x0) break;
      pos = BasketballCom__get_GetBasketballVertexPositions(__this_00,(MethodInfo *)0x0);
      bVar1 = CreateBallCtrl__IsColliderContainPosArray(__this,pos,(MethodInfo *)0x0);
      if (bVar1) {
        (__this->fields).hideCnt = uVar3;
        goto LAB_180609ace;
      }
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 8;
      pSVar2 = (__this->fields).ballComs;
    } while (pSVar2 != (System_Collections_Generic_List_BasketballCom__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateBallCtrl$$IsColliderContainPosArray @ 180609b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateBallCtrl__IsColliderContainPosArray
               (CreateBallCtrl_o *__this,UnityEngine_Vector3_array *pos,MethodInfo *method)

{
  System_Collections_Generic_List_Collider__o *pSVar1;
  longlong lVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  BasketballGameManager_c *pBVar6;
  BasketballGameManager_o *pBVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  if (DAT_1826c3d7d == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d7d = '\x01';
  }
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uVar9 = 0;
  pBVar7 = BasketballGameManager_TypeInfo->static_fields->SP;
  if (pBVar7 != (BasketballGameManager_o *)0x0) {
    lVar10 = 0x20;
    pBVar6 = BasketballGameManager_TypeInfo;
    while (pSVar1 = (pBVar7->fields).BasketColliders,
          pSVar1 != (System_Collections_Generic_List_Collider__o *)0x0) {
      if ((pSVar1->fields)._size <= (int)uVar9) {
        return false;
      }
      uVar8 = 0;
      if (pos == (UnityEngine_Vector3_array *)0x0) break;
      for (; (int)uVar8 < (int)pos->max_length; uVar8 = uVar8 + 1) {
        pBVar7 = pBVar6->static_fields->SP;
        if ((pBVar7 == (BasketballGameManager_o *)0x0) ||
           (pSVar1 = (pBVar7->fields).BasketColliders,
           pSVar1 == (System_Collections_Generic_List_Collider__o *)0x0)) goto LAB_180609d1e;
        if ((uint)(pSVar1->fields)._size <= uVar9) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar10 + -0x20);
        if (lVar2 == 0) goto LAB_180609d1e;
        local_38 = 0;
        uStack_30 = 0;
        local_28 = 0;
        if (DAT_1826d2ff8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d2ff8 = pcVar4;
        }
        (*DAT_1826d2ff8)(lVar2,&local_38);
        local_20 = local_38;
        uStack_18 = uStack_30;
        local_10 = local_28;
        if ((uint)pos->max_length <= uVar8) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if (DAT_1826ce558 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ce558 = pcVar4;
        }
        cVar3 = (*DAT_1826ce558)(&local_20);
        if (cVar3 != '\0') {
          return true;
        }
        pBVar6 = BasketballGameManager_TypeInfo;
      }
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
      pBVar7 = pBVar6->static_fields->SP;
      if (pBVar7 == (BasketballGameManager_o *)0x0) break;
    }
  }
LAB_180609d1e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateBallCtrl$$HideBall @ 180609d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateBallCtrl__HideBall(CreateBallCtrl_o *__this,int32_t cnt,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  code *pcVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d8f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d8f = '\x01';
  }
  pSVar2 = (__this->fields).balls;
  if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) {
LAB_180609e87:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pSVar2->fields)._size;
  if ((cnt != iVar1) && (uVar5 = iVar1 - 1, -1 < (int)uVar5)) {
    lVar6 = (longlong)(int)uVar5 * 8 + 0x20;
    do {
      pSVar2 = (__this->fields).balls;
      if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180609e87;
      if ((uint)(pSVar2->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (*(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar6 + -0x20) == 0)
      goto LAB_180609e87;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)();
      if (uVar5 == cnt) {
        return;
      }
      lVar6 = lVar6 + -8;
      uVar5 = uVar5 - 1;
    } while (-1 < (int)uVar5);
  }
  return;
}


// ==== CreateBallCtrl$$BasketballShots @ 180609eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateBallCtrl__BasketballShots(CreateBallCtrl_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  BasketballCom_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  undefined8 *puVar5;
  UnityEngine_Transform_o *pUVar6;
  BasketballGameManager_o *pBVar7;
  bool bVar8;
  UnityEngine_Vector3_array *pUVar9;
  System_Collections_Generic_List_Vector3__o *pSVar10;
  code *pcVar11;
  UnityEngine_GameObject_o *pUVar12;
  System_String_o *pSVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  System_Collections_Generic_List_BasketballCom__o *pSVar18;
  uint uVar19;
  longlong lVar20;
  System_String_o *pSVar21;
  longlong lVar22;
  int32_t local_res8 [2];
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3db0 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db0 = '\x01';
  }
  if (DAT_1826c3e0a == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e0a = '\x01';
  }
  (__this->fields).hideCnt = 0;
  uVar19 = 0;
  pSVar18 = (__this->fields).ballComs;
  if (pSVar18 != (System_Collections_Generic_List_BasketballCom__o *)0x0) {
    lVar22 = 0x20;
    lVar20 = 0x20;
    do {
      if ((pSVar18->fields)._size <= (int)uVar19) {
LAB_180609ffe:
        if ((__this->fields).hideCnt == 0) {
          (__this->fields).hideCnt = (__this->fields).length;
        }
        pSVar10 = (System_Collections_Generic_List_Vector3__o *)
                  FUN_18011e230(System_Collections_Generic_List<Vector3>_TypeInfo);
        FUN_180003300(pSVar10);
        (__this->fields).Balls = pSVar10;
        uVar19 = 0;
        if ((__this->fields).hideCnt < 1) goto LAB_18060a16b;
        goto LAB_18060a040;
      }
      if (pSVar18 == (System_Collections_Generic_List_BasketballCom__o *)0x0) break;
      if ((uint)(pSVar18->fields)._size <= uVar19) goto LAB_18060a4d8;
      __this_00 = *(BasketballCom_o **)
                   ((longlong)((pSVar18->fields)._items)->m_Items + lVar20 + -0x20);
      if (__this_00 == (BasketballCom_o *)0x0) break;
      pUVar9 = BasketballCom__get_GetBasketballVertexPositions(__this_00,(MethodInfo *)0x0);
      bVar8 = CreateBallCtrl__IsColliderContainPosArray(__this,pUVar9,(MethodInfo *)0x0);
      if (bVar8) {
        (__this->fields).hideCnt = uVar19;
        goto LAB_180609ffe;
      }
      uVar19 = uVar19 + 1;
      lVar20 = lVar20 + 8;
      pSVar18 = (__this->fields).ballComs;
    } while (pSVar18 != (System_Collections_Generic_List_BasketballCom__o *)0x0);
  }
  goto LAB_18060a4d2;
  while( true ) {
    if ((uint)(pSVar4->fields)._size <= uVar19) goto LAB_18060a4d8;
    lVar20 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar22 + -0x20);
    if (lVar20 == 0) goto LAB_18060a4d2;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar20 = (*DAT_1826cbf40)(lVar20);
    if (lVar20 == 0) goto LAB_18060a4d2;
    local_58 = 0;
    local_50 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar11 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cade8 = pcVar11;
    }
    (*DAT_1826cade8)(lVar20,&local_58);
    if (pSVar10 == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_18060a4d2;
    iVar2 = (pSVar10->fields)._size;
    pUVar9 = (pSVar10->fields)._items;
    if (pUVar9 == (UnityEngine_Vector3_array *)0x0) goto LAB_18060a4d2;
    if (iVar2 == (int)pUVar9->max_length) {
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<Vector3>_Add__ + 0x18) +
                  0xc0) + 0x60);
      (*(code *)*puVar5)(pSVar10,iVar2 + 1,puVar5);
    }
    pUVar9 = (pSVar10->fields)._items;
    uVar3 = (pSVar10->fields)._size;
    (pSVar10->fields)._size = uVar3 + 1;
    if (pUVar9 == (UnityEngine_Vector3_array *)0x0) goto LAB_18060a4d2;
    if ((uint)pUVar9->max_length <= uVar3) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pUVar9->m_Items[(int)uVar3].fields.x = (float)(undefined4)local_58;
    pUVar9->m_Items[(int)uVar3].fields.y = (float)local_58._4_4_;
    pUVar9->m_Items[(int)uVar3].fields.z = local_50;
    piVar1 = &(pSVar10->fields)._version;
    *piVar1 = *piVar1 + 1;
    uVar19 = uVar19 + 1;
    lVar22 = lVar22 + 8;
    if ((__this->fields).hideCnt <= (int)uVar19) break;
LAB_18060a040:
    pSVar10 = (__this->fields).Balls;
    pSVar4 = (__this->fields).balls;
    if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18060a4d2;
  }
LAB_18060a16b:
  pUVar12 = (__this->fields).BasketballObj;
  pUVar6 = (__this->fields).BasketBallTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar12 = (UnityEngine_GameObject_o *)
            UnityEngine_Object__Instantiate<object>
                      (pUVar12,pUVar6,Method_UnityEngine_Object_Instantiate<GameObject>__);
  (__this->fields).BasketBall = pUVar12;
  if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
    pSVar13 = (System_String_o *)UnityEngine_Object__get_name(pUVar12,0);
    pBVar7 = BasketballGameManager_TypeInfo->static_fields->SP;
    if (pBVar7 != (BasketballGameManager_o *)0x0) {
      local_res8[0] = (pBVar7->fields).ballCount;
      pSVar14 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res8);
      pSVar21 = STR___2705e58;
      if (DAT_1826c7a8c == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48388 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4838c + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a8c = '\x01';
      }
      if (pSVar13 == (System_String_o *)0x0) {
        pSVar13 = string_TypeInfo->static_fields->Empty;
      }
      if (pSVar21 == (System_String_o *)0x0) {
        pSVar21 = string_TypeInfo->static_fields->Empty;
      }
      if (pSVar14 == (System_String_o *)0x0) {
        pSVar14 = string_TypeInfo->static_fields->Empty;
      }
      if (((pSVar13 != (System_String_o *)0x0) &&
          (uVar15 = (*(pSVar13->klass->vtable)._3_ToString.methodPtr)
                              (pSVar13,(pSVar13->klass->vtable)._3_ToString.method),
          pSVar21 != (System_String_o *)0x0)) &&
         (uVar16 = (*(pSVar21->klass->vtable)._3_ToString.methodPtr)
                             (pSVar21,(pSVar21->klass->vtable)._3_ToString.method),
         pSVar14 != (System_String_o *)0x0)) {
        uVar17 = (*(pSVar14->klass->vtable)._3_ToString.methodPtr)
                           (pSVar14,(pSVar14->klass->vtable)._3_ToString.method);
        uVar15 = System_String__Concat(uVar15,uVar16,uVar17,0);
        UnityEngine_Object__set_name(pUVar12,uVar15,0);
        pUVar12 = (__this->fields).BasketBall;
        if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cbf40 = pcVar11;
          }
          lVar20 = (*DAT_1826cbf40)(pUVar12);
          pSVar4 = (__this->fields).balls;
          if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
            if ((pSVar4->fields)._size == 0) {
LAB_18060a4d8:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pUVar12 = ((pSVar4->fields)._items)->m_Items[0];
            if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar11 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cbf40 = pcVar11;
              }
              lVar22 = (*DAT_1826cbf40)(pUVar12);
              if (lVar22 != 0) {
                local_58 = 0;
                local_50 = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar11 == (code *)0x0) {
                    uVar15 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826cade8 = pcVar11;
                }
                (*DAT_1826cade8)(lVar22,&local_58);
                if (lVar20 != 0) {
                  local_48 = local_58;
                  local_40 = CONCAT44(local_40._4_4_,local_50);
                  if (DAT_1826cb220 == (code *)0x0) {
                    pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar11 == (code *)0x0) {
                      uVar15 = FUN_180116240(
                                            "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826cb220 = pcVar11;
                  }
                  (*DAT_1826cb220)(lVar20,&local_48);
                  pUVar6 = (__this->fields).basketStatic;
                  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar11 == (code *)0x0) {
                        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar15,0);
                      }
                      DAT_1826cda70 = pcVar11;
                    }
                    lVar20 = (*DAT_1826cda70)(pUVar6);
                    if (lVar20 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar11 == (code *)0x0) {
                          uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar15,0);
                        }
                        DAT_1826ccce0 = pcVar11;
                      }
                      (*DAT_1826ccce0)(lVar20,0);
                      (__this->fields).isMove = true;
                      (__this->fields).curTime = 0.0;
                      (__this->fields).ballMoveCnt = 0;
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
LAB_18060a4d2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateBallCtrl$$ResetBasket @ 18060a5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateBallCtrl__ResetBasket(CreateBallCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).basketStatic;
  (__this->fields).BasketBall = (UnityEngine_GameObject_o *)0x0;
  (__this->fields).isMove = false;
  (__this->fields).IsUseGravity = true;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x00018060a621. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateBallCtrl$$GetTimePosition @ 18060a660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CreateBallCtrl__GetTimePosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,CreateBallCtrl_o *__this,float time,
          MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  float local_58;
  float fStack_54;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3d9b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f3c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d9b = '\x01';
  }
  if ((__this->fields).IsUseGravity == false) {
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
    uVar5 = *puVar3;
    fVar1 = *(float *)(puVar3 + 1);
  }
  else {
    local_48 = 0;
    local_40 = 0.0;
    if (DAT_1826d2f78 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Physics::get_gravity_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Physics::get_gravity_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d2f78 = pcVar2;
    }
    (*DAT_1826d2f78)(&local_48);
    uVar5 = local_48;
    fVar1 = local_40;
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = 0;
  local_40 = 0.0;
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
  (*DAT_1826cade8)(lVar4,&local_48);
  local_38._0_4_ = (__this->fields).arcSpeed.fields.x;
  local_38._4_4_ = (__this->fields).arcSpeed.fields.y;
  local_30 = CONCAT44(local_30._4_4_,(__this->fields).arcSpeed.fields.z);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar6 = time * DAT_182365e44 * time;
  local_58 = (float)uVar5;
  fStack_54 = (float)((ulonglong)uVar5 >> 0x20);
  (__return_storage_ptr__->fields).x = (float)local_38 * time + (float)local_48 + local_58 * fVar6;
  (__return_storage_ptr__->fields).y = local_38._4_4_ * time + local_48._4_4_ + fStack_54 * fVar6;
  (__return_storage_ptr__->fields).z = (float)local_30 * time + local_40 + fVar1 * fVar6;
  return __return_storage_ptr__;
}


// ==== CreateBallCtrl$$Update @ 18060a8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateBallCtrl__Update(CreateBallCtrl_o *__this,MethodInfo *method)

{
  if ((__this->fields).isMove == false) {
    return;
  }
  CreateBallCtrl__OnMove(__this,(MethodInfo *)0x0);
  return;
}


// ==== CreateBallCtrl$$OnMove @ 18060a900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateBallCtrl__OnMove(CreateBallCtrl_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  UnityEngine_GameObject_o *pUVar10;
  System_Collections_Generic_List_Vector3__o *pSVar11;
  UnityEngine_Vector3_array *pUVar12;
  code *pcVar13;
  longlong lVar14;
  undefined8 uVar15;
  float fVar16;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e0d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e0d = '\x01';
  }
  if (DAT_1826cab38 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_fixedDeltaTime()");
    if (pcVar13 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Time::get_fixedDeltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cab38 = pcVar13;
  }
  fVar16 = (float)(*DAT_1826cab38)();
  (__this->fields).FixedTimeStep = fVar16;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar13 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cb258 = pcVar13;
  }
  fVar16 = (float)(*DAT_1826cb258)();
  if (fVar16 - (__this->fields).curTime < (__this->fields).FixedTimeStep) {
    return;
  }
  pUVar10 = (__this->fields).BasketBall;
  if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(pUVar10);
    pSVar11 = (__this->fields).Balls;
    uVar8 = (__this->fields).ballMoveCnt;
    if (pSVar11 != (System_Collections_Generic_List_Vector3__o *)0x0) {
      if ((uint)(pSVar11->fields)._size <= uVar8) {
LAB_18060ac32:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar12 = (pSVar11->fields)._items;
      if (lVar14 != 0) {
        pUVar2 = pUVar12->m_Items + (int)uVar8;
        local_28._0_4_ = (pUVar2->fields).x;
        local_28._4_4_ = (pUVar2->fields).y;
        local_20 = CONCAT44(local_20._4_4_,pUVar12->m_Items[(int)uVar8].fields.z);
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar13 == (code *)0x0) {
            uVar15 = FUN_180116240(
                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cb220 = pcVar13;
        }
        (*DAT_1826cb220)(lVar14,&local_28);
        piVar1 = &(__this->fields).ballMoveCnt;
        *piVar1 = *piVar1 + 1;
        if (DAT_1826cb258 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
          if (pcVar13 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cb258 = pcVar13;
        }
        fVar16 = (float)(*DAT_1826cb258)();
        (__this->fields).curTime = fVar16;
        pSVar11 = (__this->fields).Balls;
        if (pSVar11 != (System_Collections_Generic_List_Vector3__o *)0x0) {
          if ((__this->fields).ballMoveCnt != (pSVar11->fields)._size) {
            return;
          }
          (__this->fields).isMove = false;
          pUVar10 = (__this->fields).BasketBall;
          if ((pUVar10 != (UnityEngine_GameObject_o *)0x0) &&
             (lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (pUVar10,Method_UnityEngine_GameObject_GetComponent<Rigidbody>__),
             lVar14 != 0)) {
            UnityEngine_Rigidbody__set_useGravity(lVar14,1,0);
            UnityEngine_Rigidbody__set_isKinematic(lVar14,0,0);
            pSVar11 = (__this->fields).Balls;
            if (pSVar11 != (System_Collections_Generic_List_Vector3__o *)0x0) {
              uVar8 = (pSVar11->fields)._size;
              if (uVar8 - 1 < uVar8) {
                pUVar12 = (pSVar11->fields)._items;
                uVar4 = pUVar12->m_Items[(longlong)(int)uVar8 + -1].fields.x;
                uVar6 = pUVar12->m_Items[(longlong)(int)uVar8 + -1].fields.y;
                fVar16 = pUVar12->m_Items[(longlong)(int)uVar8 + -1].fields.z;
                if (uVar8 - 2 < uVar8) {
                  uVar5 = pUVar12->m_Items[(longlong)(int)uVar8 + -2].fields.x;
                  uVar7 = pUVar12->m_Items[(longlong)(int)uVar8 + -2].fields.y;
                  fVar9 = pUVar12->m_Items[(longlong)(int)uVar8 + -2].fields.z;
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  fVar3 = (__this->fields).speed;
                  local_28 = CONCAT44(((float)uVar6 - (float)uVar7) * fVar3,
                                      ((float)uVar4 - (float)uVar5) * fVar3);
                  local_20 = CONCAT44(local_20._4_4_,(fVar16 - fVar9) * fVar3);
                  if (DAT_1826d3238 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Rigidbody::AddForce_Injected(UnityEngine.Vector3&,UnityEngine.ForceMode)"
                                                  );
                    if (pcVar13 == (code *)0x0) {
                      uVar15 = FUN_180116240(
                                            "UnityEngine.Rigidbody::AddForce_Injected(UnityEngine.Vector3&,UnityEngine.ForceMode)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826d3238 = pcVar13;
                  }
                  (*DAT_1826d3238)(lVar14,&local_28,1);
                  return;
                }
              }
              goto LAB_18060ac32;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


