// ==== PlayerOrderData$$isSamveOrderId @ 1806935e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerOrderData__isSamveOrderId(PlayerOrderData_o *__this,int32_t oriderid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_OrderInfo__o *pSVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4067 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3957c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4067 = '\x01';
  }
  pSVar2 = (__this->fields).orderInfoList;
  if (pSVar2 == (System_Collections_Generic_List_OrderInfo__o *)0x0) {
LAB_1806936b3:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  uVar4 = uVar1 - 1;
  if (-1 < (int)uVar4) {
    lVar5 = (longlong)(int)uVar4 * 8 + 0x20;
    do {
      if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar3 == 0) goto LAB_1806936b3;
      if (*(int *)(lVar3 + 0x24) == oriderid) {
        return true;
      }
      lVar5 = lVar5 + -8;
      uVar4 = uVar4 - 1;
    } while (-1 < (int)uVar4);
  }
  return false;
}


// ==== PlayerOrderData$$isHaveArrivedOrder @ 1806936c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerOrderData__isHaveArrivedOrder(PlayerOrderData_o *__this,MethodInfo *method)

{
  PlayerOrderData_Fields PVar1;
  char cVar2;
  bool bVar3;
  int local_78 [4];
  int *local_68;
  PlayerOrderData_Fields local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  longlong local_30;
  
  if (DAT_1826c4055 == '\0') {
    local_58.orderInfoList = (System_Collections_Generic_List_OrderInfo__o *)0x0;
    lStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39574 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4055 = '\x01';
  }
  bVar3 = false;
  local_68 = local_78;
  PVar1.orderInfoList = (__this->fields).orderInfoList;
  if (PVar1.orderInfoList == (System_Collections_Generic_List_OrderInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < ((PVar1.orderInfoList)->fields)._size) {
    uStack_34 = ((PVar1.orderInfoList)->fields)._version;
    lStack_50 = (ulonglong)uStack_34 << 0x20;
    local_48 = 0;
    local_58.orderInfoList._0_4_ = SUB84(PVar1.orderInfoList,0);
    local_58.orderInfoList._4_4_ = (undefined4)((ulonglong)PVar1.orderInfoList >> 0x20);
    local_40 = local_58.orderInfoList._0_4_;
    uStack_3c = local_58.orderInfoList._4_4_;
    uStack_38 = 0;
    local_30 = 0;
    local_58.orderInfoList = PVar1.orderInfoList;
    do {
      do {
        cVar2 = FUN_180c27ae0(&local_40,
                              Method_System_Collections_Generic_List_Enumerator<OrderInfo>_MoveNext__
                             );
        if (cVar2 == '\0') {
          local_78[0] = 0x62;
          goto LAB_18069381b;
        }
        if (local_30 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      } while (*(int *)(local_30 + 0x20) == 1);
      if (*(int *)(local_30 + 0x30) == 2) {
        bVar3 = true;
        local_78[0] = 100;
        goto LAB_18069381b;
      }
    } while (*(int *)(local_30 + 0x20) < 3);
    bVar3 = true;
    local_78[0] = 100;
LAB_18069381b:
    if (local_78[0] == 100) {
      return bVar3;
    }
  }
  return false;
}


// ==== PlayerOrderData$$AddOrderInfo @ 180693860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOrderData__AddOrderInfo(PlayerOrderData_o *__this,OrderInfo_o *order,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FriendInfo_o *pFVar5;
  FrameWork_MessageManager_o *__this_00;
  System_Collections_Generic_List_OrderInfo__o *pSVar6;
  System_Object_array *pParam;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4037 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3954c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4037 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) {
    pFVar5 = (pPVar4->fields).curFriend;
    if (pFVar5 == (FriendInfo_o *)0x0) {
      if (order == (OrderInfo_o *)0x0) goto LAB_1806939f8;
      (order->fields).totalday = 3;
    }
    else {
      if (order == (OrderInfo_o *)0x0) goto LAB_1806939f8;
      (order->fields).totalday = ((pFVar5->fields).npcid != 0x7a44) + 2;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pParam != (System_Object_array *)0x0) {
        lVar7 = FUN_18011e180(order,(((pParam->obj).klass)->_1).element_class);
        if (lVar7 == 0) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pParam->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pParam->m_Items[0] = (Il2CppObject *)order;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xfac,pParam,(MethodInfo *)0x0);
          pSVar6 = (__this->fields).orderInfoList;
          if (pSVar6 != (System_Collections_Generic_List_OrderInfo__o *)0x0) {
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar6,order,Method_System_Collections_Generic_List<OrderInfo>_Add__);
            return;
          }
        }
      }
    }
  }
