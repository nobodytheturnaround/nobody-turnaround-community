// ==== BRICKOKCom$$Start @ 180a580b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKOKCom__Start(BRICKOKCom_o *__this,MethodInfo *method)

{
  BRICKOKCom__ResetGame(__this,(MethodInfo *)0x0);
  return;
}


// ==== BRICKOKCom$$ResetGame @ 180a580c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKOKCom__ResetGame(BRICKOKCom_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_array *pUVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  
  (__this->fields).isTrue = true;
  uVar6 = 0;
  pUVar1 = (__this->fields).BrickTrans;
  while (pUVar1 != (UnityEngine_Transform_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar6) {
      return;
    }
    iVar7 = 0;
    while( true ) {
      pUVar1 = (__this->fields).BrickTrans;
      if (pUVar1 == (UnityEngine_Transform_array *)0x0) goto LAB_180a58220;
      if ((uint)pUVar1->max_length <= uVar6) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pUVar1->m_Items[(int)uVar6] == (UnityEngine_Transform_o *)0x0) goto LAB_180a58220;
      iVar2 = UnityEngine_Transform__get_childCount();
      if (iVar2 <= iVar7) break;
      iVar2 = 0;
      while( true ) {
        pUVar1 = (__this->fields).BrickTrans;
        if (pUVar1 == (UnityEngine_Transform_array *)0x0) goto LAB_180a58220;
        if ((uint)pUVar1->max_length <= uVar6) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((pUVar1->m_Items[(int)uVar6] == (UnityEngine_Transform_o *)0x0) ||
           (lVar4 = UnityEngine_Transform__GetChild(pUVar1->m_Items[(int)uVar6],iVar7,0), lVar4 == 0
           )) goto LAB_180a58220;
        iVar3 = UnityEngine_Transform__get_childCount(lVar4);
        if (iVar3 <= iVar2) break;
        pUVar1 = (__this->fields).BrickTrans;
        if (pUVar1 == (UnityEngine_Transform_array *)0x0) goto LAB_180a58220;
        if ((uint)pUVar1->max_length <= uVar6) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((((pUVar1->m_Items[(int)uVar6] == (UnityEngine_Transform_o *)0x0) ||
             (lVar4 = UnityEngine_Transform__GetChild(pUVar1->m_Items[(int)uVar6],iVar7,0),
             lVar4 == 0)) || (lVar4 = UnityEngine_Transform__GetChild(lVar4,iVar2,0), lVar4 == 0))
           || (lVar4 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar4), lVar4 == 0)) goto LAB_180a58220;
        UnityEngine_GameObject__SetActive(lVar4);
        iVar2 = iVar2 + 1;
      }
      iVar7 = iVar7 + 1;
    }
    uVar6 = uVar6 + 1;
    pUVar1 = (__this->fields).BrickTrans;
  }
