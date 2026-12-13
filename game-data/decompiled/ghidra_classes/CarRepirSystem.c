// ==== CarRepirSystem$$set_Money @ 18049dfd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__set_Money(CarRepirSystem_o *__this,int32_t value,MethodInfo *method)

{
  CarRepairUIPanel_o *pCVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c352a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c352a = '\x01';
  }
  (__this->fields)._money = value;
  pCVar1 = (__this->fields).ui;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pCVar1,0,0);
  if (cVar2 != '\0') {
    pCVar1 = (__this->fields).ui;
    if (pCVar1 == (CarRepairUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    CarRepairUIPanel__UpdateMoneyTxt(pCVar1,(MethodInfo *)0x0);
  }
  return;
}


// ==== CarRepirSystem$$set_Popularity @ 18049e090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__set_Popularity(CarRepirSystem_o *__this,float value,MethodInfo *method)

{
  CarRepairUIPanel_o *pCVar1;
  char cVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3591 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3591 = '\x01';
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (value < 0.0) {
    value = 0.0;
  }
  else if (DAT_1823666f8 < value) {
    value = DAT_1823666f8;
  }
  (__this->fields).popularity = value;
  pCVar1 = (__this->fields).ui;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pCVar1,0,0);
  if (cVar2 != '\0') {
    pCVar1 = (__this->fields).ui;
    if (pCVar1 == (CarRepairUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    CarRepairUIPanel__UpdatePopTxt(pCVar1,(MethodInfo *)0x0);
  }
  return;
}


// ==== CarRepirSystem$$set_Opinions @ 18049e1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__set_Opinions(CarRepirSystem_o *__this,float value,MethodInfo *method)

{
  CarRepairUIPanel_o *pCVar1;
  char cVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c353a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3dc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c353a = '\x01';
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (value < 0.0) {
    value = 0.0;
  }
  else if (DAT_1823666f8 < value) {
    value = DAT_1823666f8;
  }
  (__this->fields).opinions = value;
  pCVar1 = (__this->fields).ui;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pCVar1,0,0);
  if (cVar2 != '\0') {
    pCVar1 = (__this->fields).ui;
    if (pCVar1 == (CarRepairUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    CarRepairUIPanel__UpdateOpinionsTxt(pCVar1,(MethodInfo *)0x0);
  }
  return;
}


// ==== CarRepirSystem$$.ctor @ 18049e2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem___ctor(CarRepirSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CarRepairCar__o *pSVar1;
  System_Collections_Generic_List_CarRepiarTool__o *pSVar2;
  System_Collections_Generic_List_CarRepairWorker__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34e5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34e5 = '\x01';
  }
  (__this->fields).isCreate = true;
  (__this->fields).popularity = 100.0;
  (__this->fields).opinions = 100.0;
  (__this->fields).TotalCarStation = 10;
  (__this->fields).waitPosCarNum = 4;
  pSVar1 = (System_Collections_Generic_List_CarRepairCar__o *)
           FUN_18011e230(System_Collections_Generic_List<CarRepairCar>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<CarRepairCar>__ctor__);
  (__this->fields).carList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_CarRepiarTool__o *)
           FUN_18011e230(System_Collections_Generic_List<CarRepiarTool>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<CarRepiarTool>__ctor__);
  (__this->fields).toolList = pSVar2;
  pSVar3 = (System_Collections_Generic_List_CarRepairWorker__o *)
           FUN_18011e230(System_Collections_Generic_List<CarRepairWorker>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<CarRepairWorker>__ctor__);
  (__this->fields).workerlist = pSVar3;
  return;
}


// ==== CarRepirSystem$$TimeUpdate @ 18049e3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__TimeUpdate(CarRepirSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  
  piVar1 = &(__this->fields)._timeCount;
  *piVar1 = *piVar1 + 1;
  iVar2 = (__this->fields).second + 1;
  (__this->fields).second = iVar2;
  if (0x3b < iVar2) {
    piVar1 = &(__this->fields).hour;
    *piVar1 = *piVar1 + 1;
    (__this->fields).second = 0;
  }
  return;
}