LAB_1806939f8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerOrderData$$RmoveDeliveredOrder @ 180693a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOrderData__RmoveDeliveredOrder(PlayerOrderData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  OrderInfo_o *pOVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  OrderInfo_o *__this_00;
  longlong lVar9;
  System_Collections_Generic_List_OrderInfo__o *pSVar10;
  bool bVar11;
  ItemStallConfig_o *pIVar12;
  System_Collections_Generic_List_OrderInfo__o *pSVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4047 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3955c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4047 = '\x01';
  }
  pSVar13 = (__this->fields).orderInfoList;
  if (pSVar13 == (System_Collections_Generic_List_OrderInfo__o *)0x0) {
LAB_180693d33:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar14 = (pSVar13->fields)._size - 1;
  if (-1 < (int)uVar14) {
    lVar16 = (longlong)(int)uVar14 * 8 + 0x20;
    do {
      if (pSVar13 == (System_Collections_Generic_List_OrderInfo__o *)0x0) goto LAB_180693d33;
      if ((uint)(pSVar13->fields)._size <= uVar14) goto LAB_180693d2b;
      pOVar4 = *(OrderInfo_o **)((longlong)((pSVar13->fields)._items)->m_Items + lVar16 + -0x20);
      if (pOVar4 == (OrderInfo_o *)0x0) goto LAB_180693d33;
      if ((pOVar4->fields).totalday <= (pOVar4->fields).day) {
        iVar3 = (pOVar4->fields).jianshu;
        pIVar12 = OrderInfo__get_config(pOVar4,(MethodInfo *)0x0);
        if (pIVar12 == (ItemStallConfig_o *)0x0) goto LAB_180693d33;
        (pOVar4->fields).totalnum = iVar3 * (pIVar12->fields).itemBoxful;
        bVar11 = true;
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0)
             ) || (pPVar7 = (pFVar6->fields).GetPlayerDataSystem,
                  pPVar7 == (PlayerDataSystem_o *)0x0)) ||
           ((pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0 ||
            (pSVar13 = (pPVar8->fields).ExpressStationData,
            pSVar13 == (System_Collections_Generic_List_OrderInfo__o *)0x0)))) goto LAB_180693d33;
        if ((pSVar13->fields)._size < 1) {
LAB_180693c79:
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar6 = (pFVar5->fields).m_PlayerManager,
               pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
              (pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0))
             || (pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0))
          goto LAB_180693d33;
          pSVar13 = (pPVar8->fields).ExpressStationData;
          pSVar10 = (__this->fields).orderInfoList;
          if (pSVar10 == (System_Collections_Generic_List_OrderInfo__o *)0x0) goto LAB_180693d33;
          if ((uint)(pSVar10->fields)._size <= uVar14) {
LAB_180693d2b:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          if (pSVar13 == (System_Collections_Generic_List_OrderInfo__o *)0x0) goto LAB_180693d33;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar13,*(undefined8 *)
                              ((longlong)((pSVar10->fields)._items)->m_Items + lVar16 + -0x20),
                     Method_System_Collections_Generic_List<OrderInfo>_Add__);
        }
        else {
          uVar15 = 0;
          lVar17 = 0x20;
          while( true ) {
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar6 = (pFVar5->fields).m_PlayerManager,
                pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
               ((pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0
                || ((pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0 ||
                    (pSVar13 = (pPVar8->fields).ExpressStationData,
                    pSVar13 == (System_Collections_Generic_List_OrderInfo__o *)0x0))))))
            goto LAB_180693d33;
            uVar2 = (pSVar13->fields)._size;
            if ((int)uVar2 <= (int)uVar15) break;
            if (uVar2 <= uVar15) goto LAB_180693d2b;
            pOVar4 = *(OrderInfo_o **)
                      ((longlong)((pSVar13->fields)._items)->m_Items + lVar17 + -0x20);
            if (pOVar4 == (OrderInfo_o *)0x0) goto LAB_180693d33;
            pIVar12 = OrderInfo__get_config(pOVar4,(MethodInfo *)0x0);
            if (pIVar12 == (ItemStallConfig_o *)0x0) goto LAB_180693d33;
            iVar3 = (pIVar12->fields).itemID;
            pSVar13 = (__this->fields).orderInfoList;
            if (pSVar13 == (System_Collections_Generic_List_OrderInfo__o *)0x0) goto LAB_180693d33;
            if ((uint)(pSVar13->fields)._size <= uVar14) goto LAB_180693d2b;
            __this_00 = *(OrderInfo_o **)
                         ((longlong)((pSVar13->fields)._items)->m_Items + lVar16 + -0x20);
            if (__this_00 == (OrderInfo_o *)0x0) goto LAB_180693d33;
            pIVar12 = OrderInfo__get_config(__this_00,(MethodInfo *)0x0);
            if (pIVar12 == (ItemStallConfig_o *)0x0) goto LAB_180693d33;
            if (iVar3 == (pIVar12->fields).itemID) {
              pSVar13 = (__this->fields).orderInfoList;
              if (pSVar13 == (System_Collections_Generic_List_OrderInfo__o *)0x0)
              goto LAB_180693d33;
              if ((uint)(pSVar13->fields)._size <= uVar14) goto LAB_180693d2b;
              lVar9 = *(longlong *)((longlong)((pSVar13->fields)._items)->m_Items + lVar16 + -0x20);
              if (lVar9 == 0) goto LAB_180693d33;
              piVar1 = &(pOVar4->fields).totalnum;
              *piVar1 = *piVar1 + *(int *)(lVar9 + 0x28);
              bVar11 = false;
            }
            uVar15 = uVar15 + 1;
            lVar17 = lVar17 + 8;
          }
          if (bVar11) goto LAB_180693c79;
        }
        pSVar13 = (__this->fields).orderInfoList;
        if (pSVar13 == (System_Collections_Generic_List_OrderInfo__o *)0x0) goto LAB_180693d33;
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar13,uVar14,Method_System_Collections_Generic_List<OrderInfo>_RemoveAt__);
        pSVar13 = (__this->fields).orderInfoList;
      }
      lVar16 = lVar16 + -8;
      uVar14 = uVar14 - 1;
    } while (-1 < (int)uVar14);
  }
  return;
}


