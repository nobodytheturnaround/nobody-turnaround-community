// ==== CarSystem.<InitData>d__1$$MoveNext @ 1800138f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSystem_<InitData>d__1__MoveNext(CarSystem__InitData_d__1_o *__this,MethodInfo *method)

{
  FUN_1804a2980(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CarSystem.<ToBuyCar>d__4$$MoveNext @ 180013900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSystem_<ToBuyCar>d__4__MoveNext(CarSystem__ToBuyCar_d__4_o *__this,MethodInfo *method)

{
  FUN_1804a2e00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CarSystem$$InitData @ 1804a1330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSystem__InitData(CarSystem_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  CarSystem_o *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3587 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf420 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf424 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3587 = '\x01';
  }
  local_54 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_30 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1804a13f7;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804a13f7:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_180c1c6f0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CarSystem_<InitData>d__1>__
               );
  return;
}


// ==== CarSystem$$isHaveThisCar @ 1804a1460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CarSystem__isHaveThisCar(CarSystem_o *__this,int32_t cardid,MethodInfo *method)

{
  MyCarsModel_o *pMVar1;
  MyCarsModel_Fields MVar2;
  char cVar3;
  bool bVar4;
  int local_88 [6];
  int *local_70;
  MyCarsModel_Fields local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826c350f == '\0') {
    local_60.myholdCarList = (System_Collections_Generic_List_CarInfo__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf458 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf45c + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c350f = '\x01';
  }
  bVar4 = false;
  local_70 = local_88;
  pMVar1 = (__this->fields).model;
  if ((pMVar1 == (MyCarsModel_o *)0x0) ||
     (MVar2.myholdCarList = (pMVar1->fields).myholdCarList,
     MVar2.myholdCarList == (System_Collections_Generic_List_CarInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < ((MVar2.myholdCarList)->fields)._size) {
    uStack_3c = ((MVar2.myholdCarList)->fields)._version;
    lStack_58 = (ulonglong)uStack_3c << 0x20;
    local_50 = 0;
    local_60.myholdCarList._0_4_ = SUB84(MVar2.myholdCarList,0);
    local_60.myholdCarList._4_4_ = (undefined4)((ulonglong)MVar2.myholdCarList >> 0x20);
    local_48 = local_60.myholdCarList._0_4_;
    uStack_44 = local_60.myholdCarList._4_4_;
    uStack_40 = 0;
    local_38 = 0;
    local_60.myholdCarList = MVar2.myholdCarList;
    do {
      cVar3 = FUN_180c27ae0(&local_48,
                            Method_System_Collections_Generic_List_Enumerator<CarInfo>_MoveNext__);
      if (cVar3 == '\0') {
        local_88[0] = 0x54;
        goto LAB_1804a15b8;
      }
      if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    } while (*(int *)(local_38 + 0x10) != cardid);
    bVar4 = true;
    local_88[0] = 0x56;
LAB_1804a15b8:
    if (local_88[0] == 0x56) {
      return bVar4;
    }
  }
  return false;
}


// ==== CarSystem$$GetHaveCarInfoByid @ 1804a15f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CarInfo_o * CarSystem__GetHaveCarInfoByid(CarSystem_o *__this,int32_t carid,MethodInfo *method)

{
  MyCarsModel_o *pMVar1;
  MyCarsModel_Fields MVar2;
  char cVar3;
  CarInfo_o *pCVar4;
  int local_88 [6];
  int *local_70;
  MyCarsModel_Fields local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  CarInfo_o *local_38;
  
  if (DAT_1826c3511 == '\0') {
    local_60.myholdCarList = (System_Collections_Generic_List_CarInfo__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf410 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf414 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3511 = '\x01';
  }
  pCVar4 = (CarInfo_o *)0x0;
  local_70 = local_88;
  pMVar1 = (__this->fields).model;
  if ((pMVar1 == (MyCarsModel_o *)0x0) ||
     (MVar2.myholdCarList = (pMVar1->fields).myholdCarList,
     MVar2.myholdCarList == (System_Collections_Generic_List_CarInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < ((MVar2.myholdCarList)->fields)._size) {
    uStack_3c = ((MVar2.myholdCarList)->fields)._version;
    lStack_58 = (ulonglong)uStack_3c << 0x20;
    local_50 = 0;
    local_60.myholdCarList._0_4_ = SUB84(MVar2.myholdCarList,0);
    local_60.myholdCarList._4_4_ = (undefined4)((ulonglong)MVar2.myholdCarList >> 0x20);
    local_48 = local_60.myholdCarList._0_4_;
    uStack_44 = local_60.myholdCarList._4_4_;
    uStack_40 = 0;
    local_38 = (CarInfo_o *)0x0;
    local_60.myholdCarList = MVar2.myholdCarList;
    do {
      cVar3 = FUN_180c27ae0(&local_48,
                            Method_System_Collections_Generic_List_Enumerator<CarInfo>_MoveNext__);
      if (cVar3 == '\0') {
        local_88[0] = 0x56;
        goto LAB_1804a1748;
      }
      if (local_38 == (CarInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    } while ((local_38->fields).CarId != carid);
    local_88[0] = 0x58;
    pCVar4 = local_38;
LAB_1804a1748:
    if (local_88[0] == 0x58) {
      return pCVar4;
    }
  }
  return (CarInfo_o *)0x0;
}


// ==== CarSystem$$ToBuyCar @ 1804a1780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSystem__ToBuyCar(CarSystem_o *__this,int32_t carid,bool isLoan,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  CarSystem_o *local_30;
  int32_t local_28;
  undefined1 local_24;
  undefined8 local_23;
  undefined8 local_1b;
  undefined2 local_13;
  undefined1 local_11;
  
  if (DAT_1826c3514 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf440 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf444 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3514 = '\x01';
  }
  local_54 = 0;
  local_23 = 0;
  local_1b = 0;
  local_13 = 0;
  local_11 = 0;
  local_30 = __this;
  local_28 = carid;
  local_24 = isLoan;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1804a1866;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804a1866:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_180c1c7e0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CarSystem_<ToBuyCar>d__4>__
               );
  return;
}


// ==== CarSystem$$ToSellCar @ 1804a18d0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSystem__ToSellCar(CarSystem_o *__this,int32_t cardid,MethodInfo *method)

{
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o *pUVar1;
  uint uVar2;
  MyCarsModel_o *pMVar3;
  System_Collections_Generic_List_CarInfo__o *pSVar4;
  CarInfo_o *pCVar5;
  FrameWork_GameManager_o *pFVar6;
  ResTools_o *__this_00;
  char cVar7;
  uint uVar8;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c3506 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf448 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf44c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3506 = '\x01';
  }
  pMVar3 = (__this->fields).model;
  if ((pMVar3 != (MyCarsModel_o *)0x0) &&
     (pSVar4 = (pMVar3->fields).myholdCarList,
     pSVar4 != (System_Collections_Generic_List_CarInfo__o *)0x0)) {
    uVar2 = (pSVar4->fields)._size;
    uVar8 = uVar2 - 1;
    if ((int)uVar8 < 0) {
      return;
    }
    if (uVar2 <= uVar8) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pCVar5 = ((pSVar4->fields)._items)->m_Items[(longlong)(int)uVar2 + -1];
    if (pCVar5 != (CarInfo_o *)0x0) {
      pUVar1 = &(pCVar5->fields).handler;
      cVar7 = FUN_1817d3940(pUVar1,
                            Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_IsValid__
                           );
      if (cVar7 != '\0') {
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar6->fields).m_ResTools, __this_00 == (ResTools_o *)0x0))
        goto LAB_1804a1a04;
        local_28.fields.m_InternalOp = (pUVar1->fields).m_InternalOp;
        local_28.fields._8_8_ = *(undefined8 *)((longlong)&(pCVar5->fields).handler.fields + 8);
        ResTools__ReleaseHandler(__this_00,&local_28,(MethodInfo *)0x0);
      }
      pMVar3 = (__this->fields).model;
      if ((pMVar3 != (MyCarsModel_o *)0x0) &&
         (pSVar4 = (pMVar3->fields).myholdCarList,
         pSVar4 != (System_Collections_Generic_List_CarInfo__o *)0x0)) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar4,uVar8,Method_System_Collections_Generic_List<CarInfo>_RemoveAt__);
        return;
      }
    }
  }
LAB_1804a1a04:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarSystem$$InitLoanTaskConfig @ 1804a1a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSystem__InitLoanTaskConfig(CarSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_DataManager_o *pFVar6;
  System_String_o *pSVar7;
  System_String_array *pSVar8;
  undefined8 *puVar9;
  longlong lVar10;
  char cVar11;
  undefined8 uVar12;
  System_Collections_Generic_Dictionary_int__ItemCarConfig__o *local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  System_Collections_Generic_Dictionary_int__ItemCarConfig__o *local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  longlong lStack_30;
  undefined8 local_28;
  
  if (DAT_1826c354a == '\0') {
    local_70 = (System_Collections_Generic_Dictionary_int__ItemCarConfig__o *)0x0;
    uStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf428 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf42c + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c354a = '\x01';
  }
  pSVar4 = (__this->fields).loanTasks1;
  if (pSVar4 != (System_Collections_Generic_List_string__o *)0x0) {
    iVar2 = (pSVar4->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
      (pSVar4->fields)._size = 0;
    }
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar4 = (__this->fields).loanTasks2;
    if (pSVar4 != (System_Collections_Generic_List_string__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar6 = (pFVar5->fields).m_DataManager, pFVar6 != (FrameWork_DataManager_o *)0x0)) &&
         (local_48 = (pFVar6->fields).ItemCarConfigDic,
         local_48 != (System_Collections_Generic_Dictionary_int__ItemCarConfig__o *)0x0)) {
        local_50 = 2;
        uStack_68 = (ulonglong)(uint)(local_48->fields).version;
        uStack_40 = uStack_68;
        local_38 = 0;
        lStack_30 = 0;
        local_28 = 2;
        local_70 = local_48;
        while( true ) {
          cVar11 = FUN_180c828a0(&local_48,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<int,_ItemCarConfig>_MoveNext__
                                );
          lVar10 = lStack_30;
          if (cVar11 == '\0') {
            return;
          }
          pSVar4 = (__this->fields).loanTasks1;
          if (lStack_30 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar7 = *(System_String_o **)(lStack_30 + 0x48);
          if (pSVar4 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar2 = (pSVar4->fields)._size;
          pSVar8 = (pSVar4->fields)._items;
          if (pSVar8 == (System_String_array *)0x0) break;
          if (iVar2 == (int)pSVar8->max_length) {
            puVar9 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)(Method_System_Collections_Generic_List<string>_Add__ + 0x18)
                        + 0xc0) + 0x60);
            (*(code *)*puVar9)(pSVar4,iVar2 + 1,puVar9);
          }
          pSVar8 = (pSVar4->fields)._items;
          uVar3 = (pSVar4->fields)._size;
          (pSVar4->fields)._size = uVar3 + 1;
          if (pSVar8 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)pSVar8->max_length <= uVar3) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar8->m_Items[(int)uVar3] = pSVar7;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar4 = (__this->fields).loanTasks2;
          pSVar7 = *(System_String_o **)(lVar10 + 0x50);
          if (pSVar4 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar2 = (pSVar4->fields)._size;
          pSVar8 = (pSVar4->fields)._items;
          if (pSVar8 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (iVar2 == (int)pSVar8->max_length) {
            puVar9 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)(Method_System_Collections_Generic_List<string>_Add__ + 0x18)
                        + 0xc0) + 0x60);
            (*(code *)*puVar9)(pSVar4,iVar2 + 1,puVar9);
          }
          pSVar8 = (pSVar4->fields)._items;
          uVar3 = (pSVar4->fields)._size;
          (pSVar4->fields)._size = uVar3 + 1;
          if (pSVar8 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)pSVar8->max_length <= uVar3) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar8->m_Items[(int)uVar3] = pSVar7;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarSystem$$CheckLoanTask @ 1804a1cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSystem__CheckLoanTask(CarSystem_o *__this,MethodInfo *method)