// ==== CarRepirSystem$$StartTime @ 18049e3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__StartTime(CarRepirSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  FrameWork_TimerManager_o *__this_00;
  intptr_t *piVar4;
  FrameWork_TimerCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34d6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf380 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf384 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34d6 = '\x01';
  }
  (__this->fields)._timeCount = 0;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
    (__this->fields).hour = (pPVar3->fields).hour;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
      (__this->fields).second = ((pPVar3->fields).Seconds % 0xe10) / 0x3c;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_TimerManager;
        pCallback = (FrameWork_TimerCallback_o *)FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
        piVar4 = Method_CarRepirSystem_TimeUpdate__;
        (pCallback->fields).super.super.method_ptr = *Method_CarRepirSystem_TimeUpdate__;
        (pCallback->fields).super.super.method = (intptr_t)piVar4;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (FrameWork_TimerManager_o *)0x0) {
          FrameWork_TimerManager__AddTimer
                    (__this_00,STR_CarRepairTime_271a930,DAT_182365f50,pCallback,false,-1,true,
                     (MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem$$InitData @ 18049e580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__InitData(CarRepirSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  System_Collections_Generic_List_CarRepairStation__o *pSVar4;
  longlong lVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3564 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf350 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf354 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3564 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    (__this->fields)._tagCfg = (pFVar2->fields).CarRepairTagList;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      (__this->fields)._equipDicCfg = (pFVar2->fields).CarRepairEquipDic;
      CarRepirSystem__set_Money(__this,200000,(MethodInfo *)0x0);
      pSVar4 = (System_Collections_Generic_List_CarRepairStation__o *)
               FUN_18011e230(System_Collections_Generic_List<CarRepairStation>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar4,Method_System_Collections_Generic_List<CarRepairStation>__ctor__);
      (__this->fields).carStationList = pSVar4;
      iVar6 = 0;
      if (0 < (__this->fields).TotalCarStation) {
        do {
          lVar5 = FUN_18011e230(CarRepairStation_TypeInfo);
          if (DAT_1826c3765 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1d8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1dc + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3765 = '\x01';
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar3 = (pFVar1->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_18049e78d;
          *(CarRepirSystem_o **)(lVar5 + 0x30) = (pFVar3->fields).carRepirSystem;
          *(undefined4 *)(lVar5 + 0x18) = 0xffffffff;
          *(undefined8 *)(lVar5 + 0x1c) = 0;
          *(undefined8 *)(lVar5 + 0x28) = 0;
          *(int *)(lVar5 + 0x10) = iVar6;
          if (iVar6 == 0) {
            *(undefined4 *)(lVar5 + 0x18) = 0x3f3;
LAB_18049e751:
            *(undefined1 *)(lVar5 + 0x14) = 1;
          }
          else if (iVar6 == 1) {
            *(undefined4 *)(lVar5 + 0x18) = 0x3fd;
            goto LAB_18049e751;
          }
          pSVar4 = (__this->fields).carStationList;
          if (pSVar4 == (System_Collections_Generic_List_CarRepairStation__o *)0x0)
          goto LAB_18049e78d;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar4,lVar5,Method_System_Collections_Generic_List<CarRepairStation>_Add__);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (__this->fields).TotalCarStation);
      }
      return;
    }
  }
LAB_18049e78d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem$$UpdateAllWorkers @ 18049e7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__UpdateAllWorkers(CarRepirSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_CarRepairWorker__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  RecruitEmployeesSystem_o *pRVar6;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar7;
  longlong lVar8;
  char cVar9;
  longlong lVar10;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c3530 == '\0') {
    local_50 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3ac + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3530 = '\x01';
  }
  pSVar3 = (__this->fields).workerlist;
  if (pSVar3 != (System_Collections_Generic_List_CarRepairWorker__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pRVar6 = (pFVar5->fields).RecruitEmployeesSystem, pRVar6 != (RecruitEmployeesSystem_o *)0x0
        )) && (pSVar7 = (pRVar6->fields).haveRecruitEmployeInfoList,
              pSVar7 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)) {
      uStack_2c = (pSVar7->fields)._version;
      lStack_48 = (ulonglong)uStack_2c << 0x20;
      local_40 = 0;
      local_50._0_4_ = SUB84(pSVar7,0);
      local_50._4_4_ = (undefined4)((ulonglong)pSVar7 >> 0x20);
      local_38 = (undefined4)local_50;
      uStack_34 = local_50._4_4_;
      uStack_30 = 0;
      local_28 = 0;
      local_50 = pSVar7;
      while( true ) {
        cVar9 = FUN_180c27ae0(&local_38,
                              Method_System_Collections_Generic_List_Enumerator<RecruitEmployeInfo>_MoveNext__
                             );
        lVar8 = local_28;
        if (cVar9 == '\0') {
          return;
        }
        if (local_28 == 0) break;
        if (*(longlong *)(local_28 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(*(longlong *)(local_28 + 0x60) + 0x20) == 3) {
          lVar10 = FUN_18011e230(CarRepairWorker_TypeInfo);
          *(longlong *)(lVar10 + 0x18) = lVar8;
          pSVar3 = (__this->fields).workerlist;
          if (pSVar3 == (System_Collections_Generic_List_CarRepairWorker__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar3,lVar10,Method_System_Collections_Generic_List<CarRepairWorker>_Add__);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem$$UpdateStationUi @ 18049e960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__UpdateStationUi(CarRepirSystem_o *__this,MethodInfo *method)

{
  CarRepairUIPanel_o *pCVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3508 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3508 = '\x01';
  }
  pCVar1 = (__this->fields).ui;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pCVar1,0,0);
  if (cVar2 == '\0') {
    return;
  }
  pCVar1 = (__this->fields).ui;
  if (pCVar1 != (CarRepairUIPanel_o *)0x0) {
    CarRepairUIPanel__UpdateLeftStationList(pCVar1,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).ui;
    if (pCVar1 != (CarRepairUIPanel_o *)0x0) {
      CarRepairUIPanel__UpdateCarStationInfo(pCVar1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem$$GetCanRepairTags @ 18049ea30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_CarTagConfig__o *
CarRepirSystem__GetCanRepairTags
          (CarRepirSystem_o *__this,CarRepairStation_o *station,MethodInfo *method)

{
  System_Collections_Generic_List_CarTagConfig__o *pSVar1;
  System_Collections_Generic_Dictionary_int__CarEquipConfig__o *pSVar2;
  char cVar3;
  System_Collections_Generic_List_CarTagConfig__o *pSVar4;
  longlong lVar5;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826c3520 == '\0') {
    local_60 = (System_Collections_Generic_List_CarTagConfig__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf348 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf34c + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3520 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_CarTagConfig__o *)
           FUN_18011e230(System_Collections_Generic_List<CarTagConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<CarTagConfig>__ctor__);
  if (station == (CarRepairStation_o *)0x0) {
LAB_18049eba4:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((station->fields).equipId != -1) {
    pSVar1 = (__this->fields)._tagCfg;
    if (pSVar1 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_18049eba4;
    uStack_3c = (pSVar1->fields)._version;
    lStack_58 = (ulonglong)uStack_3c << 0x20;
    local_50 = 0;
    local_60._0_4_ = SUB84(pSVar1,0);
    local_60._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
    local_48 = (undefined4)local_60;
    uStack_44 = local_60._4_4_;
    uStack_40 = 0;
    local_38 = 0;
    local_60 = pSVar1;
    while (cVar3 = FUN_180c27ae0(&local_48,
                                 Method_System_Collections_Generic_List_Enumerator<CarTagConfig>_MoveNext__
                                ), cVar3 != '\0') {
      pSVar2 = (__this->fields)._equipDicCfg;
      if (pSVar2 == (System_Collections_Generic_Dictionary_int__CarEquipConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar2,(station->fields).equipId,
                         Method_System_Collections_Generic_Dictionary<int,_CarEquipConfig>_get_Item__
                        );
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar5 + 0x28) == *(int *)(local_38 + 0x24)) {
        if (pSVar4 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar4,local_38,Method_System_Collections_Generic_List<CarTagConfig>_Add__);
      }
    }
  }
  return pSVar4;
}


// ==== CarRepirSystem$$GetAllCanRepairTags @ 18049ebd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_List_CarTagConfig___List_CarTagConfig___List_CarTagConfig___o *
CarRepirSystem__GetAllCanRepairTags
          (System_ValueTuple_List_CarTagConfig___List_CarTagConfig___List_CarTagConfig___o
           *__return_storage_ptr__,CarRepirSystem_o *__this,MethodInfo *method)

{
  bool bVar1;
  longlong lVar2;
  char cVar3;
  System_Collections_Generic_List_CarTagConfig__o *pSVar4;
  System_Collections_Generic_List_CarTagConfig__o *pSVar5;
  System_Collections_Generic_List_CarTagConfig__o *pSVar6;
  System_Collections_Generic_List_CarTagConfig__o *pSVar7;
  int iVar8;
  int iVar9;
  undefined1 local_f8 [16];
  int local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  longlong lStack_d0;
  undefined8 local_c8;
  int local_c0;
  System_Collections_Generic_List_CarTagConfig__o *local_b8;
  longlong local_b0;
  System_Collections_Generic_List_CarTagConfig__o *local_a8;
  System_Collections_Generic_List_CarTagConfig__o *local_a0;
  System_Collections_Generic_List_CarTagConfig__o *local_98;
  longlong local_90;
  undefined1 *local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  longlong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  CarRepairStation_o *local_58;
  
  if (DAT_1826c34e3 == '\0') {
    local_d8 = (System_Collections_Generic_List_CarTagConfig__o *)0x0;
    lStack_d0 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf340 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf344 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34e3 = '\x01';
  }
  local_b0 = 0;
  local_e0 = local_f8;
  iVar8 = -1;
  local_e8 = -1;
  local_88 = local_e0;
  pSVar4 = (System_Collections_Generic_List_CarTagConfig__o *)
           FUN_18011e230(System_Collections_Generic_List<CarTagConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<CarTagConfig>__ctor__);
  local_a8 = pSVar4;
  pSVar5 = (System_Collections_Generic_List_CarTagConfig__o *)
           FUN_18011e230(System_Collections_Generic_List<CarTagConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<CarTagConfig>__ctor__);
  local_a0 = pSVar5;
  pSVar6 = (System_Collections_Generic_List_CarTagConfig__o *)
           FUN_18011e230(System_Collections_Generic_List<CarTagConfig>_TypeInfo);
  local_b8 = pSVar6;
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<CarTagConfig>__ctor__);
  pSVar7 = (__this->fields)._tagCfg;
  local_98 = pSVar6;
  if (pSVar7 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_74 = (pSVar7->fields)._version;
  lStack_d0 = (ulonglong)uStack_74 << 0x20;
  local_c8 = 0;
  local_d8._0_4_ = SUB84(pSVar7,0);
  local_d8._4_4_ = (undefined4)((ulonglong)pSVar7 >> 0x20);
  local_80 = (undefined4)local_d8;
  uStack_7c = local_d8._4_4_;
  uStack_78 = 0;
  local_70 = 0;
  local_d8 = pSVar7;
  while( true ) {
    while( true ) {
      local_c0 = iVar8;
      cVar3 = FUN_180c27ae0(&local_80,
                            Method_System_Collections_Generic_List_Enumerator<CarTagConfig>_MoveNext__
                           );
      lVar2 = local_70;
      if (cVar3 == '\0') {
        *(undefined4 *)(local_e0 + (longlong)iVar8 * 4 + 4) = 0xb5;
        (__return_storage_ptr__->fields).Item1 = pSVar4;
        (__return_storage_ptr__->fields).Item2 = pSVar5;
        (__return_storage_ptr__->fields).Item3 = local_b8;
        return __return_storage_ptr__;
      }
      local_90 = local_70;
      bVar1 = false;
      pSVar7 = (System_Collections_Generic_List_CarTagConfig__o *)(__this->fields).carStationList;
      if (pSVar7 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uStack_5c = (pSVar7->fields)._version;
      lStack_d0 = (ulonglong)uStack_5c << 0x20;
      local_c8 = 0;
      local_d8._0_4_ = SUB84(pSVar7,0);
      local_d8._4_4_ = (undefined4)((ulonglong)pSVar7 >> 0x20);
      local_68 = (undefined4)local_d8;
      uStack_64 = local_d8._4_4_;
      uStack_60 = 0;
      local_58 = (CarRepairStation_o *)0x0;
      local_d8 = pSVar7;
      while( true ) {
        cVar3 = FUN_180c27ae0(&local_68,
                              Method_System_Collections_Generic_List_Enumerator<CarRepairStation>_MoveNext__
                             );
        if (cVar3 == '\0') break;
        pSVar7 = CarRepirSystem__GetCanRepairTags(__this,local_58,(MethodInfo *)0x0);
        if (pSVar7 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar3 = System_Collections_Generic_List<Node>__Contains(pSVar7,lVar2);
        if (cVar3 != '\0') {
          bVar1 = true;
        }
      }
      iVar9 = iVar8 + 1;
      *(undefined4 *)(local_e0 + (longlong)local_c0 * 4 + 4) = 0x71;
      local_e8 = iVar9;
      if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(local_b0,0);
      }
      if (((iVar9 != -1) && (*(int *)(local_e0 + (longlong)iVar9 * 4) == 0x71)) && (-1 < iVar9)) {
        local_e8 = iVar8;
      }
      iVar8 = local_e8;
      if (bVar1) break;
      if (local_b8 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add(local_b8,lVar2);
    }
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar2 + 0x20) == 1) {
      if (pSVar4 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar4,lVar2,Method_System_Collections_Generic_List<CarTagConfig>_Add__);
    }
    if (pSVar5 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) break;
    System_Collections_Generic_List<lossItemInfo>__Add(pSVar5,lVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem$$Release @ 18049ef50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__Release(CarRepirSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_CarRepairCar__o *pSVar3;
  
  if (DAT_1826c3562 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf368 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3562 = '\x01';
  }
  (__this->fields).isCreate = true;
  CarRepirSystem__set_Money(__this,0,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).carList;
  if (pSVar3 == (System_Collections_Generic_List_CarRepairCar__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar3->fields)._size;
  if (0 < iVar2) {
    System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
    (pSVar3->fields)._size = 0;
  }
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== CarRepirSystem$$OnClose @ 18049f000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__OnClose(CarRepirSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  code *pcVar2;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  int32_t local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3568 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf358 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf35c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3568 = '\x01';
  }
  if (DAT_1826cb7a0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb7a0 = pcVar2;
  }
  (*DAT_1826cb7a0)(DAT_182365f50);
  CarRepirSystem__StopAllTimer(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = (__this->fields)._timeCount;
    pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pParam->m_Items[0] = pIVar3;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbd,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem$$UpdateDay @ 18049f180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__UpdateDay(CarRepirSystem_o *__this,MethodInfo *method)

{
  bool *pbVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RecruitEmployeesSystem_o *pRVar4;
  longlong lVar5;
  char cVar6;
  longlong lStack_48;
  System_Collections_Generic_List_RecruitEmployeInfo__o *local_38;
  longlong lStack_30;
  longlong local_28;
  
  if (DAT_1826c3504 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3504 = '\x01';
  }
  pbVar1 = &(__this->fields).haveOpenToday;
  if (*pbVar1 == false) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pRVar4 = (pFVar3->fields).RecruitEmployeesSystem, pRVar4 == (RecruitEmployeesSystem_o *)0x0
        )) || (local_38 = (pRVar4->fields).haveRecruitEmployeInfoList,
              local_38 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lStack_48 = (ulonglong)(uint)(local_38->fields)._version << 0x20;
    lStack_30 = lStack_48;
    local_28 = 0;
    while (cVar6 = FUN_180c27ae0(&local_38,
                                 Method_System_Collections_Generic_List_Enumerator<RecruitEmployeInfo>_MoveNext__
                                ), lVar5 = local_28, cVar6 != '\0') {
      if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(local_28 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(*(longlong *)(local_28 + 0x60) + 0x20) == 3) {
        CarRepirSystem__set_Money
                  (__this,(__this->fields)._money - *(int *)(local_28 + 0x2c),(MethodInfo *)0x0);
        *(int *)(lVar5 + 0x40) = *(int *)(lVar5 + 0x40) + *(int *)(lVar5 + 0x2c);
        *(int *)(lVar5 + 0x44) = *(int *)(lVar5 + 0x44) + 1;
      }
    }
  }
  *pbVar1 = false;
  return;
}


// ==== CarRepirSystem$$StopGuestInTimer @ 18049f310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__StopGuestInTimer(CarRepirSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *__this_00;
  
  if (DAT_1826c357b == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf390 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf394 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c357b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_TimerManager, __this_00 == (FrameWork_TimerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TimerManager__RemoveTimer
            (__this_00,STR_CarRepairGeustIn_271a808,false,(MethodInfo *)0x0);
  return;
}


// ==== CarRepirSystem$$StopAllTimer @ 18049f3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__StopAllTimer(CarRepirSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *pFVar2;
  
  if (DAT_1826c34d0 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf388 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf38c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34d0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_TimerManager, pFVar2 != (FrameWork_TimerManager_o *)0x0)) {
    FrameWork_TimerManager__RemoveTimer(pFVar2,STR_CarRepairTime_271a930,false,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_TimerManager, pFVar2 != (FrameWork_TimerManager_o *)0x0)) {
      FrameWork_TimerManager__RemoveTimer
                (pFVar2,STR_CarRepairGeustIn_271a808,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem$$OpenDoor @ 18049f480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__OpenDoor(CarRepirSystem_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t refTime;
  
  if (DAT_1826c34f2 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf360 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf364 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34f2 = '\x01';
  }
  (__this->fields).isOpen = true;
  (__this->fields).haveOpenToday = true;
  fVar1 = (__this->fields).popularity;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  refTime = UnityEngine_Mathf__FloorToInt
                      ((DAT_182366598 / (fVar1 * DAT_182365d78 + DAT_182366598)) * DAT_1823666b0,0);
  CarRepirSystem__<OpenDoor>g__startGuestIn_42_0(__this,refTime,(MethodInfo *)0x0);
  return;
}


// ==== CarRepirSystem$$AddNewCar @ 18049f550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__AddNewCar(CarRepirSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CarRepairCar__o *pSVar1;
  CarRepair_o *__this_00;
  CarRepairCar_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3541 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf328 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf32c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3541 = '\x01';
  }
  __this_01 = (CarRepairCar_o *)FUN_18011e230(CarRepairCar_TypeInfo);
  CarRepairCar___ctor(__this_01,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).carList;
  if (pSVar1 != (System_Collections_Generic_List_CarRepairCar__o *)0x0) {
    System_Collections_Generic_List<lossItemInfo>__Add(pSVar1,__this_01);
    __this_00 = (__this->fields).scene;
    if (__this_00 != (CarRepair_o *)0x0) {
      CarRepair__AddCar(__this_00,__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem$$CloseDoor @ 18049f610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__CloseDoor(CarRepirSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  CarRepair_o *__this_00;
  System_Collections_Generic_List_CarRepairCar__o *pSVar3;
  System_Collections_Generic_List_CarRepairStation__o *pSVar4;
  CarRepairUIPanel_o *pCVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c3517 == '\0') {
    local_50 = (System_Collections_Generic_List_CarRepairStation__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf338 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf33c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3517 = '\x01';
  }
  (__this->fields).isOpen = false;
  if (DAT_1826cb7a0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
    if (pcVar7 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cb7a0 = pcVar7;
  }
  (*DAT_1826cb7a0)(DAT_182365f50);
  CarRepirSystem__ShowResult(__this,(MethodInfo *)0x0);
  CarRepirSystem__StopAllTimer(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).scene;
  if (__this_00 != (CarRepair_o *)0x0) {
    CarRepair__RemoveAllCar(__this_00,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).carList;
    if (pSVar3 != (System_Collections_Generic_List_CarRepairCar__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (__this->fields).carStationList;
      if (pSVar4 != (System_Collections_Generic_List_CarRepairStation__o *)0x0) {
        uStack_2c = (pSVar4->fields)._version;
        lStack_48 = (ulonglong)uStack_2c << 0x20;
        local_40 = 0;
        local_50._0_4_ = SUB84(pSVar4,0);
        local_50._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
        local_38 = (undefined4)local_50;
        uStack_34 = local_50._4_4_;
        uStack_30 = 0;
        local_28 = 0;
        local_50 = pSVar4;
        while( true ) {
          cVar6 = FUN_180c27ae0(&local_38);
          if (cVar6 == '\0') break;
          if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined8 *)(local_28 + 0x28) = 0;
        }
        pCVar5 = (__this->fields).ui;
        if (pCVar5 != (CarRepairUIPanel_o *)0x0) {
          CarRepairUIPanel__UpdateLeftStationList(pCVar5,(MethodInfo *)0x0);
          pCVar5 = (__this->fields).ui;
          if (pCVar5 != (CarRepairUIPanel_o *)0x0) {
            CarRepairUIPanel__UpdateLeftWaitCars(pCVar5,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem$$AddTool @ 18049f7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__AddTool(CarRepirSystem_o *__this,int32_t toolId,int32_t num,MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_List_CarRepiarTool__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_List_CarToolConfig__o *pSVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c358a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf330 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf334 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c358a = '\x01';
  }
  lVar7 = FUN_18011e230(CarRepirSystem_<>c__DisplayClass45_0_TypeInfo);
  if (lVar7 != 0) {
    *(int32_t *)(lVar7 + 0x10) = toolId;
    pSVar2 = (__this->fields).toolList;
    lVar8 = FUN_18011e230(System_Predicate<CarRepiarTool>_TypeInfo);
    puVar6 = Method_CarRepirSystem_<>c__DisplayClass45_0_<AddTool>b__0__;
    *(undefined8 *)(lVar8 + 0x10) = *Method_CarRepirSystem_<>c__DisplayClass45_0_<AddTool>b__0__;
    *(undefined8 **)(lVar8 + 0x28) = puVar6;
    *(longlong *)(lVar8 + 0x20) = lVar7;
    if (pSVar2 != (System_Collections_Generic_List_CarRepiarTool__o *)0x0) {
      lVar8 = System_Collections_Generic_List<ulong>__Find
                        (pSVar2,lVar8,Method_System_Collections_Generic_List<CarRepiarTool>_Find__);
      if (lVar8 != 0) {
        *(float *)(lVar8 + 0x14) = (float)num + *(float *)(lVar8 + 0x14);
        return;
      }
      uVar1 = *(undefined4 *)(lVar7 + 0x10);
      lVar7 = FUN_18011e230(CarRepiarTool_TypeInfo);
      if (DAT_1826c3521 == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf320 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf324 + DAT_1826bf490),&local_38
                     );
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3521 = '\x01';
      }
      lVar8 = FUN_18011e230(CarRepiarTool_<>c__DisplayClass3_0_TypeInfo);
      if (lVar8 != 0) {
        *(undefined4 *)(lVar8 + 0x10) = uVar1;
        *(undefined4 *)(lVar7 + 0x10) = uVar1;
        *(float *)(lVar7 + 0x14) = (float)num;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 != (FrameWork_DataManager_o *)0x0)) {
          pSVar5 = (pFVar4->fields).CarRepairToolList;
          lVar9 = FUN_18011e230(System_Predicate<CarToolConfig>_TypeInfo);
          puVar6 = Method_CarRepiarTool_<>c__DisplayClass3_0_<_ctor>b__0__;
          *(undefined8 *)(lVar9 + 0x10) = *Method_CarRepiarTool_<>c__DisplayClass3_0_<_ctor>b__0__;
          *(undefined8 **)(lVar9 + 0x28) = puVar6;
          *(longlong *)(lVar9 + 0x20) = lVar8;
          if (pSVar5 != (System_Collections_Generic_List_CarToolConfig__o *)0x0) {
            uVar10 = System_Collections_Generic_List<ulong>__Find
                               (pSVar5,lVar9,
                                Method_System_Collections_Generic_List<CarToolConfig>_Find__);
            *(undefined8 *)(lVar7 + 0x18) = uVar10;
            pSVar2 = (__this->fields).toolList;
            if (pSVar2 != (System_Collections_Generic_List_CarRepiarTool__o *)0x0) {
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar2,lVar7,Method_System_Collections_Generic_List<CarRepiarTool>_Add__);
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


// ==== CarRepirSystem$$RemoveTool @ 18049fa10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__RemoveTool
               (CarRepirSystem_o *__this,int32_t toolId,float num,MethodInfo *method)

{
  System_Collections_Generic_List_CarRepiarTool__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3516 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf370 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf374 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3516 = '\x01';
  }
  lVar4 = FUN_18011e230(CarRepirSystem_<>c__DisplayClass46_0_TypeInfo);
  if (lVar4 != 0) {
    *(int32_t *)(lVar4 + 0x10) = toolId;
    pSVar1 = (__this->fields).toolList;
    lVar5 = FUN_18011e230(System_Predicate<CarRepiarTool>_TypeInfo);
    puVar2 = Method_CarRepirSystem_<>c__DisplayClass46_0_<RemoveTool>b__0__;
    *(undefined8 *)(lVar5 + 0x10) = *Method_CarRepirSystem_<>c__DisplayClass46_0_<RemoveTool>b__0__;
    *(undefined8 **)(lVar5 + 0x28) = puVar2;
    *(longlong *)(lVar5 + 0x20) = lVar4;
    if (pSVar1 != (System_Collections_Generic_List_CarRepiarTool__o *)0x0) {
      lVar4 = System_Collections_Generic_List<ulong>__Find
                        (pSVar1,lVar5,Method_System_Collections_Generic_List<CarRepiarTool>_Find__);
      if (lVar4 != 0) {
        fVar6 = *(float *)(lVar4 + 0x14) - num;
        *(float *)(lVar4 + 0x14) = fVar6;
        lVar5 = Method_System_Collections_Generic_List<CarRepiarTool>_Remove__;
        if (fVar6 <= 0.0) {
          pSVar1 = (__this->fields).toolList;
          if (pSVar1 == (System_Collections_Generic_List_CarRepiarTool__o *)0x0) goto LAB_18049fb60;
          puVar2 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<CarRepiarTool>_Remove__ + 0x18) +
                      0xc0) + 0x110);
          iVar3 = (*(code *)*puVar2)(pSVar1,lVar4,puVar2);
          if (-1 < iVar3) {
            puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar5 + 0x18) + 0xc0) + 0x120);
            (*(code *)*puVar2)(pSVar1,iVar3,puVar2);
          }
        }
      }
      return;
    }
  }
LAB_18049fb60:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem$$get_EmployeAddition @ 18049fb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CarRepirSystem__get_EmployeAddition(CarRepirSystem_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RecruitEmployeesSystem_o *__this_00;
  RecruitEmployeInfo_o *pRVar4;
  int32_t iVar5;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar6;
  float fVar7;
  
  if (DAT_1826c34ef == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ef = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (__this_00 = (pFVar3->fields).RecruitEmployeesSystem,
      __this_00 != (RecruitEmployeesSystem_o *)0x0)) &&
     (pSVar6 = RecruitEmployeesSystem__GetEmployeByJobId(__this_00,0x68,(MethodInfo *)0x0),
     pSVar6 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)) {
    if ((pSVar6->fields)._size < 1) {
      return 0.0;
    }
    pRVar4 = ((pSVar6->fields)._items)->m_Items[0];
    if (pRVar4 != (RecruitEmployeInfo_o *)0x0) {
      iVar5 = RecruitEmployeInfo__GetAttById(pRVar4,0x6c,(MethodInfo *)0x0);
      if ((pSVar6->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pRVar4 = ((pSVar6->fields)._items)->m_Items[0];
      if (pRVar4 != (RecruitEmployeInfo_o *)0x0) {
        iVar1 = (pRVar4->fields).mood;
        if (iVar1 < 0x33) {
          fVar7 = (float)iVar1 / DAT_182366690;
        }
        else {
          fVar7 = (float)(iVar1 + 0x32) * DAT_182365c88;
        }
        return ((float)iVar5 / DAT_1823666f8) * fVar7;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem$$ShowResult @ 18049fcc0

/* WARNING: Removing unreachable block (ram,0x0001804a068a) */
/* WARNING: Removing unreachable block (ram,0x0001804a0705) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__ShowResult(CarRepirSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CarRepairCar__o *pSVar1;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_List_CarToolConfig__o *pSVar5;
  FrameWork_PlayerManager_o *pFVar6;
  RecruitEmployeesSystem_o *pRVar7;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_RankLabelManager_o *__this_01;
  undefined8 *puVar8;
  CarRepirSystem_o *pCVar9;
  char cVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  System_Object_array *pParam;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  undefined1 *puVar20;
  float fVar21;
  CarRepirSystem_o *local_res8;
  int local_res18;
  float local_res20;
  undefined1 local_128 [32];
  undefined1 *local_108;
  System_Collections_Generic_List_RecruitEmployeInfo__o *local_100;
  longlong lStack_f8;
  undefined8 local_f0;
  float local_e8;
  longlong local_e0;
  undefined1 *local_d8;
  System_Collections_Generic_List_CarRepairCar__o *local_d0;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined8 local_c0;
  System_Collections_Generic_List_RecruitEmployeInfo__o *local_b8;
  longlong lStack_b0;
  longlong local_a8;
  System_Collections_Generic_List_CarRepairCar__o *local_a0;
  longlong lStack_98;
  longlong local_90;
  System_Collections_Generic_List_CarRepairCar__o *local_88;
  longlong lStack_80;
  longlong local_78;
  
  local_res8 = __this;
  if (DAT_1826c3581 == '\0') {
    local_100 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0;
    lStack_f8 = 0;
    local_f0 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf378 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf37c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3581 = '\x01';
  }
  puVar20 = local_128;
  local_res18 = -1;
  local_e8 = 0.0;
  pSVar1 = (__this->fields).carList;
  local_108 = puVar20;
  local_d8 = puVar20;
  if (pSVar1 != (System_Collections_Generic_List_CarRepairCar__o *)0x0) {
    uStack_c8 = 0;
    uStack_c4 = (pSVar1->fields)._version;
    local_c0 = 0;
    lStack_98 = (ulonglong)uStack_c4 << 0x20;
    local_90 = 0;
    local_d0 = pSVar1;
    local_a0 = pSVar1;
    while( true ) {
      cVar10 = FUN_180c27ae0(&local_a0,
                             Method_System_Collections_Generic_List_Enumerator<CarRepairCar>_MoveNext__
                            );
      pCVar9 = local_res8;
      if (cVar10 == '\0') break;
      local_e0 = local_90;
      if (local_90 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(local_90 + 0x84) == 8) {
        local_res20 = 0.0;
        pSVar1 = *(System_Collections_Generic_List_CarRepairCar__o **)(local_90 + 0x40);
        if (pSVar1 == (System_Collections_Generic_List_CarRepairCar__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uStack_c8 = 0;
        uStack_c4 = (pSVar1->fields)._version;
        local_c0 = 0;
        lStack_80 = (ulonglong)uStack_c4 << 0x20;
        local_78 = 0;
        local_d0 = pSVar1;
        local_88 = pSVar1;
        while (cVar10 = FUN_180c27ae0(&local_88,
                                      Method_System_Collections_Generic_List_Enumerator<CarTagConfig>_MoveNext__
                                     ), cVar10 != '\0') {
          if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar16 = *(longlong *)(local_78 + 0x38);
          lVar15 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar15 + 0x18) == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          *(undefined2 *)(lVar15 + 0x20) = 0x3b;
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar16 = System_String__SplitInternal(lVar16,lVar15,0x7fffffff,0,0);
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar16 + 0x18) == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          uVar19 = *(undefined8 *)(lVar16 + 0x20);
          uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar11 = System_Number__ParseInt32(uVar19,7,uVar17);
          if (*(uint *)(lVar16 + 0x18) < 2) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          uVar19 = *(undefined8 *)(lVar16 + 0x28);
          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar12 = System_Number__ParseInt32(uVar19,7);
          iVar13 = UnityEngine_Random__RandomRangeInt(uVar11,uVar12);
          local_res20 = local_res20 + (float)iVar13;
        }
        iVar13 = local_res18 + 1;
        *(undefined4 *)(local_108 + (longlong)local_res18 * 4 + 4) = 0x9d;
        if (((iVar13 != -1) && (*(int *)(local_108 + (longlong)iVar13 * 4) == 0x9d)) &&
           (-1 < iVar13)) {
          iVar13 = local_res18;
        }
        pSVar2 = *(System_Collections_Generic_List_RecruitEmployeInfo__o **)(local_e0 + 0x70);
        if (pSVar2 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lStack_f8 = (ulonglong)(uint)(pSVar2->fields)._version << 0x20;
        local_f0 = 0;
        lStack_b0 = lStack_f8;
        local_a8 = 0;
        local_100 = pSVar2;
        local_b8 = pSVar2;
        while (cVar10 = FUN_180003910(&local_b8), lVar16 = local_e0, puVar20 = local_108,
              pCVar9 = local_res8, cVar10 != '\0') {
          lVar16 = FUN_18011e230(CarRepirSystem_<>c__DisplayClass49_0_TypeInfo);
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined4 *)(lVar16 + 0x10) = (undefined4)local_a8;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar4 = (pFVar3->fields).m_DataManager;
          if (pFVar4 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar5 = (pFVar4->fields).CarRepairToolList;
          lVar15 = FUN_18011e230(System_Predicate<CarToolConfig>_TypeInfo);
          puVar8 = Method_CarRepirSystem_<>c__DisplayClass49_0_<ShowResult>b__0__;
          *(undefined8 *)(lVar15 + 0x10) =
               *Method_CarRepirSystem_<>c__DisplayClass49_0_<ShowResult>b__0__;
          *(undefined8 **)(lVar15 + 0x28) = puVar8;
          *(longlong *)(lVar15 + 0x20) = lVar16;
          if (pSVar5 == (System_Collections_Generic_List_CarToolConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar16 = System_Collections_Generic_List<ulong>__Find
                             (pSVar5,lVar15,
                              Method_System_Collections_Generic_List<CarToolConfig>_Find__);
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar16 = *(longlong *)(lVar16 + 0x38);
          lVar15 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar15 + 0x18) == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          *(undefined2 *)(lVar15 + 0x20) = 0x3b;
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar16 = System_String__SplitInternal(lVar16,lVar15,0x7fffffff,0,0);
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar16 + 0x18) == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          uVar19 = *(undefined8 *)(lVar16 + 0x20);
          uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar11 = System_Number__ParseInt32(uVar19,7,uVar17);
          if (*(uint *)(lVar16 + 0x18) < 2) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          uVar19 = *(undefined8 *)(lVar16 + 0x28);
          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar12 = System_Number__ParseInt32(uVar19,7);
          iVar14 = UnityEngine_Random__RandomRangeInt(uVar11,uVar12);
          local_res20 = local_res20 + (float)iVar14;
        }
        local_res18 = iVar13 + 1;
        *(undefined4 *)(local_108 + (longlong)iVar13 * 4 + 4) = 0x137;
        if (((local_res18 != -1) && (*(int *)(local_108 + (longlong)local_res18 * 4) == 0x137)) &&
           (-1 < local_res18)) {
          local_res18 = iVar13;
        }
        fVar21 = CarRepirSystem__get_EmployeAddition(local_res8,(MethodInfo *)0x0);
        local_e8 = local_e8 +
                   (((pCVar9->fields).opinions / DAT_18236683c + fVar21) * local_res20 -
                   *(float *)(lVar16 + 0x80));
      }
    }
    iVar13 = local_res18 + 1;
    *(undefined4 *)(puVar20 + (longlong)local_res18 * 4 + 4) = 0x178;
    if (((iVar13 != -1) && (*(int *)(puVar20 + (longlong)iVar13 * 4) == 0x178)) && (-1 < iVar13)) {
      iVar13 = local_res18;
    }
    fVar21 = 0.0;
    pSVar2 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
             (local_res8->fields).carStationList;
    if (pSVar2 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
      lStack_f8 = (ulonglong)(uint)(pSVar2->fields)._version << 0x20;
      local_f0 = 0;
      lStack_b0 = lStack_f8;
      local_a8 = 0;
      local_100 = pSVar2;
      local_b8 = pSVar2;
      while (cVar10 = FUN_180c27ae0(&local_b8,
                                    Method_System_Collections_Generic_List_Enumerator<CarRepairStation>_MoveNext__
                                   ), cVar10 != '\0') {
        if (local_a8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(local_a8 + 0x18) != -1) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar4 = (pFVar3->fields).m_DataManager;
          if (pFVar4 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pFVar4->fields).CarRepairEquipDic ==
              (System_Collections_Generic_Dictionary_int__CarEquipConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item()
          ;
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          fVar21 = fVar21 + (float)*(int *)(lVar16 + 0x24);
        }
      }
      iVar14 = iVar13 + 1;
      *(undefined4 *)(puVar20 + (longlong)iVar13 * 4 + 4) = 0x1e1;
      if (((iVar14 != -1) && (*(int *)(puVar20 + (longlong)iVar14 * 4) == 0x1e1)) && (-1 < iVar14))
      {
        iVar14 = iVar13;
      }
      iVar13 = 0;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar6 = (pFVar3->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0))
         && ((pRVar7 = (pFVar6->fields).RecruitEmployeesSystem,
             pRVar7 != (RecruitEmployeesSystem_o *)0x0 &&
             (pSVar2 = (pRVar7->fields).haveRecruitEmployeInfoList,
             pSVar2 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)))) {
        lStack_f8 = (ulonglong)(uint)(pSVar2->fields)._version << 0x20;
        local_f0 = 0;
        lStack_b0 = lStack_f8;
        local_a8 = 0;
        local_100 = pSVar2;
        local_b8 = pSVar2;
        while (cVar10 = FUN_180c27ae0(&local_b8,
                                      Method_System_Collections_Generic_List_Enumerator<RecruitEmployeInfo>_MoveNext__
                                     ), cVar10 != '\0') {
          if (local_a8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(longlong *)(local_a8 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(*(longlong *)(local_a8 + 0x60) + 0x20) == 3) {
            iVar13 = iVar13 + *(int *)(local_a8 + 0x2c);
            *(int *)(local_a8 + 0x40) = *(int *)(local_a8 + 0x40) + *(int *)(local_a8 + 0x2c);
            *(int *)(local_a8 + 0x44) = *(int *)(local_a8 + 0x44) + 1;
          }
        }
        *(undefined4 *)(puVar20 + (longlong)iVar14 * 4 + 4) = 0x25f;
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        iVar13 = UnityEngine_Mathf__FloorToInt((local_e8 - fVar21) - (float)iVar13,0);
        iVar14 = 0;
        if (iVar13 < 1) {
LAB_1804a060c:
          CarRepirSystem__set_Money
                    (pCVar9,((pCVar9->fields)._money - iVar14) + iVar13,(MethodInfo *)0x0);
          return;
        }
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        iVar14 = UnityEngine_Mathf__FloorToInt((float)iVar13 * DAT_182365cd4,0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_MessageManager;
          pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res8 = (CarRepirSystem_o *)((ulonglong)local_res8 & 0xffffffff00000000);
          pIVar18 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res8);
          if (pParam != (System_Object_array *)0x0) {
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (lVar16 = FUN_18011e180(pIVar18,(((pParam->obj).klass)->_1).element_class),
               lVar16 == 0)) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((int)pParam->max_length == 0) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pParam->m_Items[0] = pIVar18;
            uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar18 = (Il2CppObject *)System_Number__FormatInt32(iVar14,0,uVar19);
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (lVar16 = FUN_18011e180(pIVar18,(((pParam->obj).klass)->_1).element_class),
               lVar16 == 0)) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((uint)pParam->max_length < 2) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pParam->m_Items[1] = pIVar18;
            if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_00,0xbb9,pParam,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar6 = (pFVar3->fields).m_PlayerManager,
                  pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (__this_01 = (pFVar6->fields).GetRankLabelSystem,
                 __this_01 != (FrameWork_RankLabelManager_o *)0x0)) {
                FrameWork_RankLabelManager__SetTargetAddValue
                          (__this_01,0xf6,(float)iVar14,(MethodInfo *)0x0);
                goto LAB_1804a060c;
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


// ==== CarRepirSystem$$<OpenDoor>g__startGuestIn|42_0 @ 1804a0790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__<OpenDoor>g__startGuestIn_42_0
               (CarRepirSystem_o *__this,int32_t refTime,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ce = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_CarRepirSystem_<OpenDoor>b__42_1__;
    (pCallback->fields).super.super.method_ptr = *Method_CarRepirSystem_<OpenDoor>b__42_1__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(__this_00,(float)refTime,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem$$<OpenDoor>b__42_1 @ 1804a0870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem__<OpenDoor>b__42_1(CarRepirSystem_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_CarRepairCar__o *pSVar2;
  Il2CppObject *pIVar3;
  CarRepair_o *__this_00;
  intptr_t *piVar4;
  int32_t refTime;
  System_Predicate_CarRepairCar__o *pSVar5;
  longlong lVar6;
  CarRepairCar_o *__this_01;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c352c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf398 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf39c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c352c = '\x01';
  }
  if ((__this->fields).isOpen == false) {
    return;
  }
  pSVar2 = (__this->fields).carList;
  if ((((CarRepirSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((CarRepirSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (CarRepirSystem_<>c_TypeInfo->static_fields->__9__42_2 ==
      (System_Predicate_CarRepairCar__o *)0x0) {
    if ((((CarRepirSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((CarRepirSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar3 = (Il2CppObject *)CarRepirSystem_<>c_TypeInfo->static_fields->__9;
    pSVar5 = (System_Predicate_CarRepairCar__o *)
             FUN_18011e230(System_Predicate<CarRepairCar>_TypeInfo);
    piVar4 = Method_CarRepirSystem_<>c_<OpenDoor>b__42_2__;
    (pSVar5->fields).super.super.method_ptr = *Method_CarRepirSystem_<>c_<OpenDoor>b__42_2__;
    (pSVar5->fields).super.super.method = (intptr_t)piVar4;
    (pSVar5->fields).super.super.m_target = pIVar3;
    CarRepirSystem_<>c_TypeInfo->static_fields->__9__42_2 = pSVar5;
  }
  if ((pSVar2 != (System_Collections_Generic_List_CarRepairCar__o *)0x0) &&
     (lVar6 = System_Collections_Generic_List<ulong>__FindAll(pSVar2), lVar6 != 0)) {
    if ((__this->fields).waitPosCarNum <= *(int *)(lVar6 + 0x18)) {
LAB_1804a0a4d:
      fVar1 = (__this->fields).popularity;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      refTime = UnityEngine_Mathf__FloorToInt
                          ((DAT_182366598 / (fVar1 * DAT_182365d78 + DAT_182366598)) * DAT_1823666b0
                           ,0);
      CarRepirSystem__<OpenDoor>g__startGuestIn_42_0(__this,refTime,(MethodInfo *)0x0);
      return;
    }
    if (DAT_1826c3541 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf328 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf32c + DAT_1826bf490),&local_38);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3541 = '\x01';
    }
    __this_01 = (CarRepairCar_o *)FUN_18011e230(CarRepairCar_TypeInfo);
    CarRepairCar___ctor(__this_01,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).carList;
    if (pSVar2 != (System_Collections_Generic_List_CarRepairCar__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add(pSVar2,__this_01);
      __this_00 = (__this->fields).scene;
      if (__this_00 != (CarRepair_o *)0x0) {
        CarRepair__AddCar(__this_00,__this_01,(MethodInfo *)0x0);
        goto LAB_1804a0a4d;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepirSystem.<>c$$.cctor @ 1804a0ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepirSystem_<>c___cctor(MethodInfo *method)

{
  CarRepirSystem___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3505 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53638 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5363c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3505 = '\x01';
  }
  pCVar1 = (CarRepirSystem___c_o *)FUN_18011e230(CarRepirSystem_<>c_TypeInfo);
  CarRepirSystem_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== CarRepirSystem.<>c$$<OpenDoor>b__42_2 @ 1804a0b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CarRepirSystem_<>c__<OpenDoor>b__42_2
               (CarRepirSystem___c_o *__this,CarRepairCar_o *e,MethodInfo *method)

{
  if (e == (CarRepairCar_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).isInParking;
}