LAB_180a58220:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKOKCom$$Init @ 180a58260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKOKCom__Init(BRICKOKCom_o *__this,BrickPoolCfg_o *cfg,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  BrickGameManager_o *pBVar3;
  RZBrickUIPanel_o *pRVar4;
  RZBIKUIDemand_array *pRVar5;
  RZBIKUIDemand_o *__this_00;
  RZBrickGame_BrickCom_o *pRVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  UnityEngine_Collider_o *pUVar10;
  System_Collections_Generic_List_BrickCom__o *pSVar11;
  UnityEngine_Transform_o *_target;
  System_Int32_array *pSVar12;
  undefined8 uVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5623 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5623 = '\x01';
  }
  BRICKOKCom__ResetGame(__this,(MethodInfo *)0x0);
  if (cfg != (BrickPoolCfg_o *)0x0) {
    (__this->fields).money = (cfg->fields).award;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(__this);
    if (lVar9 != 0) {
      pUVar10 = (UnityEngine_Collider_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar9,Method_UnityEngine_GameObject_GetComponent<Collider>__);
      (__this->fields).comCollider = pUVar10;
      pSVar11 = (System_Collections_Generic_List_BrickCom__o *)
                FUN_18011e230(System_Collections_Generic_List<BrickCom>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar11,Method_System_Collections_Generic_List<BrickCom>__ctor__);
      (__this->fields).bricks = pSVar11;
      iVar7 = (cfg->fields).solidBrick;
      if (iVar7 < 1) {
        lVar9 = FUN_18011e230(RZBrickGame_BrickCom_TypeInfo);
        *(undefined8 *)(lVar9 + 0x10) = 0;
        *(undefined4 *)(lVar9 + 0x18) = 0;
        pSVar11 = (__this->fields).bricks;
        if (pSVar11 == (System_Collections_Generic_List_BrickCom__o *)0x0) goto LAB_180a586ad;
      }
      else {
        pBVar3 = BrickGameManager_TypeInfo->static_fields->SP;
        if ((pBVar3 == (BrickGameManager_o *)0x0) ||
           (pSVar12 = (pBVar3->fields).bricksVal, pSVar12 == (System_Int32_array *)0x0))
        goto LAB_180a586ad;
        if ((int)pSVar12->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        iVar1 = pSVar12->m_Items[0];
        lVar9 = FUN_18011e230(RZBrickGame_BrickCom_TypeInfo);
        iVar7 = iVar7 / iVar1;
        *(undefined4 *)(lVar9 + 0x10) = 0;
        *(int *)(lVar9 + 0x18) = iVar7;
        *(int *)(lVar9 + 0x14) = iVar7;
        pSVar11 = (__this->fields).bricks;
        if (pSVar11 == (System_Collections_Generic_List_BrickCom__o *)0x0) goto LAB_180a586ad;
      }
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar11,lVar9,Method_System_Collections_Generic_List<BrickCom>_Add__);
      iVar7 = (cfg->fields).porousBrick;
      if (iVar7 < 1) {
        lVar9 = FUN_18011e230(RZBrickGame_BrickCom_TypeInfo);
        *(undefined8 *)(lVar9 + 0x10) = 1;
        *(undefined4 *)(lVar9 + 0x18) = 0;
        pSVar11 = (__this->fields).bricks;
        if (pSVar11 == (System_Collections_Generic_List_BrickCom__o *)0x0) goto LAB_180a586ad;
      }
      else {
        pBVar3 = BrickGameManager_TypeInfo->static_fields->SP;
        if ((pBVar3 == (BrickGameManager_o *)0x0) ||
           (pSVar12 = (pBVar3->fields).bricksVal, pSVar12 == (System_Int32_array *)0x0))
        goto LAB_180a586ad;
        if ((uint)pSVar12->max_length < 2) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        iVar1 = pSVar12->m_Items[1];
        lVar9 = FUN_18011e230(RZBrickGame_BrickCom_TypeInfo);
        iVar7 = iVar7 / iVar1;
        *(undefined4 *)(lVar9 + 0x10) = 1;
        *(int *)(lVar9 + 0x18) = iVar7;
        *(int *)(lVar9 + 0x14) = iVar7;
        pSVar11 = (__this->fields).bricks;
        if (pSVar11 == (System_Collections_Generic_List_BrickCom__o *)0x0) goto LAB_180a586ad;
      }
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar11,lVar9,Method_System_Collections_Generic_List<BrickCom>_Add__);
      iVar7 = (cfg->fields).hollowBrick;
      if (iVar7 < 1) {
        lVar9 = FUN_18011e230(RZBrickGame_BrickCom_TypeInfo);
        *(undefined8 *)(lVar9 + 0x10) = 2;
        *(undefined4 *)(lVar9 + 0x18) = 0;
        pSVar11 = (__this->fields).bricks;
        if (pSVar11 == (System_Collections_Generic_List_BrickCom__o *)0x0) goto LAB_180a586ad;
      }
      else {
        pBVar3 = BrickGameManager_TypeInfo->static_fields->SP;
        if ((pBVar3 == (BrickGameManager_o *)0x0) ||
           (pSVar12 = (pBVar3->fields).bricksVal, pSVar12 == (System_Int32_array *)0x0))
        goto LAB_180a586ad;
        if ((uint)pSVar12->max_length < 3) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        iVar1 = pSVar12->m_Items[2];
        lVar9 = FUN_18011e230(RZBrickGame_BrickCom_TypeInfo);
        iVar7 = iVar7 / iVar1;
        *(undefined4 *)(lVar9 + 0x10) = 2;
        *(int *)(lVar9 + 0x18) = iVar7;
        *(int *)(lVar9 + 0x14) = iVar7;
        pSVar11 = (__this->fields).bricks;
        if (pSVar11 == (System_Collections_Generic_List_BrickCom__o *)0x0) goto LAB_180a586ad;
      }
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar11,lVar9,Method_System_Collections_Generic_List<BrickCom>_Add__);
      pBVar3 = BrickGameManager_TypeInfo->static_fields->SP;
      if (((pBVar3 != (BrickGameManager_o *)0x0) &&
          (pRVar4 = (pBVar3->fields).UIPanel, pRVar4 != (RZBrickUIPanel_o *)0x0)) &&
         (pRVar5 = (pRVar4->fields).UIDemands, pRVar5 != (RZBIKUIDemand_array *)0x0)) {
        uVar2 = (__this->fields).ComID;
        if ((uint)pRVar5->max_length <= uVar2) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        __this_00 = pRVar5->m_Items[(int)uVar2];
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar8 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cdc30 = pcVar8;
        }
        _target = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
        pSVar12 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,3);
        pSVar11 = (__this->fields).bricks;
        if (pSVar11 != (System_Collections_Generic_List_BrickCom__o *)0x0) {
          if ((pSVar11->fields)._size == 0) {
LAB_180a586a5:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pRVar6 = ((pSVar11->fields)._items)->m_Items[0];
          if ((pRVar6 != (RZBrickGame_BrickCom_o *)0x0) && (pSVar12 != (System_Int32_array *)0x0)) {
            uVar2 = (uint)pSVar12->max_length;
            if (uVar2 == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar12->m_Items[0] = (pRVar6->fields).COUNT;
            pSVar11 = (__this->fields).bricks;
            if (pSVar11 != (System_Collections_Generic_List_BrickCom__o *)0x0) {
              if ((uint)(pSVar11->fields)._size < 2) goto LAB_180a586a5;
              pRVar6 = ((pSVar11->fields)._items)->m_Items[1];
              if (pRVar6 != (RZBrickGame_BrickCom_o *)0x0) {
                if (uVar2 < 2) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                pSVar12->m_Items[1] = (pRVar6->fields).COUNT;
                pSVar11 = (__this->fields).bricks;
                if (pSVar11 != (System_Collections_Generic_List_BrickCom__o *)0x0) {
                  if ((uint)(pSVar11->fields)._size < 3) goto LAB_180a586a5;
                  pRVar6 = ((pSVar11->fields)._items)->m_Items[2];
                  if (pRVar6 != (RZBrickGame_BrickCom_o *)0x0) {
                    if (uVar2 < 3) {
                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    pSVar12->m_Items[2] = (pRVar6->fields).COUNT;
                    if (__this_00 != (RZBIKUIDemand_o *)0x0) {
                      RZBIKUIDemand__Init(__this_00,_target,pSVar12,(__this->fields).money,
                                          (MethodInfo *)0x0);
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
LAB_180a586ad:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKOKCom$$IsPutDown @ 180a58760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BRICKOKCom__IsPutDown(BRICKOKCom_o *__this,int32_t state,MethodInfo *method)

{
  System_Collections_Generic_List_BrickCom__o *pSVar1;
  RZBrickGame_BrickCom_o *pRVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5647 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5647 = '\x01';
  }
  pSVar1 = (__this->fields).bricks;
  if (pSVar1 != (System_Collections_Generic_List_BrickCom__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)state) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pRVar2 = ((pSVar1->fields)._items)->m_Items[state];
    if (pRVar2 != (RZBrickGame_BrickCom_o *)0x0) {
      return 0 < (pRVar2->fields).containCount;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKOKCom$$ShowBrick @ 180a58810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BRICKOKCom__ShowBrick(BRICKOKCom_o *__this,int32_t state,int32_t length,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_BrickCom__o *pSVar2;
  RZBrickGame_BrickCom_o *pRVar3;
  UnityEngine_Transform_array *pUVar4;
  BrickGameManager_o *pBVar5;
  System_Int32_array *pSVar6;
  RZBrickUIPanel_o *pRVar7;
  RZBIKUIDemand_array *pRVar8;
  longlong lVar9;
  FrameWork_GameManager_o *pFVar10;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar11;
  int iVar12;
  longlong lVar13;
  BrickAnimator_o *pBVar14;
  SmallGame_EventAnimator_o *pSVar15;
  System_Action_o *pCallback;
  undefined8 uVar16;
  uint uVar17;
  int iVar18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar17 = 0;
  if (DAT_1826c5635 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5635 = '\x01';
  }
  iVar18 = 0;
  if (0 < length) {
    do {
      pSVar2 = (__this->fields).bricks;
      if (pSVar2 == (System_Collections_Generic_List_BrickCom__o *)0x0) goto LAB_180a58b80;
      if ((uint)(pSVar2->fields)._size <= (uint)state) goto LAB_180a58b78;
      pRVar3 = ((pSVar2->fields)._items)->m_Items[state];
      if (pRVar3 == (RZBrickGame_BrickCom_o *)0x0) goto LAB_180a58b80;
      iVar12 = (pRVar3->fields).containCount;
      if (iVar12 < 1) break;
      iVar12 = iVar12 + -1;
      (pRVar3->fields).containCount = iVar12;
      pUVar4 = (__this->fields).BrickTrans;
      if (pUVar4 == (UnityEngine_Transform_array *)0x0) goto LAB_180a58b80;
      if ((uint)pUVar4->max_length <= (uint)state) {
        uVar16 = FUN_180115770(pRVar3,((pRVar3->fields).COUNT - iVar12) + -1);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if (pUVar4->m_Items[state] == (UnityEngine_Transform_o *)0x0) goto LAB_180a58b80;
      lVar13 = UnityEngine_Transform__GetChild();
      if (lVar13 == 0) goto LAB_180a58b80;
      lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar13,0);
      if (lVar13 == 0) goto LAB_180a58b80;
      pBVar14 = (BrickAnimator_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar13,Method_UnityEngine_GameObject_GetComponent<BrickAnimator>__);
      (__this->fields).brickAnima = pBVar14;
      pSVar15 = SmallGame_EventAnimator__get_SP((MethodInfo *)0x0);
      pBVar5 = BrickGameManager_TypeInfo->static_fields->SP;
      if ((pBVar5 == (BrickGameManager_o *)0x0) ||
         (pSVar6 = (pBVar5->fields).bricksVal, pSVar6 == (System_Int32_array *)0x0))
      goto LAB_180a58b80;
      if ((uint)pSVar6->max_length <= (uint)state) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if (pSVar15 == (SmallGame_EventAnimator_o *)0x0) goto LAB_180a58b80;
      SmallGame_EventAnimator__AddAnimator
                (pSVar15,(__this->fields).brickAnima,0,pSVar6->m_Items[state],(MethodInfo *)0x0);
      iVar18 = iVar18 + 1;
    } while (iVar18 < length);
  }
  pBVar5 = BrickGameManager_TypeInfo->static_fields->SP;
  if ((pBVar5 != (BrickGameManager_o *)0x0) &&
     (pRVar7 = (pBVar5->fields).UIPanel, pRVar7 != (RZBrickUIPanel_o *)0x0)) {
    pRVar8 = (pRVar7->fields).UIDemands;
    uVar1 = (__this->fields).ComID;
    if (pRVar8 != (RZBIKUIDemand_array *)0x0) {
      if ((uint)pRVar8->max_length <= uVar1) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pSVar2 = (__this->fields).bricks;
      if (pSVar2 != (System_Collections_Generic_List_BrickCom__o *)0x0) {
        if ((uint)(pSVar2->fields)._size <= (uint)state) {
LAB_180a58b78:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pRVar3 = ((pSVar2->fields)._items)->m_Items[state];
        if ((pRVar3 != (RZBrickGame_BrickCom_o *)0x0) &&
           (pRVar8->m_Items[(int)uVar1] != (RZBIKUIDemand_o *)0x0)) {
          RZBIKUIDemand__ShowBrickNumber
                    (pRVar8->m_Items[(int)uVar1],state,(pRVar3->fields).containCount,
                     (MethodInfo *)0x0);
          if (DAT_1826c560d == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0e0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0e4 + DAT_1826bf490),
                          &local_38);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c560d = '\x01';
          }
          pSVar2 = (__this->fields).bricks;
          if (pSVar2 != (System_Collections_Generic_List_BrickCom__o *)0x0) {
            uVar1 = (pSVar2->fields)._size;
            lVar13 = 0x20;
            for (; (int)uVar17 < (int)uVar1; uVar17 = uVar17 + 1) {
              if (uVar1 <= uVar17) goto LAB_180a58b78;
              lVar9 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar13 + -0x20);
              if (lVar9 == 0) goto LAB_180a58b80;
              if (0 < *(int *)(lVar9 + 0x18)) goto LAB_180a58b43;
              lVar13 = lVar13 + 8;
            }
            (__this->fields).isTrue = false;
            pBVar5 = BrickGameManager_TypeInfo->static_fields->SP;
            if (pBVar5 != (BrickGameManager_o *)0x0) {
              BrickGameManager__AddMoney(pBVar5,(__this->fields).money,(MethodInfo *)0x0);
              pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar10 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar10->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar11 = Method_BRICKOKCom_<GetIsOver>b__12_0__;
                (pCallback->fields).super.super.method_ptr = *Method_BRICKOKCom_<GetIsOver>b__12_0__
                ;
                (pCallback->fields).super.super.method = (intptr_t)piVar11;
                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
LAB_180a58b43:
                  pSVar15 = SmallGame_EventAnimator__get_SP((MethodInfo *)0x0);
                  if (pSVar15 != (SmallGame_EventAnimator_o *)0x0) {
                    SmallGame_EventAnimator__OrderPlayAnimator(pSVar15,(MethodInfo *)0x0);
                    return length - iVar18;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180a58b80:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKOKCom$$GetIsOver @ 180a58bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKOKCom__GetIsOver(BRICKOKCom_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_BrickCom__o *pSVar2;
  longlong lVar3;
  BrickGameManager_o *__this_00;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar5;
  System_Action_o *pCallback;
  longlong lVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c560d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c560d = '\x01';
  }
  pSVar2 = (__this->fields).bricks;
  if (pSVar2 != (System_Collections_Generic_List_BrickCom__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar6 = 0x20;
    for (; (int)uVar7 < (int)uVar1; uVar7 = uVar7 + 1) {
      if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar3 == 0) goto LAB_180a58d02;
      if (0 < *(int *)(lVar3 + 0x18)) {
        return;
      }
      lVar6 = lVar6 + 8;
    }
    (__this->fields).isTrue = false;
    __this_00 = BrickGameManager_TypeInfo->static_fields->SP;
    if (__this_00 != (BrickGameManager_o *)0x0) {
      BrickGameManager__AddMoney(__this_00,(__this->fields).money,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar4->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar5 = Method_BRICKOKCom_<GetIsOver>b__12_0__;
        (pCallback->fields).super.super.method_ptr = *Method_BRICKOKCom_<GetIsOver>b__12_0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar5;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_01,DAT_182365f50,pCallback,(MethodInfo *)0x0)
          ;
          return;
        }
      }
    }
  }
LAB_180a58d02:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKOKCom$$<GetIsOver>b__12_0 @ 180a58d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKOKCom__<GetIsOver>b__12_0(BRICKOKCom_o *__this,MethodInfo *method)

{
  BrickGameManager_o *__this_00;
  
  if (DAT_1826c566a == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb100 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb104 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c566a = '\x01';
  }
  __this_00 = BrickGameManager_TypeInfo->static_fields->SP;
  if (__this_00 == (BrickGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BrickGameManager__ResetBrickOK(__this_00,(__this->fields).ComID,(MethodInfo *)0x0);
  return;
}