{
  System_String_o *taskid;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__TaskData__o *pSVar3;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar4;
  Il2CppObject *pIVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *__this_00;
  char cVar7;
  uint uVar8;
  int32_t iVar9;
  undefined8 uVar10;
  System_Collections_Generic_List_string__o *pSVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3584 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf408 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf40c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3584 = '\x01';
  }
  uVar12 = 0;
  pSVar11 = (__this->fields).loanTasks1;
  if (pSVar11 != (System_Collections_Generic_List_string__o *)0x0) {
    lVar13 = 0x20;
    do {
      if ((pSVar11->fields)._size <= (int)uVar12) {
        return;
      }
      if (pSVar11 == (System_Collections_Generic_List_string__o *)0x0) break;
      if ((uint)(pSVar11->fields)._size <= uVar12) {
LAB_1804a20e8:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      taskid = *(System_String_o **)((longlong)((pSVar11->fields)._items)->m_Items + lVar13 + -0x20)
      ;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0)) ||
         (pSVar11 = (pFVar2->fields).holdtasklist,
         pSVar11 == (System_Collections_Generic_List_string__o *)0x0)) break;
      cVar7 = System_Collections_Generic_List<Node>__Contains
                        (pSVar11,taskid,Method_System_Collections_Generic_List<string>_Contains__);
      if (cVar7 != '\0') {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0)) ||
           (pSVar3 = (pFVar2->fields).taskdataCheckDic,
           pSVar3 == (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0)) break;
        uVar8 = (*(code *)**(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                Method_System_Collections_Generic_Dictionary<string,_TaskData>_TryGetValue__
                                + 0x18) + 0xc0) + 0x88))(pSVar3);
        if (-1 < (int)uVar8) {
          pSVar4 = (pSVar3->fields).entries;
          if (pSVar4 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
          break;
          if ((uint)pSVar4->max_length <= uVar8) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pIVar5 = pSVar4->m_Items[(int)uVar8].fields.value;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar6 = (pFVar1->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0
              )) || ((__this_00 = (pFVar6->fields).PlayerConf, __this_00 == (PlayerConf_o *)0x0 ||
                     (iVar9 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0),
                     pIVar5 == (Il2CppObject *)0x0)))) break;
          if (iVar9 - *(int *)&pIVar5[1].monitor < 5) {
            return;
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((float)*(int *)&pIVar5[2].monitor <= *(float *)&pIVar5[2].klass) {
            if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0))
            break;
            FrameWork_TaskManager__AddCompleteTaskToList
                      (pFVar2,taskid,(int)*(float *)&pIVar5[2].klass,false,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 == (FrameWork_GameManager_o *)0x0) break;
            pFVar2 = (pFVar1->fields).m_TaskManager;
            pSVar11 = (__this->fields).loanTasks2;
            if (pSVar11 == (System_Collections_Generic_List_string__o *)0x0) break;
            if ((uint)(pSVar11->fields)._size <= uVar12) goto LAB_1804a20e8;
            if (pFVar2 == (FrameWork_TaskManager_o *)0x0) break;
            FrameWork_TaskManager__AddTaskToList
                      (pFVar2,((pSVar11->fields)._items)->m_Items[(int)uVar12],(MethodInfo *)0x0);
          }
          else {
            if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0))
            break;
            FrameWork_TaskManager__RemoveHoldTaskList(pFVar2,taskid,(MethodInfo *)0x0);
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0))
             || (pSVar11 = (pFVar2->fields).holdtasklist,
                pSVar11 == (System_Collections_Generic_List_string__o *)0x0)) break;
          cVar7 = System_Collections_Generic_List<Node>__Contains
                            (pSVar11,taskid,
                             Method_System_Collections_Generic_List<string>_Contains__);
          if (cVar7 != '\0') {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0))
               || (pSVar11 = (pFVar2->fields).holdtasklist,
                  pSVar11 == (System_Collections_Generic_List_string__o *)0x0)) break;
            FUN_18000aca0(pSVar11,taskid);
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0))
             || (pSVar11 = (pFVar2->fields).completetasklist,
                pSVar11 == (System_Collections_Generic_List_string__o *)0x0)) break;
          cVar7 = System_Collections_Generic_List<Node>__Contains
                            (pSVar11,taskid,
                             Method_System_Collections_Generic_List<string>_Contains__);
          if (cVar7 != '\0') {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0))
               || (pSVar11 = (pFVar2->fields).completetasklist,
                  pSVar11 == (System_Collections_Generic_List_string__o *)0x0)) break;
            FUN_18000aca0(pSVar11,taskid);
          }
          if (pIVar5 != (Il2CppObject *)0x0) {
            *(undefined4 *)&pIVar5[2].klass = 0;
            return;
          }
          break;
        }
      }
      uVar12 = uVar12 + 1;
      lVar13 = lVar13 + 8;
      pSVar11 = (__this->fields).loanTasks1;
    } while (pSVar11 != (System_Collections_Generic_List_string__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarSystem$$IsHaveLoanTask @ 1804a20f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CarSystem__IsHaveLoanTask(CarSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *pFVar3;
  char cVar4;
  int iVar5;
  bool local_res18;
  bool local_res20;
  int local_98 [4];
  undefined4 local_88;
  undefined8 local_80;
  longlong lStack_78;
  undefined8 local_70;
  int *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined8 local_48;
  
  if (DAT_1826c3549 == '\0') {
    local_80 = (System_Collections_Generic_List_string__o *)0x0;
    lStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf430 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf434 + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3549 = '\x01';
  }
  local_res18 = false;
  local_88 = 0xffffffff;
  local_res20 = false;
  pSVar1 = (__this->fields).loanTasks1;
  local_60 = local_98;
  if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) {
LAB_1804a2391:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_4c = (pSVar1->fields)._version;
  lStack_78 = (ulonglong)uStack_4c << 0x20;
  local_70 = 0;
  local_80._0_4_ = SUB84(pSVar1,0);
  local_80._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_58 = (undefined4)local_80;
  uStack_54 = local_80._4_4_;
  uStack_50 = 0;
  local_48 = 0;
  local_80 = pSVar1;
  do {
    cVar4 = FUN_180c27ae0(&local_58,
                          Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
    if (cVar4 == '\0') {
      local_98[0] = 0x4e;
      goto LAB_1804a2269;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_TaskManager;
    if (pFVar3 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar1 = (pFVar3->fields).holdtasklist;
    if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar4 = System_Collections_Generic_List<Node>__Contains
                      (pSVar1,local_48,Method_System_Collections_Generic_List<string>_Contains__);
  } while (cVar4 == '\0');
  local_res20 = true;
  local_res18 = true;
  local_98[0] = 0x9e;
LAB_1804a2269:
  local_88 = 0;
  iVar5 = 0;
  if (local_98[0] != 0x9e) {
    if (local_98[0] == 0x4e) {
      iVar5 = -1;
      local_88 = 0xffffffff;
    }
    pSVar1 = (__this->fields).loanTasks2;
    if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1804a2391;
    uStack_4c = (pSVar1->fields)._version;
    lStack_78 = (ulonglong)uStack_4c << 0x20;
    local_70 = 0;
    local_80._0_4_ = SUB84(pSVar1,0);
    local_80._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
    local_58 = (undefined4)local_80;
    uStack_54 = local_80._4_4_;
    uStack_50 = 0;
    local_48 = 0;
    local_80 = pSVar1;
    do {
      cVar4 = FUN_180c27ae0(&local_58,
                            Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
      if (cVar4 == '\0') {
        local_98[(longlong)iVar5 + 1] = 0x9c;
        goto LAB_1804a235d;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_TaskManager;
      if (pFVar3 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar1 = (pFVar3->fields).holdtasklist;
      if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar4 = System_Collections_Generic_List<Node>__Contains
                        (pSVar1,local_48,Method_System_Collections_Generic_List<string>_Contains__);
    } while (cVar4 == '\0');
    local_res20 = true;
    local_res18 = true;
    local_98[(longlong)iVar5 + 1] = 0x9e;
LAB_1804a235d:
    if ((iVar5 + 1 == -1) || (local_98[iVar5 + 1] != 0x9e)) {
      return local_res20;
    }
  }
  return local_res18;
}


// ==== CarSystem$$GetLoanCarInfo @ 1804a23d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_CarInfo__o *
CarSystem__GetLoanCarInfo(CarSystem_o *__this,MethodInfo *method)

{
  MyCarsModel_o *pMVar1;
  MyCarsModel_Fields MVar2;
  char cVar3;
  System_Collections_Generic_List_CarInfo__o *pSVar4;
  MyCarsModel_Fields local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c3579 == '\0') {
    local_50.myholdCarList = (System_Collections_Generic_List_CarInfo__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf418 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf41c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3579 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_CarInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<CarInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<CarInfo>__ctor__);
  pMVar1 = (__this->fields).model;
  if ((pMVar1 == (MyCarsModel_o *)0x0) ||
     (MVar2.myholdCarList = (pMVar1->fields).myholdCarList,
     MVar2.myholdCarList == (System_Collections_Generic_List_CarInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_2c = ((MVar2.myholdCarList)->fields)._version;
  lStack_48 = (ulonglong)uStack_2c << 0x20;
  local_40 = 0;
  local_50.myholdCarList._0_4_ = SUB84(MVar2.myholdCarList,0);
  local_50.myholdCarList._4_4_ = (undefined4)((ulonglong)MVar2.myholdCarList >> 0x20);
  local_38 = local_50.myholdCarList._0_4_;
  uStack_34 = local_50.myholdCarList._4_4_;
  uStack_30 = 0;
  local_28 = 0;
  local_50.myholdCarList = MVar2.myholdCarList;
  while( true ) {
    cVar3 = FUN_180c27ae0(&local_38,
                          Method_System_Collections_Generic_List_Enumerator<CarInfo>_MoveNext__);
    if (cVar3 == '\0') {
      return pSVar4;
    }
    if (local_28 == 0) break;
    if ((*(char *)(local_28 + 0x20) != '\0') &&
       (*(int *)(local_28 + 0x2c) < *(int *)(local_28 + 0x28))) {
      if (pSVar4 == (System_Collections_Generic_List_CarInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar4,local_28,Method_System_Collections_Generic_List<CarInfo>_Add__);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarSystem$$UpdateDay @ 1804a2540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSystem__UpdateDay(CarSystem_o *__this,MethodInfo *method)

{
  CarSystem__CheckLoanTask(__this,(MethodInfo *)0x0);
  return;
}


// ==== CarSystem$$Release @ 1804a2550

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSystem__Release(CarSystem_o *__this,MethodInfo *method)

{
  CarSystem_Fields *pCVar1;
  int32_t *piVar2;
  MyCarsModel_Fields MVar3;
  FrameWork_GameManager_o *pFVar4;
  longlong lVar5;
  longlong lVar6;
  System_Collections_Generic_List_CarInfo__o *pSVar7;
  CarInfo_array *pCVar8;
  undefined8 *puVar9;
  longlong lVar10;
  char cVar11;
  int iVar12;
  MyCarsModel_Fields local_78;
  longlong lStack_70;
  undefined8 local_68;
  MyCarsModel_Fields local_58;
  longlong lStack_50;
  longlong local_48;
  
  if (DAT_1826c3515 == '\0') {
    local_78.myholdCarList = (System_Collections_Generic_List_CarInfo__o *)0x0;
    lStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf438 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf43c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3515 = '\x01';
  }
  pCVar1 = &__this->fields;
  if ((pCVar1->model != (MyCarsModel_o *)0x0) &&
     (MVar3.myholdCarList = (pCVar1->model->fields).myholdCarList,
     MVar3.myholdCarList != (System_Collections_Generic_List_CarInfo__o *)0x0)) {
    if (0 < ((MVar3.myholdCarList)->fields)._size) {
      lStack_70 = (ulonglong)(uint)((MVar3.myholdCarList)->fields)._version << 0x20;
      local_68 = 0;
      lStack_50 = lStack_70;
      local_48 = 0;
      local_78.myholdCarList = MVar3.myholdCarList;
      local_58.myholdCarList = MVar3.myholdCarList;
      while (cVar11 = FUN_180c27ae0(&local_58,
                                    Method_System_Collections_Generic_List_Enumerator<CarInfo>_MoveNext__
                                   ), cVar11 != '\0') {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pFVar4->fields).m_ResTools == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        MVar3.myholdCarList = *(System_Collections_Generic_List_CarInfo__o **)(local_48 + 0x38);
        lVar10 = *(longlong *)(local_48 + 0x40);
        if (DAT_1826c3925 == '\0') {
          local_78.myholdCarList = (System_Collections_Generic_List_CarInfo__o *)0x0;
          lStack_70 = 0;
          local_68 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ebc8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ebcc + DAT_1826bf490),
                        &local_78);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3925 = '\x01';
        }
        lVar6 = 
        Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_IsValid__
        ;
        if (MVar3.myholdCarList != (System_Collections_Generic_List_CarInfo__o *)0x0) {
          lVar5 = *(longlong *)
                   (
                   Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_IsValid__
                   + 0x18);
          if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
            FUN_180114120(lVar5);
          }
          lVar6 = *(longlong *)(lVar6 + 0x18);
          if ((*(byte *)(lVar6 + 0x12e) & 1) == 0) {
            FUN_180114120(lVar6);
          }
          iVar12 = (**(code **)**(undefined8 **)(lVar6 + 0xc0))
                             (MVar3.myholdCarList,**(undefined8 **)(lVar5 + 0xc0));
          if (iVar12 == (int)lVar10) {
            if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_78.myholdCarList = MVar3.myholdCarList;
            lStack_70 = lVar10;
            UnityEngine_AddressableAssets_Addressables__ReleaseInstance(&local_78,0);
          }
        }
      }
    }
    if ((pCVar1->model != (MyCarsModel_o *)0x0) &&
       (pSVar7 = (pCVar1->model->fields).myholdCarList,
       pSVar7 != (System_Collections_Generic_List_CarInfo__o *)0x0)) {
      iVar12 = (pSVar7->fields)._size;
      if (0 < iVar12) {
        System_Array__Clear((pSVar7->fields)._items,0,iVar12,0);
        (pSVar7->fields)._size = 0;
      }
      piVar2 = &(pSVar7->fields)._version;
      *piVar2 = *piVar2 + 1;
      if (((pCVar1->model != (MyCarsModel_o *)0x0) &&
          (pSVar7 = (pCVar1->model->fields).myholdCarList,
          pSVar7 != (System_Collections_Generic_List_CarInfo__o *)0x0)) &&
         (pCVar8 = (pSVar7->fields)._items, pCVar8 != (CarInfo_array *)0x0)) {
        iVar12 = (pSVar7->fields)._size;
        if (iVar12 < (int)((double)(int)pCVar8->max_length * _DAT_182366050)) {
          puVar9 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<CarInfo>_TrimExcess__ + 0x18) + 0xc0
                      ) + 0xb8);
          (*(code *)*puVar9)(pSVar7,iVar12,puVar9);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarSystem$$.ctor @ 1804a2880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSystem___ctor(CarSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3589 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf450 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf454 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3589 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar1,STR__________271c120,Method_System_Collections_Generic_List<string>_Add__);
    (__this->fields).loanTasks1 = pSVar1;
    pSVar1 = (System_Collections_Generic_List_string__o *)
             FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
    if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar1,STR________271ac58,Method_System_Collections_Generic_List<string>_Add__);
      (__this->fields).loanTasks2 = pSVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