// ==== PlayerOrderData$$DeleteOrderById @ 180693d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOrderData__DeleteOrderById(PlayerOrderData_o *__this,int32_t orderid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_OrderInfo__o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c408f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39554 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c408f = '\x01';
  }
  pSVar2 = (__this->fields).orderInfoList;
  if (pSVar2 == (System_Collections_Generic_List_OrderInfo__o *)0x0) {
LAB_180693e1d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  uVar5 = uVar1 - 1;
  if (-1 < (int)uVar5) {
    lVar4 = (longlong)(int)uVar5 * 8 + 0x20;
    do {
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar3 == 0) goto LAB_180693e1d;
      if (*(int *)(lVar3 + 0x24) == orderid) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar2,uVar5,Method_System_Collections_Generic_List<OrderInfo>_RemoveAt__);
        return;
      }
      lVar4 = lVar4 + -8;
      uVar5 = uVar5 - 1;
    } while (-1 < (int)uVar5);
  }
  return;
}


// ==== PlayerOrderData$$UpdateDay @ 180693e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOrderData__UpdateDay(PlayerOrderData_o *__this,int32_t day,MethodInfo *method)

{
  int *piVar1;
  longlong lVar2;
  System_Collections_Generic_List_OrderInfo__o *pSVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4048 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39564 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4048 = '\x01';
  }
  uVar5 = 0;
  pSVar3 = (__this->fields).orderInfoList;
  if (pSVar3 != (System_Collections_Generic_List_OrderInfo__o *)0x0) {
    lVar4 = 0x20;
    do {
      if ((pSVar3->fields)._size <= (int)uVar5) {
        return;
      }
      if (pSVar3 == (System_Collections_Generic_List_OrderInfo__o *)0x0) break;
      if ((uint)(pSVar3->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar2 == 0) break;
      piVar1 = (int *)(lVar2 + 0x20);
      *piVar1 = *piVar1 + day;
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
      pSVar3 = (__this->fields).orderInfoList;
    } while (pSVar3 != (System_Collections_Generic_List_OrderInfo__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerOrderData$$.ctor @ 180693f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOrderData___ctor(PlayerOrderData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_OrderInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40aa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3956c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40aa = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_OrderInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<OrderInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<OrderInfo>__ctor__);
  (__this->fields).orderInfoList = pSVar1;
  return;
}


