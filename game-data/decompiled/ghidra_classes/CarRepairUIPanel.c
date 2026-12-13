// ==== CarRepairUIPanel.<>c$$.cctor @ 18049d250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel_<>c___cctor(MethodInfo *method)

{
  CarRepairUIPanel___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c353d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53104 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c353d = '\x01';
  }
  pCVar1 = (CarRepairUIPanel___c_o *)FUN_18011e230(CarRepairUIPanel_<>c_TypeInfo);
  CarRepairUIPanel_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== CarRepairUIPanel.<>c$$<UpdateLeftWaitCars>b__30_0 @ 18049d2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CarRepairUIPanel_<>c__<UpdateLeftWaitCars>b__30_0
               (CarRepairUIPanel___c_o *__this,CarRepairCar_o *e,MethodInfo *method)

{
  if (e == (CarRepairCar_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields)._state == 0;
}


// ==== CarRepairUIPanel.<>c__DisplayClass25_0$$<InitTimeScale>b__0 @ 18049d2f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel_<>c__DisplayClass25_0__<InitTimeScale>b__0
               (CarRepairUIPanel___c__DisplayClass25_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong *plVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c355c == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c355c = '\x01';
  }
  pUVar1 = (__this->fields).sc;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182367434,_DAT_182367430);
      uStack_20 = CONCAT44(_UNK_18236743c,_UNK_182367438);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel.<>c__DisplayClass25_0$$<InitTimeScale>b__1 @ 18049d3a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel_<>c__DisplayClass25_0__<InitTimeScale>b__1
               (CarRepairUIPanel___c__DisplayClass25_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong *plVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3588 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3588 = '\x01';
  }
  pUVar1 = (__this->fields).sc;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_1823673b4,_DAT_1823673b0);
      uStack_20 = CONCAT44(_UNK_1823673bc,_UNK_1823673b8);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel.<>c__DisplayClass28_0$$<UpdateCarStationInfo>b__0 @ 18049d450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel_<>c__DisplayClass28_0__<UpdateCarStationInfo>b__0
               (CarRepairUIPanel___c__DisplayClass28_0_o *__this,MethodInfo *method)

{
  CarRepairStation_o *pCVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  Il2CppClass *pIVar4;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  undefined4 local_res8 [2];
  
  if (DAT_1826c353b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5219c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c353b = '\x01';
  }
  pCVar1 = (__this->fields).station;
  if (pCVar1 != (CarRepairStation_o *)0x0) {
    if ((pCVar1->fields).isOpen != false) {
      return;
    }
    pIVar4 = (Il2CppClass *)FUN_18011e230(CarRepairUIPanel_<>c__DisplayClass28_1_TypeInfo);
    if (pIVar4 != (Il2CppClass *)0x0) {
      (pIVar4->_1).namespaze = (char *)__this;
      *(undefined4 *)&(pIVar4->_1).name = 1000;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______0____271baa0 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(STR______0____271baa0,(((pars->obj).klass)->_1).element_class),
             lVar5 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pars->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pars->m_Items[0] = STR______0____271baa0;
          local_res8[0] = *(undefined4 *)&(pIVar4->_1).name;
          pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(pIVar6,(((pars->obj).klass)->_1).element_class), lVar5 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)pars->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pars->m_Items[1] = pIVar6;
          if ((__this_01 != (LanguageTools_o *)0x0) &&
             (pSVar7 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar5 = FUN_18011e180(pSVar7,(((objs->obj).klass)->_1).element_class), lVar5 == 0))
            {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)objs->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar7;
            pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_CarRepairUIPanel_<>c__DisplayClass28_1_<UpdateCarStationInfo>b__1__;
            pIVar6[1].klass =
                 (Il2CppClass *)
                 *Method_CarRepairUIPanel_<>c__DisplayClass28_1_<UpdateCarStationInfo>b__1__;
            pIVar6[2].monitor = puVar3;
            pIVar6[2].klass = pIVar4;
            lVar5 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
            if (lVar5 == 0) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((uint)objs->max_length < 2) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            objs->m_Items[1] = pIVar6;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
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


// ==== CarRepairUIPanel.<>c__DisplayClass28_1$$<UpdateCarStationInfo>b__1 @ 18049d750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel_<>c__DisplayClass28_1__<UpdateCarStationInfo>b__1
               (CarRepairUIPanel___c__DisplayClass28_1_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  CarRepairUIPanel___c__DisplayClass28_0_o *pCVar3;
  CarRepairUIPanel_o *pCVar4;
  CarRepirSystem_o *pCVar5;
  CarRepairStation_o *pCVar6;
  CarRepair_o *__this_00;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  
  if (DAT_1826c3567 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3567 = '\x01';
  }
  pCVar3 = (__this->fields).CS___8__locals1;
  if (((pCVar3 != (CarRepairUIPanel___c__DisplayClass28_0_o *)0x0) &&
      (pCVar4 = (pCVar3->fields).__4__this, pCVar4 != (CarRepairUIPanel_o *)0x0)) &&
     (pCVar5 = (pCVar4->fields)._sys, pCVar5 != (CarRepirSystem_o *)0x0)) {
    iVar1 = (__this->fields).needMoney;
    iVar2 = (pCVar5->fields)._money;
    if (iVar2 < iVar1) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar7->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR_________271a900 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR_________271a900,(((pars->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pars->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pars->m_Items[0] = STR_________271a900;
          if ((__this_02 != (LanguageTools_o *)0x0) &&
             (pSVar9 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar9 != (System_String_o *)0x0) &&
               (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0))
            {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)objs->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar9;
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    else {
      CarRepirSystem__set_Money(pCVar5,iVar2 - iVar1,(MethodInfo *)0x0);
      pCVar3 = (__this->fields).CS___8__locals1;
      if ((pCVar3 != (CarRepairUIPanel___c__DisplayClass28_0_o *)0x0) &&
         (pCVar6 = (pCVar3->fields).station, pCVar6 != (CarRepairStation_o *)0x0)) {
        (pCVar6->fields).isOpen = true;
        pCVar3 = (__this->fields).CS___8__locals1;
        if ((pCVar3 != (CarRepairUIPanel___c__DisplayClass28_0_o *)0x0) &&
           ((pCVar4 = (pCVar3->fields).__4__this, pCVar4 != (CarRepairUIPanel_o *)0x0 &&
            (pCVar5 = (pCVar4->fields)._sys, pCVar5 != (CarRepirSystem_o *)0x0)))) {
          CarRepirSystem__UpdateStationUi(pCVar5,(MethodInfo *)0x0);
          pCVar3 = (__this->fields).CS___8__locals1;
          if ((pCVar3 != (CarRepairUIPanel___c__DisplayClass28_0_o *)0x0) &&
             (((pCVar4 = (pCVar3->fields).__4__this, pCVar4 != (CarRepairUIPanel_o *)0x0 &&
               (pCVar5 = (pCVar4->fields)._sys, pCVar5 != (CarRepirSystem_o *)0x0)) &&
              (__this_00 = (pCVar5->fields).scene, __this_00 != (CarRepair_o *)0x0)))) {
            CarRepair__InitCarStationBuild(__this_00,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel.<>c__DisplayClass30_0$$<UpdateLeftWaitCars>b__1 @ 18049da10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel_<>c__DisplayClass30_0__<UpdateLeftWaitCars>b__1
               (CarRepairUIPanel___c__DisplayClass30_0_o *__this,MethodInfo *method)

{
  CarRepairUIPanel_o *pCVar1;
  CarRepairWaitCarDetail_o *__this_00;
  
  pCVar1 = (__this->fields).__4__this;
  if ((pCVar1 == (CarRepairUIPanel_o *)0x0) ||
     (__this_00 = (pCVar1->fields).carRepairWaitCarDetail,
     __this_00 == (CarRepairWaitCarDetail_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  CarRepairWaitCarDetail__Show(__this_00,(__this->fields).car,(MethodInfo *)0x0);
  return;
}


// ==== CarRepairUIPanel.<>c__DisplayClass31_0$$<AddCarUi>b__0 @ 18049da50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel_<>c__DisplayClass31_0__<AddCarUi>b__0
               (CarRepairUIPanel___c__DisplayClass31_0_o *__this,MethodInfo *method)

{
  CarRepairUIPanel_o *pCVar1;
  CarRepairWaitCarDetail_o *__this_00;
  
  pCVar1 = (__this->fields).__4__this;
  if ((pCVar1 == (CarRepairUIPanel_o *)0x0) ||
     (__this_00 = (pCVar1->fields).carRepairWaitCarDetail,
     __this_00 == (CarRepairWaitCarDetail_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  CarRepairWaitCarDetail__Show(__this_00,(__this->fields).car,(MethodInfo *)0x0);
  return;
}


// ==== CarRepairUIPanel$$Awake @ 1805390d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__Awake(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c377e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c377e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields)._sys = (pFVar2->fields).carRepirSystem;
  return;
}


// ==== CarRepairUIPanel$$OnWillShowPanel @ 180539170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__OnWillShowPanel(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  
  if (DAT_1826c3795 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf210 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf214 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3795 = '\x01';
  }
  pUVar1 = (__this->fields).openState;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR_____270cd28 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR_____270cd28,(((pars->obj).klass)->_1).element_class), lVar2 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pars->m_Items[0] = STR_____270cd28;
    if ((__this_00 != (LanguageTools_o *)0x0) &&
       (pSVar3 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
       pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000180539285. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,pSVar3,(pUVar1->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$OnInit @ 1805392c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__OnInit(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  CarRepirSystem_o *pCVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  FrameWork_TimerManager_o *pFVar5;
  intptr_t *piVar6;
  FrameWork_TimerCallback_o *pFVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3737 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf200 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf204 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3737 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pCVar1 = (__this->fields)._sys;
  if (pCVar1 != (CarRepirSystem_o *)0x0) {
    if (DAT_1826c34d6 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf380 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf384 + DAT_1826bf490),&local_28);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c34d6 = '\x01';
    }
    (pCVar1->fields)._timeCount = 0;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
      (pCVar1->fields).hour = (pPVar4->fields).hour;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
        (pCVar1->fields).second = ((pPVar4->fields).Seconds % 0xe10) / 0x3c;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          pFVar5 = (pFVar2->fields).m_TimerManager;
          pFVar7 = (FrameWork_TimerCallback_o *)FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
          piVar6 = Method_CarRepirSystem_TimeUpdate__;
          (pFVar7->fields).super.super.method_ptr = *Method_CarRepirSystem_TimeUpdate__;
          (pFVar7->fields).super.super.method = (intptr_t)piVar6;
          (pFVar7->fields).super.super.m_target = (Il2CppObject *)pCVar1;
          if (pFVar5 != (FrameWork_TimerManager_o *)0x0) {
            FrameWork_TimerManager__AddTimer
                      (pFVar5,STR_CarRepairTime_271a930,DAT_182365f50,pFVar7,false,-1,true,
                       (MethodInfo *)0x0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
              pFVar5 = (pFVar2->fields).m_TimerManager;
              pFVar7 = (FrameWork_TimerCallback_o *)FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
              piVar6 = Method_CarRepairUIPanel_UpdateTime__;
              (pFVar7->fields).super.super.method_ptr = *Method_CarRepairUIPanel_UpdateTime__;
              (pFVar7->fields).super.super.method = (intptr_t)piVar6;
              (pFVar7->fields).super.super.m_target = (Il2CppObject *)__this;
              if (pFVar5 != (FrameWork_TimerManager_o *)0x0) {
                FrameWork_TimerManager__AddTimer
                          (pFVar5,STR_CarRepairUiTimeUpdate_270c550,DAT_182365f50,pFVar7,false,-1,
                           true,(MethodInfo *)0x0);
                CarRepairUIPanel__UpdateTime(__this,(MethodInfo *)0x0);
                return;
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


// ==== CarRepairUIPanel$$ShowPanel @ 180539560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__ShowPanel
               (CarRepairUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t iVar1;
  CarRepirSystem_o *pCVar2;
  UnityEngine_UI_Text_o *pUVar3;
  undefined8 uVar4;
  
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pCVar2 = (__this->fields)._sys;
  pUVar3 = (__this->fields).moneyText;
  if (pCVar2 != (CarRepirSystem_o *)0x0) {
    iVar1 = (pCVar2->fields)._money;
    uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    System_Number__FormatInt32(iVar1,0,uVar4,0);
    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3);
      CarRepairUIPanel__UpdatePopTxt(__this,(MethodInfo *)0x0);
      CarRepairUIPanel__UpdateOpinionsTxt(__this,(MethodInfo *)0x0);
      CarRepairUIPanel__InitTimeScale(__this,(MethodInfo *)0x0);
      CarRepairUIPanel__SetTimeScale(__this,DAT_182365f50,(MethodInfo *)0x0);
      CarRepairUIPanel__UpdateCarStationInfo(__this,(MethodInfo *)0x0);
      CarRepairUIPanel__UpdateLeftStationList(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$InitTimeScale @ 180539620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__InitTimeScale(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  undefined8 *puVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar9 = 0;
  if (DAT_1826c375f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c375f = '\x01';
  }
  while (pUVar1 = (__this->fields).timeScaleTran, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(pUVar1);
    if (iVar3 <= iVar9) {
      return;
    }
    lVar5 = FUN_18011e230(CarRepairUIPanel_<>c__DisplayClass25_0_TypeInfo);
    pUVar1 = (__this->fields).timeScaleTran;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar6 = (*DAT_1826cac48)(pUVar1,iVar9);
    if ((lVar5 == 0) || (*(longlong *)(lVar5 + 0x10) = lVar6, lVar6 == 0)) break;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar6 = (*DAT_1826cda70)(lVar6);
    if (lVar6 == 0) break;
    lVar6 = UnityEngine_GameObject__AddComponent<object>
                      (lVar6,Method_UnityEngine_GameObject_AddComponent<RestaurantTrigger>__);
    lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar2 = Method_CarRepairUIPanel_<>c__DisplayClass25_0_<InitTimeScale>b__0__;
    *(undefined8 *)(lVar7 + 0x10) =
         *Method_CarRepairUIPanel_<>c__DisplayClass25_0_<InitTimeScale>b__0__;
    *(undefined8 **)(lVar7 + 0x28) = puVar2;
    *(longlong *)(lVar7 + 0x20) = lVar5;
    if (lVar6 == 0) break;
    *(longlong *)(lVar6 + 0x30) = lVar7;
    lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar2 = Method_CarRepairUIPanel_<>c__DisplayClass25_0_<InitTimeScale>b__1__;
    *(undefined8 *)(lVar7 + 0x10) =
         *Method_CarRepairUIPanel_<>c__DisplayClass25_0_<InitTimeScale>b__1__;
    *(undefined8 **)(lVar7 + 0x28) = puVar2;
    *(longlong *)(lVar7 + 0x20) = lVar5;
    *(longlong *)(lVar6 + 0x38) = lVar7;
    iVar9 = iVar9 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$SetTimeScale @ 180539840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__SetTimeScale(CarRepairUIPanel_o *__this,float scale,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar7 = 0;
  if (DAT_1826c37c0 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf220 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf224 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37c0 = '\x01';
  }
  if (DAT_1826cb7a0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb7a0 = pcVar2;
  }
  (*DAT_1826cb7a0)(scale);
  lVar3 = FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
  FUN_180003550(lVar3);
  if (lVar3 != 0) {
    FUN_180003630(lVar3,0);
    FUN_180003630(lVar3,DAT_182365f50);
    FUN_180003630(lVar3,DAT_18236609c);
    FUN_180003630(lVar3,DAT_1823663b4);
    lVar8 = 0x20;
    while( true ) {
      while( true ) {
        if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar7) {
          return;
        }
        if (*(uint *)(lVar3 + 0x18) <= uVar7) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pUVar1 = (__this->fields).timeScaleTran;
        if (scale == *(float *)(lVar8 + *(longlong *)(lVar3 + 0x10))) break;
        if (((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
            (lVar4 = UnityEngine_Transform__GetChild(pUVar1,uVar7,0), lVar4 == 0)) ||
           (plVar5 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar5 == (longlong *)0x0)) goto LAB_180539af2;
        local_48 = CONCAT44(_UNK_1823673b4,_DAT_1823673b0);
        uStack_40 = CONCAT44(_UNK_1823673bc,_UNK_1823673b8);
        (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_48);
        pUVar1 = (__this->fields).timeScaleTran;
        if (((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
            (lVar4 = UnityEngine_Transform__GetChild(pUVar1,uVar7,0), lVar4 == 0)) ||
           (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar4,Method_UnityEngine_Component_GetComponent<RestaurantTrigger>__)
           , lVar4 == 0)) goto LAB_180539af2;
        *(undefined1 *)(lVar4 + 0x28) = 0;
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 4;
      }
      if (((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
          (lVar4 = UnityEngine_Transform__GetChild(pUVar1,uVar7,0), lVar4 == 0)) ||
         (plVar5 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
         plVar5 == (longlong *)0x0)) break;
      local_48 = CONCAT44(_UNK_182367434,_DAT_182367430);
      uStack_40 = CONCAT44(_UNK_18236743c,_UNK_182367438);
      (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_48);
      pUVar1 = (__this->fields).timeScaleTran;
      if (((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
          (lVar4 = UnityEngine_Transform__GetChild(pUVar1,uVar7,0), lVar4 == 0)) ||
         (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<RestaurantTrigger>__),
         lVar4 == 0)) break;
      *(undefined1 *)(lVar4 + 0x28) = 1;
      if (scale == 0.0) {
        (__this->fields)._isTimeStop = true;
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 4;
      }
      else {
        (__this->fields)._isTimeStop = false;
        (__this->fields)._lastTimeScale = scale;
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 4;
      }
    }
  }
LAB_180539af2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$WorldToUILocal @ 180539b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CarRepairUIPanel__WorldToUILocal
          (UnityEngine_Vector3_o *__return_storage_ptr__,CarRepairUIPanel_o *__this,
          UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  UnityEngine_Camera_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_res8;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c375c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf280 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf284 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c375c = '\x01';
  }
  local_res8 = 0;
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdb48 = pcVar5;
  }
  lVar6 = (*DAT_1826cdb48)();
  if (lVar6 != 0) {
    local_38._0_4_ = (pos->fields).x;
    local_38._4_4_ = (pos->fields).y;
    local_30 = (pos->fields).z;
    local_28 = 0;
    local_20 = local_20 & 0xffffffff00000000;
    if (DAT_1826cdd90 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdd90 = pcVar5;
    }
    (*DAT_1826cdd90)(lVar6,&local_38,2,&local_28);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) {
      pUVar3 = (pFVar2->fields).UICamera;
      pUVar4 = (pFVar2->fields).Canvas;
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        uVar7 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_38 = local_28;
        if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                  (uVar7,local_38,pUVar3,&local_res8,0);
        (__return_storage_ptr__->fields).x = (float)(undefined4)local_res8;
        (__return_storage_ptr__->fields).y = (float)local_res8._4_4_;
        (__return_storage_ptr__->fields).z = 0.0;
        return __return_storage_ptr__;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$UpdateCarStationInfo @ 180539d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__UpdateCarStationInfo(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_GameObject__o **ppSVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  System_Collections_Generic_List_CarRepairStation__o *pSVar7;
  CarRepair_o *pCVar8;
  UnityEngine_GameObject_o *pUVar9;
  System_Collections_Generic_List_Sprite__o *pSVar10;
  float fVar11;
  undefined8 *puVar12;
  float fVar13;
  char cVar14;
  CarRepirSystem_o *pCVar15;
  longlong lVar16;
  code *pcVar17;
  undefined8 uVar18;
  UnityEngine_GameObject_o *pUVar19;
  longlong lVar20;
  UnityEngine_Vector3_o *pUVar21;
  UnityEngine_Transform_o *pUVar22;
  longlong lVar23;
  UnityEngine_Sprite_o *pUVar24;
  longlong lVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  undefined8 local_d8;
  float local_d0;
  undefined1 local_c8 [8];
  longlong lStack_c0;
  undefined8 local_b8;
  CarRepairUIPanel_o *local_b0;
  UnityEngine_Vector3_Fields local_a8;
  undefined8 local_98;
  float local_90;
  float local_88;
  float fStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined8 local_78;
  
  uVar26 = 0;
  local_b0 = __this;
  if (DAT_1826c3769 == '\0') {
    local_c8 = (undefined1  [8])0x0;
    lStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf240 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf244 + DAT_1826bf490),local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3769 = '\x01';
  }
  ppSVar2 = &(__this->fields)._stationInfoList;
  pSVar6 = *ppSVar2;
  if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    uStack_7c = (pSVar6->fields)._version;
    lStack_c0 = (ulonglong)uStack_7c << 0x20;
    local_b8 = 0;
    local_c8._0_4_ = SUB84(pSVar6,0);
    local_c8._4_4_ = SUB84((ulonglong)pSVar6 >> 0x20,0);
    local_88 = (float)local_c8._0_4_;
    fStack_84 = (float)local_c8._4_4_;
    uStack_80 = 0;
    local_78 = 0;
    local_c8 = (undefined1  [8])pSVar6;
    while (cVar14 = FUN_180c27ae0(&local_88,
                                  Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                 ), cVar14 != '\0') {
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(local_78,0);
    }
    pSVar6 = *ppSVar2;
    if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      iVar3 = (pSVar6->fields)._size;
      if (0 < iVar3) {
        System_Array__Clear((pSVar6->fields)._items,0,iVar3,0,0x33);
        (pSVar6->fields)._size = 0;
      }
      piVar1 = &(pSVar6->fields)._version;
      *piVar1 = *piVar1 + 1;
      fVar11 = DAT_182365f50;
      pCVar15 = (__this->fields)._sys;
      if (pCVar15 != (CarRepirSystem_o *)0x0) {
        lVar25 = 0x20;
        while (pSVar7 = (pCVar15->fields).carStationList,
              pSVar7 != (System_Collections_Generic_List_CarRepairStation__o *)0x0) {
          if ((pSVar7->fields)._size <= (int)uVar26) {
            return;
          }
          lVar16 = FUN_18011e230(CarRepairUIPanel_<>c__DisplayClass28_0_TypeInfo);
          if (lVar16 == 0) break;
          *(CarRepairUIPanel_o **)(lVar16 + 0x18) = __this;
          pCVar15 = (__this->fields)._sys;
          if ((pCVar15 == (CarRepirSystem_o *)0x0) ||
             (pSVar7 = (pCVar15->fields).carStationList,
             pSVar7 == (System_Collections_Generic_List_CarRepairStation__o *)0x0)) break;
          if ((uint)(pSVar7->fields)._size <= uVar26) {
LAB_18053a32c:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          *(undefined8 *)(lVar16 + 0x10) =
               *(undefined8 *)((longlong)((pSVar7->fields)._items)->m_Items + lVar25 + -0x20);
          pUVar19 = (__this->fields).stationInfoPre;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar17 == (code *)0x0) {
              uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar18,0);
            }
            DAT_1826cdc30 = pcVar17;
          }
          uVar18 = (*DAT_1826cdc30)(__this);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar19 = (UnityEngine_GameObject_o *)
                    UnityEngine_Object__Instantiate<object>
                              (pUVar19,uVar18,Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (*(longlong *)(lVar16 + 0x10) == 0) break;
          uVar4 = *(undefined4 *)(*(longlong *)(lVar16 + 0x10) + 0x10);
          uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar18 = System_Number__FormatInt32(uVar4,0,uVar18);
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) break;
          UnityEngine_Object__set_name(pUVar19,uVar18,0);
          lVar20 = UnityEngine_GameObject__get_transform(pUVar19,0);
          if (lVar20 == 0) break;
          UnityEngine_Transform__SetSiblingIndex(lVar20,1);
          pCVar15 = (__this->fields)._sys;
          if ((pCVar15 == (CarRepirSystem_o *)0x0) ||
             (pCVar8 = (pCVar15->fields).scene, pCVar8 == (CarRepair_o *)0x0)) break;
          pSVar6 = (pCVar8->fields).carStationList;
          if (*(longlong *)(lVar16 + 0x10) == 0) break;
          uVar5 = *(uint *)(*(longlong *)(lVar16 + 0x10) + 0x10);
          if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          if ((uint)(pSVar6->fields)._size <= uVar5) goto LAB_18053a32c;
          pUVar9 = ((pSVar6->fields)._items)->m_Items[(int)uVar5];
          if ((pUVar9 == (UnityEngine_GameObject_o *)0x0) ||
             (lVar20 = UnityEngine_GameObject__get_transform(pUVar9,0), lVar20 == 0)) break;
          local_d8 = 0;
          local_d0 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar17 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar17 == (code *)0x0) {
              uVar18 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar18,0);
            }
            DAT_1826cade8 = pcVar17;
          }
          (*DAT_1826cade8)(lVar20,&local_d8);
          fVar13 = local_d0;
          fVar28 = (float)local_d8;
          fVar27 = local_d8._4_4_ + fVar11;
          lVar20 = UnityEngine_GameObject__get_transform(pUVar19,0);
          local_a8.y = fVar27;
          local_a8.x = fVar28;
          local_a8.z = fVar13;
          pUVar21 = CarRepairUIPanel__WorldToUILocal
                              ((UnityEngine_Vector3_o *)local_c8,__this,
                               (UnityEngine_Vector3_o *)&local_a8,(MethodInfo *)0x0);
          if (lVar20 == 0) break;
          local_98._0_4_ = (pUVar21->fields).x;
          local_98._4_4_ = (pUVar21->fields).y;
          local_90 = (pUVar21->fields).z;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar17 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar17 == (code *)0x0) {
              uVar18 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar18,0);
            }
            DAT_1826ca9c0 = pcVar17;
          }
          (*DAT_1826ca9c0)(lVar20,&local_98);
          UnityEngine_GameObject__SetActive(pUVar19,1);
          if (*(longlong *)(lVar16 + 0x10) == 0) break;
          pSVar10 = (local_b0->fields).stationSps;
          if (*(char *)(*(longlong *)(lVar16 + 0x10) + 0x14) == '\0') {
            if (pSVar10 == (System_Collections_Generic_List_Sprite__o *)0x0) break;
            if ((pSVar10->fields)._size == 0) goto LAB_18053a32c;
            pUVar24 = ((pSVar10->fields)._items)->m_Items[0];
          }
          else {
            if (pSVar10 == (System_Collections_Generic_List_Sprite__o *)0x0) break;
            if ((uint)(pSVar10->fields)._size < 3) goto LAB_18053a32c;
            pUVar24 = ((pSVar10->fields)._items)->m_Items[2];
            UnityEngine_GameObject__SetActive(pUVar19,0);
          }
          pUVar22 = UIFindHelper__FindDeepChild(pUVar19,STR_State_26d6118,(MethodInfo *)0x0);
          if ((pUVar22 == (UnityEngine_Transform_o *)0x0) ||
             (lVar20 = UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar22,Method_UnityEngine_Component_GetComponent<Image>__),
             lVar20 == 0)) break;
          UnityEngine_UI_Image__set_sprite(lVar20,pUVar24,0);
          lVar20 = UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar19,Method_UnityEngine_GameObject_GetComponent<Button>__);
          if ((lVar20 == 0) || (*(longlong *)(lVar20 + 0xf8) == 0)) break;
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar20 + 0xf8),0);
          lVar20 = *(longlong *)(lVar20 + 0xf8);
          lVar23 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar12 = Method_CarRepairUIPanel_<>c__DisplayClass28_0_<UpdateCarStationInfo>b__0__;
          *(undefined8 *)(lVar23 + 0x10) =
               *Method_CarRepairUIPanel_<>c__DisplayClass28_0_<UpdateCarStationInfo>b__0__;
          *(undefined8 **)(lVar23 + 0x28) = puVar12;
          *(longlong *)(lVar23 + 0x20) = lVar16;
          if (lVar20 == 0) break;
          UnityEngine_Events_UnityEvent__AddListener(lVar20,lVar23,0);
          if (*ppSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (*ppSVar2,pUVar19,Method_System_Collections_Generic_List<GameObject>_Add__);
          uVar26 = uVar26 + 1;
          lVar25 = lVar25 + 8;
          pCVar15 = (__this->fields)._sys;
          if (pCVar15 == (CarRepirSystem_o *)0x0) break;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$UpdateLeftStationList @ 18053a340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__UpdateLeftStationList(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CarRepairStation__o *pSVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  CarRepirSystem_o *pCVar15;
  uint uVar16;
  undefined4 local_res18 [2];
  longlong local_res20;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c3798 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf250 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf254 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3798 = '\x01';
  }
  uVar16 = 0;
  pCVar15 = (__this->fields)._sys;
  if (pCVar15 != (CarRepirSystem_o *)0x0) {
    local_res20 = 0x20;
    while (pSVar1 = (pCVar15->fields).carStationList,
          pSVar1 != (System_Collections_Generic_List_CarRepairStation__o *)0x0) {
      if ((pSVar1->fields)._size <= (int)uVar16) {
        return;
      }
      if ((pCVar15 == (CarRepirSystem_o *)0x0) ||
         (pSVar1 = (pCVar15->fields).carStationList,
         pSVar1 == (System_Collections_Generic_List_CarRepairStation__o *)0x0)) break;
      if ((uint)(pSVar1->fields)._size <= uVar16) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar13 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + local_res20 + -0x20);
      pUVar2 = (__this->fields).leftStationInfoList;
      if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(pUVar2,uVar16);
      if ((lVar4 == 0) || (lVar5 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788), lVar5 == 0))
      break;
      plVar6 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
      lVar5 = UnityEngine_Transform__Find(lVar4,STR_State_26d6118);
      if (lVar5 == 0) break;
      plVar7 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
      lVar5 = UnityEngine_Transform__Find(lVar4,STR_Working_270cc98);
      if (plVar7 == (longlong *)0x0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar8 = (*DAT_1826cda70)(plVar7);
      if (lVar8 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar8,1);
      if (lVar5 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar8 = (*DAT_1826cda70)(lVar5);
      if (lVar8 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar8,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar10 == (System_Object_array *)0x0) break;
      if ((STR_____270cb18 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR_____270cb18,(((pSVar10->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar10->m_Items[0] = STR_____270cb18;
      if (pLVar9 == (LanguageTools_o *)0x0) break;
      pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
      uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar16 = uVar16 + 1;
      uVar12 = System_Number__FormatInt32(uVar16,0,uVar12,0);
      System_String__Concat(pSVar11,uVar12,0);
      if ((plVar6 == (longlong *)0x0) || ((**(code **)(*plVar6 + 0x5e0))(plVar6), lVar13 == 0))
      break;
      if (*(char *)(lVar13 + 0x14) == '\0') {
        lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar5);
        if (lVar13 == 0) break;
        UnityEngine_GameObject__SetActive(lVar13,0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar10 == (System_Object_array *)0x0) break;
        if ((STR_____270ce18 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR_____270ce18,(((pSVar10->obj).klass)->_1).element_class),
           lVar13 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pSVar10->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar10->m_Items[0] = STR_____270ce18;
        if (pLVar9 == (LanguageTools_o *)0x0) break;
        pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
        (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar11,*(undefined8 *)(*plVar7 + 0x5e8));
        local_58 = CONCAT44(_UNK_182367394,_DAT_182367390);
        uStack_50 = CONCAT44(_UNK_18236739c,_UNK_182367398);
        (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_58,*(undefined8 *)(*plVar6 + 0x2a8));
        local_58 = CONCAT44(_UNK_182367394,_DAT_182367390);
        uStack_50 = CONCAT44(_UNK_18236739c,_UNK_182367398);
        (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_58,*(undefined8 *)(*plVar7 + 0x2a8));
        plVar6 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar4,Method_UnityEngine_Component_GetComponent<Image>__);
        if (plVar6 == (longlong *)0x0) break;
        local_58 = CONCAT44(_UNK_182367394,_DAT_182367390);
        uStack_50 = CONCAT44(_UNK_18236739c,_UNK_182367398);
        (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_58,*(undefined8 *)(*plVar6 + 0x2a8));
      }
      else {
        if (*(longlong *)(lVar13 + 0x28) == 0) {
          lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar5);
          if (lVar13 == 0) break;
          UnityEngine_GameObject__SetActive(lVar13,0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar10 == (System_Object_array *)0x0) break;
          if ((STR_____270bf38 != (Il2CppObject *)0x0) &&
             (lVar13 = FUN_18011e180(STR_____270bf38,(((pSVar10->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pSVar10->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar10->m_Items[0] = STR_____270bf38;
          if (pLVar9 == (LanguageTools_o *)0x0) break;
          pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
          (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar11,*(undefined8 *)(*plVar7 + 0x5e8));
          local_58 = CONCAT44(_UNK_182367194,_DAT_182367190);
          uStack_50 = CONCAT44(_UNK_18236719c,_UNK_182367198);
          (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_58,*(undefined8 *)(*plVar7 + 0x2a8));
          plVar7 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Image>__);
          if (plVar7 == (longlong *)0x0) break;
          local_58 = CONCAT44(_UNK_182367194,_DAT_182367190);
          uStack_50 = CONCAT44(_UNK_18236719c,_UNK_182367198);
          (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_58,*(undefined8 *)(*plVar7 + 0x2a8));
        }
        else {
          lVar4 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar5);
          if (lVar4 == 0) break;
          UnityEngine_GameObject__SetActive(lVar4,1,0);
          lVar4 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(plVar7,0)
          ;
          if (lVar4 == 0) break;
          UnityEngine_GameObject__SetActive(lVar4,0,0);
          lVar4 = UnityEngine_Transform__Find(lVar5,STR_LicensePlate_Text_270cbd8,0);
          if (lVar4 == 0) break;
          plVar7 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
          lVar13 = *(longlong *)(lVar13 + 0x28);
          if (lVar13 == 0) break;
          uVar12 = *(undefined8 *)(lVar13 + 0x20);
          local_res18[0] = *(undefined4 *)(lVar13 + 0x10);
          uVar14 = FUN_18011de60(int_TypeInfo,local_res18);
          uVar12 = System_String__Concat(uVar12,STR___271b430,uVar14,0);
          if (plVar7 == (longlong *)0x0) break;
          (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar12,*(undefined8 *)(*plVar7 + 0x5e8));
        }
        local_58 = CONCAT44(_UNK_1823674f4,_DAT_1823674f0);
        uStack_50 = CONCAT44(_UNK_1823674fc,_UNK_1823674f8);
        (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_58,*(undefined8 *)(*plVar6 + 0x2a8));
      }
      local_res20 = local_res20 + 8;
      pCVar15 = (__this->fields)._sys;
      if (pCVar15 == (CarRepirSystem_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$UpdateLeftWaitCars @ 18053ab50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__UpdateLeftWaitCars(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  CarRepirSystem_o *pCVar3;
  System_Collections_Generic_List_CarRepairCar__o *pSVar4;
  Il2CppObject *pIVar5;
  UnityEngine_Transform_o *pUVar6;
  undefined8 *puVar7;
  intptr_t *piVar8;
  char cVar9;
  int iVar10;
  System_Predicate_CarRepairCar__o *pSVar11;
  longlong lVar12;
  code *pcVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int iVar21;
  uint uVar22;
  int local_res8 [2];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar22 = 0;
  if (DAT_1826c3766 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf258 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf25c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3766 = '\x01';
  }
  pCVar3 = (__this->fields)._sys;
  if (pCVar3 != (CarRepirSystem_o *)0x0) {
    pSVar4 = (pCVar3->fields).carList;
    if ((((CarRepairUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((CarRepairUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar11 = CarRepairUIPanel_<>c_TypeInfo->static_fields->__9__30_0;
    if (pSVar11 == (System_Predicate_CarRepairCar__o *)0x0) {
      if ((((CarRepairUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((CarRepairUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar5 = (Il2CppObject *)CarRepairUIPanel_<>c_TypeInfo->static_fields->__9;
      pSVar11 = (System_Predicate_CarRepairCar__o *)
                FUN_18011e230(System_Predicate<CarRepairCar>_TypeInfo);
      piVar8 = Method_CarRepairUIPanel_<>c_<UpdateLeftWaitCars>b__30_0__;
      (pSVar11->fields).super.super.method_ptr =
           *Method_CarRepairUIPanel_<>c_<UpdateLeftWaitCars>b__30_0__;
      (pSVar11->fields).super.super.method = (intptr_t)piVar8;
      (pSVar11->fields).super.super.m_target = pIVar5;
      CarRepairUIPanel_<>c_TypeInfo->static_fields->__9__30_0 = pSVar11;
    }
    if (pSVar4 != (System_Collections_Generic_List_CarRepairCar__o *)0x0) {
      lVar12 = System_Collections_Generic_List<ulong>__FindAll
                         (pSVar4,pSVar11,
                          Method_System_Collections_Generic_List<CarRepairCar>_FindAll__);
      if (lVar12 != 0) {
        iVar21 = *(int *)(lVar12 + 0x18);
        while (pUVar6 = (__this->fields).leftWaitCar, pUVar6 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar13 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826ca918 = pcVar13;
          }
          iVar10 = (*DAT_1826ca918)(pUVar6);
          if (iVar10 <= iVar21) {
            lVar14 = 0x20;
            goto LAB_18053ada4;
          }
          pUVar6 = (__this->fields).leftWaitCar;
          if (pUVar6 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar13 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cac48 = pcVar13;
          }
          lVar14 = (*DAT_1826cac48)(pUVar6);
          if (lVar14 == 0) break;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar13 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cda70 = pcVar13;
          }
          lVar14 = (*DAT_1826cda70)(lVar14);
          if (lVar14 == 0) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar13 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826ccce0 = pcVar13;
          }
          (*DAT_1826ccce0)(lVar14);
          iVar21 = iVar21 + 1;
        }
      }
    }
  }
LAB_18053b0fb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_18053ada4:
  if (*(int *)(lVar12 + 0x18) <= (int)uVar22) {
    return;
  }
  lVar15 = FUN_18011e230(CarRepairUIPanel_<>c__DisplayClass30_0_TypeInfo);
  if (lVar15 == 0) goto LAB_18053b0fb;
  *(CarRepairUIPanel_o **)(lVar15 + 0x18) = __this;
  if (*(uint *)(lVar12 + 0x18) <= uVar22) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  *(undefined8 *)(lVar15 + 0x10) = *(undefined8 *)(lVar14 + *(longlong *)(lVar12 + 0x10));
  pUVar6 = (__this->fields).leftWaitCar;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18053b0fb;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar13 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cac48 = pcVar13;
  }
  lVar16 = (*DAT_1826cac48)(pUVar6,uVar22);
  if (lVar16 == 0) goto LAB_18053b0fb;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar13 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cda70 = pcVar13;
  }
  lVar17 = (*DAT_1826cda70)(lVar16);
  if (lVar17 == 0) goto LAB_18053b0fb;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar13 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826ccce0 = pcVar13;
  }
  (*DAT_1826ccce0)(lVar17,1);
  lVar17 = UnityEngine_Transform__Find(lVar16,STR_LicensePlate_Text_270cbd8,0);
  if (lVar17 == 0) goto LAB_18053b0fb;
  plVar18 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((*(longlong *)(lVar15 + 0x10) == 0) || (plVar18 == (longlong *)0x0)) goto LAB_18053b0fb;
  (**(code **)(*plVar18 + 0x5e0))
            (plVar18,*(undefined8 *)(*(longlong *)(lVar15 + 0x10) + 0x20),
             *(undefined8 *)(*plVar18 + 0x5e8));
  lVar17 = *(longlong *)(lVar15 + 0x10);
  if (lVar17 == 0) goto LAB_18053b0fb;
  fVar1 = *(float *)(lVar17 + 0x28);
  fVar2 = *(float *)(lVar17 + 0x2c);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar21 = UnityEngine_Mathf__FloorToInt(fVar1 - fVar2,0);
  local_res8[0] = iVar21 / 0x3c;
  uVar20 = FUN_18011de60(int_TypeInfo,local_res8);
  local_res8[0] = iVar21 % 0x3c;
  uVar19 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar20 = System_String__Format(STR__0_D2___1_D2__27360e8,uVar20,uVar19,0);
  lVar17 = UnityEngine_Transform__Find(lVar16,STR_Time_2736b90,0);
  if (lVar17 == 0) goto LAB_18053b0fb;
  plVar18 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
  if (plVar18 == (longlong *)0x0) goto LAB_18053b0fb;
  (**(code **)(*plVar18 + 0x5e0))(plVar18,uVar20,*(undefined8 *)(*plVar18 + 0x5e8));
  lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar16,0);
  if (lVar17 == 0) goto LAB_18053b0fb;
  lVar17 = UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar17,Method_UnityEngine_GameObject_GetComponent<Button>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar9 = UnityEngine_Object__op_Equality(lVar17,0,0);
  if (cVar9 != '\0') {
    lVar16 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar16,0);
    if (lVar16 == 0) goto LAB_18053b0fb;
    lVar17 = UnityEngine_GameObject__AddComponent<object>
                       (lVar16,Method_UnityEngine_GameObject_AddComponent<Button>__);
  }
  if ((lVar17 == 0) || (*(longlong *)(lVar17 + 0xf8) == 0)) goto LAB_18053b0fb;
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar17 + 0xf8),0);
  lVar16 = *(longlong *)(lVar17 + 0xf8);
  lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar7 = Method_CarRepairUIPanel_<>c__DisplayClass30_0_<UpdateLeftWaitCars>b__1__;
  *(undefined8 *)(lVar17 + 0x10) =
       *Method_CarRepairUIPanel_<>c__DisplayClass30_0_<UpdateLeftWaitCars>b__1__;
  *(undefined8 **)(lVar17 + 0x28) = puVar7;
  *(longlong *)(lVar17 + 0x20) = lVar15;
  if (lVar16 == 0) goto LAB_18053b0fb;
  UnityEngine_Events_UnityEvent__AddListener(lVar16,lVar17);
  uVar22 = uVar22 + 1;
  lVar14 = lVar14 + 8;
  goto LAB_18053ada4;
}


// ==== CarRepairUIPanel$$AddCarUi @ 18053b1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__AddCarUi(CarRepairUIPanel_o *__this,CarRepairCar_o *car,MethodInfo *method)

{
  undefined4 uVar1;
  CarRepirSystem_o *pCVar2;
  CarRepair_o *__this_00;
  System_Collections_Generic_List_Sprite__o *pSVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  undefined8 *puVar5;
  float fVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  UnityEngine_GameObject_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  longlong *plVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined4 local_res20 [2];
  UnityEngine_Vector3_Fields local_48;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826c3751 == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1e4 + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3751 = '\x01';
  }
  lVar7 = FUN_18011e230(CarRepairUIPanel_<>c__DisplayClass31_0_TypeInfo);
  if (lVar7 != 0) {
    *(CarRepairUIPanel_o **)(lVar7 + 0x10) = __this;
    *(CarRepairCar_o **)(lVar7 + 0x18) = car;
    pUVar12 = (__this->fields).stationInfoPre;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    uVar9 = (*DAT_1826cdc30)(__this);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar10 = UnityEngine_Object__Instantiate<object>
                       (pUVar12,uVar9,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (*(longlong *)(lVar7 + 0x18) != 0) {
      uVar1 = *(undefined4 *)(*(longlong *)(lVar7 + 0x18) + 0x10);
      uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar9 = System_Number__FormatInt32(uVar1,0,uVar9);
      if (lVar10 != 0) {
        UnityEngine_Object__set_name(lVar10,uVar9,0);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cbf40 = pcVar8;
        }
        lVar11 = (*DAT_1826cbf40)(lVar10);
        if (lVar11 != 0) {
          if (DAT_1826cb728 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::SetSiblingIndex(System.Int32)");
            if (pcVar8 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Transform::SetSiblingIndex(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cb728 = pcVar8;
          }
          (*DAT_1826cb728)(lVar11,1);
          pCVar2 = (__this->fields)._sys;
          if ((pCVar2 != (CarRepirSystem_o *)0x0) &&
             (__this_00 = (pCVar2->fields).scene, __this_00 != (CarRepair_o *)0x0)) {
            pUVar12 = CarRepair__GetCarObj
                                (__this_00,*(CarRepairCar_o **)(lVar7 + 0x18),-1,(MethodInfo *)0x0);
            if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cbf40 = pcVar8;
              }
              lVar11 = (*DAT_1826cbf40)(pUVar12);
              if (lVar11 != 0) {
                local_48.x = 0.0;
                local_48.y = 0.0;
                local_48.z = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cade8 = pcVar8;
                }
                (*DAT_1826cade8)(lVar11,&local_48);
                fVar6 = local_48.z;
                local_38._0_4_ = local_48.x;
                local_38._4_4_ = local_48.y + DAT_18236609c;
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cbf40 = pcVar8;
                }
                lVar11 = (*DAT_1826cbf40)(lVar10);
                local_38._8_4_ = fVar6;
                pUVar13 = CarRepairUIPanel__WorldToUILocal
                                    ((UnityEngine_Vector3_o *)&local_48,__this,
                                     (UnityEngine_Vector3_o *)local_38,(MethodInfo *)0x0);
                if (lVar11 != 0) {
                  local_38._0_4_ = (pUVar13->fields).x;
                  local_38._4_4_ = (pUVar13->fields).y;
                  local_38._8_4_ = (pUVar13->fields).z;
                  if (DAT_1826ca9c0 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar9 = FUN_180116240(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ca9c0 = pcVar8;
                  }
                  (*DAT_1826ca9c0)(lVar11,local_38);
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ccce0 = pcVar8;
                  }
                  (*DAT_1826ccce0)(lVar10,1);
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar8 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cbf40 = pcVar8;
                  }
                  lVar11 = (*DAT_1826cbf40)(lVar10);
                  if (lVar11 != 0) {
                    lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788,0);
                    if (lVar11 != 0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar8 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cda70 = pcVar8;
                      }
                      lVar11 = (*DAT_1826cda70)(lVar11);
                      if (lVar11 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar8 == (code *)0x0) {
                            uVar9 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826ccce0 = pcVar8;
                        }
                        (*DAT_1826ccce0)(lVar11,1);
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar8 == (code *)0x0) {
                            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cbf40 = pcVar8;
                        }
                        lVar11 = (*DAT_1826cbf40)(lVar10);
                        if (lVar11 != 0) {
                          lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_Text_270c6d0,0);
                          if (lVar11 != 0) {
                            plVar14 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (lVar11,
                                                 Method_UnityEngine_Component_GetComponent<Text>__);
                            lVar11 = *(longlong *)(lVar7 + 0x18);
                            if (lVar11 != 0) {
                              uVar9 = *(undefined8 *)(lVar11 + 0x20);
                              local_res20[0] = *(undefined4 *)(lVar11 + 0x10);
                              uVar15 = FUN_18011de60(int_TypeInfo,local_res20);
                              uVar9 = System_String__Concat(uVar9,STR___271b430,uVar15,0);
                              if (plVar14 != (longlong *)0x0) {
                                (**(code **)(*plVar14 + 0x5e0))
                                          (plVar14,uVar9,*(undefined8 *)(*plVar14 + 0x5e8));
                                uVar9 = STR_State_26d6118;
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar8 == (code *)0x0) {
                                    uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar9,0);
                                  }
                                  DAT_1826cbf40 = pcVar8;
                                }
                                lVar11 = (*DAT_1826cbf40)(lVar10);
                                if (lVar11 != 0) {
                                  lVar11 = UnityEngine_Transform__Find(lVar11,uVar9,0);
                                  if (lVar11 != 0) {
                                    lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  );
                                    pSVar3 = (__this->fields).stationSps;
                                    if (pSVar3 != (System_Collections_Generic_List_Sprite__o *)0x0)
                                    {
                                      if ((uint)(pSVar3->fields)._size < 2) {
                    /* WARNING: Subroutine does not return */
                                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                                      }
                                      if (lVar11 != 0) {
                                        UnityEngine_UI_Image__set_sprite
                                                  (lVar11,((pSVar3->fields)._items)->m_Items[1],0);
                                        lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                                           (lVar10,
                                                  Method_UnityEngine_GameObject_GetComponent<Button>__
                                                  );
                                        if ((lVar11 != 0) && (*(longlong *)(lVar11 + 0xf8) != 0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                    (*(longlong *)(lVar11 + 0xf8),0);
                                          lVar11 = *(longlong *)(lVar11 + 0xf8);
                                          lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar5 = 
                                          Method_CarRepairUIPanel_<>c__DisplayClass31_0_<AddCarUi>b__0__
                                          ;
                                          *(undefined8 *)(lVar16 + 0x10) =
                                               *
                                               Method_CarRepairUIPanel_<>c__DisplayClass31_0_<AddCarUi>b__0__
                                          ;
                                          *(undefined8 **)(lVar16 + 0x28) = puVar5;
                                          *(longlong *)(lVar16 + 0x20) = lVar7;
                                          if (lVar11 != 0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (lVar11,lVar16,0);
                                            pSVar4 = (__this->fields)._carUiList;
                                            if (pSVar4 != (
                                                  System_Collections_Generic_List_GameObject__o *)
                                                  0x0) {
                                              System_Collections_Generic_List<lossItemInfo>__Add
                                                        (pSVar4,lVar10,
                                                                                                                  
                                                  Method_System_Collections_Generic_List<GameObject>_Add__
                                                  );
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$UpdateCarUiState @ 18053b8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__UpdateCarUiState
               (CarRepairUIPanel_o *__this,CarRepairCar_o *car,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  System_Collections_Generic_List_Sprite__o *pSVar2;
  UnityEngine_GameObject_o *_target;
  char cVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  UnityEngine_Transform_o *pUVar7;
  longlong lVar8;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  UnityEngine_GameObject_o *local_28;
  
  if (DAT_1826c379e == '\0') {
    local_50 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf248 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf24c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c379e = '\x01';
  }
  pSVar1 = (__this->fields)._carUiList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_2c = (pSVar1->fields)._version;
  lStack_48 = (ulonglong)uStack_2c << 0x20;
  local_40 = 0;
  local_50._0_4_ = SUB84(pSVar1,0);
  local_50._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_38 = (undefined4)local_50;
  uStack_34 = local_50._4_4_;
  uStack_30 = 0;
  local_28 = (UnityEngine_GameObject_o *)0x0;
  local_50 = pSVar1;
  do {
    do {
      cVar3 = FUN_180c27ae0(&local_38,
                            Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                           );
      _target = local_28;
      if (cVar3 == '\0') {
        return;
      }
      if (local_28 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cc8b0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cc8b0 = pcVar5;
      }
      cVar3 = (*DAT_1826cc8b0)(_target);
    } while (cVar3 == '\0');
    uVar6 = UnityEngine_Object__get_name(_target,0);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar4 = System_Number__ParseInt32(uVar6,7);
    if (car == (CarRepairCar_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  } while (iVar4 != (car->fields).index);
  if ((car->fields)._state == 3) {
    pUVar7 = UIFindHelper__FindDeepChild(_target,STR_State_26d6118,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar7,Method_UnityEngine_Component_GetComponent<Image>__);
    pSVar2 = (__this->fields).stationSps;
    if (pSVar2 == (System_Collections_Generic_List_Sprite__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar2->fields)._size < 3) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(lVar8,((pSVar2->fields)._items)->m_Items[2],0);
  }
  return;
}


// ==== CarRepairUIPanel$$RemoveCarUi @ 18053bb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__RemoveCarUi
               (CarRepairUIPanel_o *__this,CarRepairCar_o *car,MethodInfo *method)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar5 = 0;
  if (DAT_1826c374c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf218 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf21c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c374c = '\x01';
  }
  pSVar4 = (__this->fields)._carUiList;
  if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    lVar6 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar5) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar1 == 0) break;
      uVar3 = UnityEngine_Object__get_name(lVar1,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar2 = System_Convert__ToInt32(uVar3,0);
      if (car == (CarRepairCar_o *)0x0) break;
      pSVar4 = (__this->fields)._carUiList;
      if (iVar2 == (car->fields).index) {
        if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
          FUN_180014490(pSVar4,lVar1);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(lVar1,0);
          return;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$OnOpenOrClose @ 18053bca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__OnOpenOrClose(CarRepairUIPanel_o *__this,bool isAuto,MethodInfo *method)

{
  float fVar1;
  CarRepirSystem_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar4;
  int32_t refTime;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  System_Object_array *pars;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  
  if (DAT_1826c3732 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf208 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3732 = '\x01';
  }
  __this_00 = (__this->fields)._sys;
  if (__this_00 != (CarRepirSystem_o *)0x0) {
    if ((__this_00->fields).isOpen == false) {
      if (DAT_1826c34f2 == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf360 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf364 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c34f2 = '\x01';
      }
      (__this_00->fields).isOpen = true;
      (__this_00->fields).haveOpenToday = true;
      fVar1 = (__this_00->fields).popularity;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      refTime = UnityEngine_Mathf__FloorToInt
                          ((DAT_182366598 / (fVar1 * DAT_182365d78 + DAT_182366598)) * DAT_1823666b0
                           ,0);
      CarRepirSystem__<OpenDoor>g__startGuestIn_42_0(__this_00,refTime,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).openState;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar6 != (System_Object_array *)0x0) {
        if ((STR_____270bef0 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR_____270bef0,(((pSVar6->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar6->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar6->m_Items[0] = STR_____270bef0;
        if ((pLVar5 != (LanguageTools_o *)0x0) &&
           (pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
           pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar8);
          pUVar2 = (__this->fields).openBtnState;
          pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar6 != (System_Object_array *)0x0) {
            if ((STR____270bd90 != (Il2CppObject *)0x0) &&
               (lVar7 = FUN_18011e180(STR____270bd90,(((pSVar6->obj).klass)->_1).element_class),
               lVar7 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar6->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar6->m_Items[0] = STR____270bd90;
            if ((pLVar5 != (LanguageTools_o *)0x0) &&
               (pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
               pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                        (pUVar2,pSVar8,(pUVar2->klass->vtable)._75_set_text.method);
              return;
            }
          }
        }
      }
    }
    else {
      if (isAuto) {
        CarRepairUIPanel__<OnOpenOrClose>g__closeFun_34_0(__this,(MethodInfo *)0x0);
        return;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar3->fields).m_UIManager;
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR_______270bea8 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR_______270bea8,(((pars->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pars->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pars->m_Items[0] = STR_______270bea8;
          if ((pLVar5 != (LanguageTools_o *)0x0) &&
             (pSVar8 = LanguageTools__GetLanguage(pLVar5,pars,(MethodInfo *)0x0),
             pSVar6 != (System_Object_array *)0x0)) {
            if ((pSVar8 != (System_String_o *)0x0) &&
               (lVar7 = FUN_18011e180(pSVar8,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)
               ) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar6->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar6->m_Items[0] = (Il2CppObject *)pSVar8;
            pIVar9 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar4 = Method_CarRepairUIPanel_<OnOpenOrClose>b__34_1__;
            pIVar9[1].klass = (Il2CppClass *)*Method_CarRepairUIPanel_<OnOpenOrClose>b__34_1__;
            pIVar9[2].monitor = puVar4;
            pIVar9[2].klass = (Il2CppClass *)__this;
            lVar7 = FUN_18011e180(pIVar9,(((pSVar6->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((uint)pSVar6->max_length < 2) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar6->m_Items[1] = pIVar9;
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_01,0xc,false,pSVar6,(MethodInfo *)0x0);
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


// ==== CarRepairUIPanel$$OnExit @ 18053c180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__OnExit(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  CarRepirSystem_o *pCVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TimerManager_o *__this_00;
  CarRepair_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  System_Object_array *objs;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  
  if (DAT_1826c37c9 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37c9 = '\x01';
  }
  pCVar1 = (__this->fields)._sys;
  if (pCVar1 != (CarRepirSystem_o *)0x0) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pCVar1->fields).isOpen == false) {
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar2->fields).m_TimerManager, __this_00 != (FrameWork_TimerManager_o *)0x0)
         ) {
        FrameWork_TimerManager__RemoveTimer
                  (__this_00,STR_CarRepairUiTimeUpdate_270c550,false,(MethodInfo *)0x0);
        pCVar1 = (__this->fields)._sys;
        if ((pCVar1 != (CarRepirSystem_o *)0x0) &&
           (__this_01 = (pCVar1->fields).scene, __this_01 != (CarRepair_o *)0x0)) {
          CarRepair__Exit(__this_01,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_02 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR______270c4a0 != (Il2CppObject *)0x0) &&
           (lVar3 = FUN_18011e180(STR______270c4a0,(((pars->obj).klass)->_1).element_class),
           lVar3 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)pars->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pars->m_Items[0] = STR______270c4a0;
        if ((__this_03 != (LanguageTools_o *)0x0) &&
           (pSVar4 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar4 != (System_String_o *)0x0) &&
             (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((int)objs->max_length == 0) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar4;
          if (__this_02 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_02,0xc,true,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$UpdateTime @ 18053c3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__UpdateTime(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Transform_o *pUVar2;
  CarRepirSystem_o *pCVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  FrameWork_CoroutineManager_o *pFVar7;
  intptr_t *piVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  System_String_o *pSVar15;
  undefined8 uVar16;
  System_String_o *pSVar17;
  System_Action_o *pSVar18;
  Il2CppObject *pIVar19;
  int32_t local_res8 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c3784 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf270 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf274 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3784 = '\x01';
  }
  pUVar2 = (__this->fields).timeObj;
  if ((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
     (lVar9 = UnityEngine_Transform__Find(pUVar2,STR_min_270bc48,0), lVar9 == 0))
  goto LAB_18053cbc1;
  plVar10 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
  pCVar3 = (__this->fields)._sys;
  if (pCVar3 == (CarRepirSystem_o *)0x0) goto LAB_18053cbc1;
  local_res8[0] = (pCVar3->fields).hour;
  uVar11 = FUN_18011de60(int_TypeInfo,local_res8);
  pCVar3 = (__this->fields)._sys;
  if (pCVar3 == (CarRepirSystem_o *)0x0) goto LAB_18053cbc1;
  local_res8[0] = (pCVar3->fields).second;
  uVar12 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar16 = STR__0_D2___1_D2__27360e8;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_181694f60(&local_78,uVar11,uVar12);
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  uVar11 = System_String__FormatHelper(0,uVar16,&local_58,0);
  if (plVar10 == (longlong *)0x0) goto LAB_18053cbc1;
  (**(code **)(*plVar10 + 0x5e0))(plVar10,uVar11);
  pCVar3 = (__this->fields)._sys;
  if (pCVar3 == (CarRepirSystem_o *)0x0) goto LAB_18053cbc1;
  iVar1 = (pCVar3->fields).hour;
  pUVar2 = (__this->fields).timeObj;
  if ((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
     (lVar9 = UnityEngine_Transform__Find(pUVar2,STR_day1_270c540), lVar9 == 0)) goto LAB_18053cbc1;
  plVar10 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
  if (iVar1 < 7) {
LAB_18053c70b:
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_18053cbc1;
    if ((STR____270bb38 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR____270bb38,(((pSVar14->obj).klass)->_1).element_class), lVar9 == 0
       )) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pIVar19 = STR____270bb38;
    if ((int)pSVar14->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
  }
  else if (iVar1 < 10) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_18053cbc1;
    if ((STR____270cb38 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR____270cb38,(((pSVar14->obj).klass)->_1).element_class), lVar9 == 0
       )) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pIVar19 = STR____270cb38;
    if ((int)pSVar14->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
  }
  else if (iVar1 < 0xc) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_18053cbc1;
    if ((STR____270c2b8 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR____270c2b8,(((pSVar14->obj).klass)->_1).element_class), lVar9 == 0
       )) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pIVar19 = STR____270c2b8;
    if ((int)pSVar14->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
  }
  else {
    if (0x14 < iVar1) goto LAB_18053c70b;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_18053cbc1;
    if ((STR____270bd38 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR____270bd38,(((pSVar14->obj).klass)->_1).element_class), lVar9 == 0
       )) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pIVar19 = STR____270bd38;
    if ((int)pSVar14->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
  }
  pSVar14->m_Items[0] = pIVar19;
  if (pLVar13 != (LanguageTools_o *)0x0) {
    pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    uVar11 = System_String__Concat(STR______270c3f8,pSVar15,STR___27058c8,0);
    if (plVar10 != (longlong *)0x0) {
      (**(code **)(*plVar10 + 0x5e0))(plVar10,uVar11,*(undefined8 *)(*plVar10 + 0x5e8));
      pUVar2 = (__this->fields).timeObj;
      if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
         (lVar9 = UnityEngine_Transform__Find(pUVar2,STR_day_270bf58,0), lVar9 != 0)) {
        plVar10 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           ((pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0
            && (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)))) {
          local_res8[0] = FUN_18149a4a0(&(pPVar6->fields).NowTime,2);
          uVar16 = FUN_18011de60(int_TypeInfo,local_res8);
          uVar11 = STR__0__26dbc50;
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          uStack_60 = 0;
          FUN_181694ea0(&local_78,uVar16);
          local_58 = (undefined4)local_78;
          uStack_54 = local_78._4_4_;
          uStack_50 = (undefined4)uStack_70;
          uStack_4c = uStack_70._4_4_;
          local_48 = (undefined4)local_68;
          uStack_44 = local_68._4_4_;
          uStack_40 = (undefined4)uStack_60;
          uStack_3c = uStack_60._4_4_;
          uVar11 = System_String__FormatHelper(0,uVar11,&local_58,0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar14 != (System_Object_array *)0x0) {
            if ((STR___26f5ae8 != (Il2CppObject *)0x0) &&
               (lVar9 = FUN_18011e180(STR___26f5ae8,(((pSVar14->obj).klass)->_1).element_class),
               lVar9 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar14->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar14->m_Items[0] = STR___26f5ae8;
            if (pLVar13 != (LanguageTools_o *)0x0) {
              pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar5 = (pFVar4->fields).m_PlayerManager,
                  pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
                local_res8[0] = FUN_18149a4a0(&(pPVar6->fields).NowTime,3);
                uVar12 = FUN_18011de60(int_TypeInfo,local_res8);
                uVar16 = STR__0__26dbc50;
                local_78 = 0;
                uStack_70 = 0;
                local_68 = 0;
                uStack_60 = 0;
                FUN_181694ea0(&local_78,uVar12);
                local_58 = (undefined4)local_78;
                uStack_54 = local_78._4_4_;
                uStack_50 = (undefined4)uStack_70;
                uStack_4c = uStack_70._4_4_;
                local_48 = (undefined4)local_68;
                uStack_44 = local_68._4_4_;
                uStack_40 = (undefined4)uStack_60;
                uStack_3c = uStack_60._4_4_;
                uVar16 = System_String__FormatHelper(0,uVar16,&local_58,0);
                pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar14 != (System_Object_array *)0x0) {
                  if ((STR___26f46f8 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(STR___26f46f8,(((pSVar14->obj).klass)->_1).element_class
                                           ), lVar9 == 0)) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if ((int)pSVar14->max_length == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pSVar14->m_Items[0] = STR___26f46f8;
                  if (pLVar13 != (LanguageTools_o *)0x0) {
                    pSVar17 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                    uVar11 = System_String__Concat(uVar11,pSVar15,uVar16,pSVar17,0);
                    if (plVar10 != (longlong *)0x0) {
                      (**(code **)(*plVar10 + 0x5e0))
                                (plVar10,uVar11,*(undefined8 *)(*plVar10 + 0x5e8));
                      if (iVar1 < 0x15) goto LAB_18053cb60;
                      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                        pFVar7 = (pFVar4->fields).m_CoroutineManager;
                        pSVar18 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                        piVar8 = Method_CarRepairUIPanel_<UpdateTime>b__36_0__;
                        (pSVar18->fields).super.super.method_ptr =
                             *Method_CarRepairUIPanel_<UpdateTime>b__36_0__;
                        (pSVar18->fields).super.super.method = (intptr_t)piVar8;
                        (pSVar18->fields).super.super.m_target = (Il2CppObject *)__this;
                        if (pFVar7 != (FrameWork_CoroutineManager_o *)0x0) {
                          FrameWork_CoroutineManager__CallDelay
                                    (pFVar7,DAT_182365d18,pSVar18,(MethodInfo *)0x0);
                          pCVar3 = (__this->fields)._sys;
                          if (pCVar3 != (CarRepirSystem_o *)0x0) {
                            if ((pCVar3->fields).isOpen == false) {
LAB_18053cb60:
                              CarRepairUIPanel__UpdateLeftWaitCars(__this,(MethodInfo *)0x0);
                              return;
                            }
                            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                              pFVar7 = (pFVar4->fields).m_CoroutineManager;
                              pSVar18 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                              piVar8 = Method_CarRepairUIPanel_<UpdateTime>b__36_1__;
                              (pSVar18->fields).super.super.method_ptr =
                                   *Method_CarRepairUIPanel_<UpdateTime>b__36_1__;
                              (pSVar18->fields).super.super.method = (intptr_t)piVar8;
                              (pSVar18->fields).super.super.m_target = (Il2CppObject *)__this;
                              if (pFVar7 != (FrameWork_CoroutineManager_o *)0x0) {
                                FrameWork_CoroutineManager__CallDelay
                                          (pFVar7,DAT_182365f50,pSVar18,(MethodInfo *)0x0);
                                goto LAB_18053cb60;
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
          }
        }
      }
    }
  }
LAB_18053cbc1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$UpdateMoneyTxt @ 18053cc50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__UpdateMoneyTxt(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  CarRepirSystem_o *pCVar2;
  UnityEngine_UI_Text_o *pUVar3;
  undefined8 uVar4;
  
  pCVar2 = (__this->fields)._sys;
  pUVar3 = (__this->fields).moneyText;
  if (pCVar2 != (CarRepirSystem_o *)0x0) {
    iVar1 = (pCVar2->fields)._money;
    uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar4 = System_Number__FormatInt32(iVar1,0,uVar4,0);
    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018053cca3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,uVar4,(pUVar3->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$UpdatePopTxt @ 18053ccb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__UpdatePopTxt(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  CarRepirSystem_o *pCVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c37b0 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf268 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf26c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37b0 = '\x01';
  }
  pUVar1 = (__this->fields).popText;
  pCVar2 = (__this->fields)._sys;
  if (pCVar2 != (CarRepirSystem_o *)0x0) {
    local_res8[0] = (pCVar2->fields).popularity;
    uVar3 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar4 = STR__0_N1__270c098;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_181694ea0(&local_48,uVar3);
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_18 = (undefined4)local_38;
    uStack_14 = local_38._4_4_;
    uStack_10 = (undefined4)uStack_30;
    uStack_c = uStack_30._4_4_;
    uVar4 = System_String__FormatHelper(0,uVar4,&local_28,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018053cdac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,uVar4,(pUVar1->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$UpdateOpinionsTxt @ 18053cdc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__UpdateOpinionsTxt(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  CarRepirSystem_o *pCVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c373e == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf260 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf264 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c373e = '\x01';
  }
  pUVar1 = (__this->fields).opinionsText;
  pCVar2 = (__this->fields)._sys;
  if (pCVar2 != (CarRepirSystem_o *)0x0) {
    local_res8[0] = (pCVar2->fields).opinions;
    uVar3 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar4 = STR__0_N1__270c098;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_181694ea0(&local_48,uVar3);
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_18 = (undefined4)local_38;
    uStack_14 = local_38._4_4_;
    uStack_10 = (undefined4)uStack_30;
    uStack_c = uStack_30._4_4_;
    uVar4 = System_String__FormatHelper(0,uVar4,&local_28,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018053cebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,uVar4,(pUVar1->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$UpdateCarState @ 18053ced0

/* WARNING: Removing unreachable block (ram,0x00018053d62c) */
/* WARNING: Removing unreachable block (ram,0x00018053d5f7) */
/* WARNING: Removing unreachable block (ram,0x00018053d655) */
/* WARNING: Removing unreachable block (ram,0x00018053d60c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__UpdateCarState(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  CarRepirSystem_o *pCVar2;
  System_Collections_Generic_List_CarRepairStation__o *pSVar3;
  System_Collections_Generic_List_CarRepairCar__o *pSVar4;
  System_Collections_Generic_Dictionary_CarTagConfig__bool__o *pSVar5;
  undefined8 *puVar6;
  CarRepairWorker_o *pCVar7;
  CarRepair_o *__this_00;
  CarRepairStation_o *pCVar8;
  CarTagConfig_o *pCVar9;
  CarRepairCar_o *__this_01;
  char cVar10;
  bool bVar11;
  System_Collections_Generic_List_CarTagConfig__o *pSVar12;
  int iVar13;
  longlong lVar14;
  undefined1 *puVar15;
  CarRepirSystem_o **ppCVar16;
  float fVar17;
  int local_res18;
  undefined1 local_148 [48];
  CarRepirSystem_o **local_118;
  undefined1 *local_110;
  System_Collections_Generic_List_CarRepairCar__o *local_108;
  undefined4 uStack_100;
  uint uStack_fc;
  CarTagConfig_o *local_f8;
  CarRepairCar_o *local_f0;
  undefined1 *local_e8;
  System_Collections_Generic_List_CarRepairCar__o *local_e0;
  longlong lStack_d8;
  undefined8 local_d0;
  System_Collections_Generic_List_CarRepairStation__o *local_c8;
  undefined4 uStack_c0;
  uint uStack_bc;
  undefined8 local_b8;
  System_Collections_Generic_List_CarRepairCar__o *local_b0;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined8 local_a0;
  System_Collections_Generic_List_CarRepairCar__o *local_98;
  longlong lStack_90;
  CarRepairCar_o *local_88;
  System_Collections_Generic_List_CarRepairStation__o *local_80;
  longlong lStack_78;
  CarRepairStation_o *local_70;
  
  if (DAT_1826c37ad == '\0') {
    local_e0 = (System_Collections_Generic_List_CarRepairCar__o *)0x0;
    lStack_d8 = 0;
    local_d0 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf238 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf23c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37ad = '\x01';
  }
  local_110 = local_148;
  local_e8 = local_148;
  local_118 = &(__this->fields)._sys;
  pCVar2 = *local_118;
  if ((pCVar2 != (CarRepirSystem_o *)0x0) && ((pCVar2->fields).isOpen != false)) {
    local_108 = (pCVar2->fields).carList;
    if (local_108 == (System_Collections_Generic_List_CarRepairCar__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_100 = 0;
    uStack_fc = (local_108->fields)._version;
    local_f8 = (CarTagConfig_o *)0x0;
    lStack_90 = (ulonglong)uStack_fc << 0x20;
    local_88 = (CarRepairCar_o *)0x0;
    puVar15 = local_148;
    ppCVar16 = local_118;
    local_res18 = -1;
    local_110 = local_148;
    local_e8 = local_148;
    local_98 = local_108;
LAB_18053cff1:
    do {
      while( true ) {
        cVar10 = FUN_180c27ae0(&local_98);
        __this_01 = local_88;
        if (cVar10 == '\0') {
          *(undefined4 *)(puVar15 + (longlong)local_res18 * 4 + 4) = 0x2e8;
          return;
        }
        local_f0 = local_88;
        if (local_88 == (CarRepairCar_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar13 = (local_88->fields)._state;
        if (iVar13 != 0) break;
        fVar1 = (local_88->fields).curTime;
        fVar17 = (float)UnityEngine_Time__get_deltaTime(0);
        fVar17 = fVar17 + fVar1;
        (__this_01->fields).curTime = fVar17;
        if ((__this_01->fields).totalTime <= fVar17) {
          CarRepairCar__set_State(__this_01,6,(MethodInfo *)0x0);
        }
      }
      if (iVar13 == 3) {
        bVar11 = CarRepairUIPanel__<UpdateCarState>g__repairTimeOut_41_0(local_88,(MethodInfo *)0x0)
        ;
        if (bVar11) {
          *(undefined4 *)(puVar15 + (longlong)local_res18 * 4 + 4) = 0x2e8;
          return;
        }
        bVar11 = false;
        if (*ppCVar16 == (CarRepirSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar3 = ((*ppCVar16)->fields).carStationList;
        if (pSVar3 == (System_Collections_Generic_List_CarRepairStation__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uStack_c0 = 0;
        uStack_bc = (pSVar3->fields)._version;
        local_b8 = 0;
        lStack_78 = (ulonglong)uStack_bc << 0x20;
        local_70 = (CarRepairStation_o *)0x0;
        local_c8 = pSVar3;
        local_80 = pSVar3;
        do {
          lVar14 = (longlong)local_res18;
          cVar10 = FUN_180c27ae0(&local_80);
          pCVar8 = local_70;
          if (cVar10 == '\0') {
            *(undefined4 *)(local_110 + lVar14 * 4 + 4) = 0x2cc;
            iVar13 = local_res18;
            goto LAB_18053d25f;
          }
          if (*ppCVar16 == (CarRepirSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar12 = CarRepirSystem__GetCanRepairTags(*ppCVar16,local_70,(MethodInfo *)0x0);
          pSVar4 = (System_Collections_Generic_List_CarRepairCar__o *)(__this_01->fields).tags;
          if (pSVar4 == (System_Collections_Generic_List_CarRepairCar__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uStack_a8 = 0;
          uStack_fc = (pSVar4->fields)._version;
          local_a0 = 0;
          uStack_100 = 0;
          local_f8 = (CarTagConfig_o *)0x0;
          local_108 = pSVar4;
          local_b0 = pSVar4;
          uStack_a4 = uStack_fc;
          do {
            do {
              do {
                cVar10 = FUN_180c27ae0(&local_108);
                pCVar9 = local_f8;
                if (cVar10 == '\0') {
                  *(undefined4 *)(local_110 + lVar14 * 4 + 4) = 0x13a;
                  goto LAB_18053d1cb;
                }
                if (pSVar12 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                cVar10 = System_Collections_Generic_List<Node>__Contains(pSVar12,local_f8);
              } while (cVar10 == '\0');
              pSVar5 = (__this_01->fields).tagsStateDic;
              if (pSVar5 == (System_Collections_Generic_Dictionary_CarTagConfig__bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              cVar10 = FUN_180014500(pSVar5,pCVar9);
            } while (cVar10 != '\0');
            if (pCVar8 == (CarRepairStation_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
          } while ((pCVar8->fields).car != (CarRepairCar_o *)0x0);
          (__this_01->fields).nextRepairTag = pCVar9;
          (__this_01->fields).nextStation = pCVar8;
          CarRepairStation__BeginRepair(pCVar8,__this_01,(MethodInfo *)0x0);
          CarRepairCar__set_State(__this_01,4,(MethodInfo *)0x0);
          bVar11 = true;
          *(undefined4 *)(local_110 + lVar14 * 4 + 4) = 0x13a;
LAB_18053d1cb:
          iVar13 = local_res18 + 1;
          if (((iVar13 != -1) && (*(int *)(local_110 + (longlong)iVar13 * 4) == 0x13a)) &&
             (-1 < iVar13)) {
            iVar13 = local_res18;
          }
          local_res18 = iVar13;
          ppCVar16 = local_118;
        } while (!bVar11);
        *(undefined4 *)(local_110 + (longlong)local_res18 * 4 + 4) = 0x2cc;
        iVar13 = local_res18;
LAB_18053d25f:
        local_res18 = iVar13 + 1;
        puVar15 = local_110;
        ppCVar16 = local_118;
        if ((local_res18 != -1) && (*(int *)(local_110 + (longlong)local_res18 * 4) == 0x2cc)) {
          if (-1 < local_res18) {
            local_res18 = iVar13;
          }
          goto LAB_18053cff1;
        }
      }
      lVar14 = (longlong)local_res18;
      iVar13 = (__this_01->fields)._state;
      if ((iVar13 != 4) && (iVar13 != 0xb)) {
        if (iVar13 == 5) {
          bVar11 = CarRepairUIPanel__<UpdateCarState>g__repairTimeOut_41_0
                             (__this_01,(MethodInfo *)0x0);
          if (bVar11) {
            *(undefined4 *)(puVar15 + lVar14 * 4 + 4) = 0x2e8;
            return;
          }
          fVar1 = (__this_01->fields).curSingleTime;
          fVar17 = (float)UnityEngine_Time__get_deltaTime(0);
          fVar17 = fVar17 + fVar1;
          (__this_01->fields).curSingleTime = fVar17;
          if ((__this_01->fields).totalSingleTime <= fVar17) {
            pSVar5 = (__this_01->fields).tagsStateDic;
            if (pSVar5 == (System_Collections_Generic_Dictionary_CarTagConfig__bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            puVar6 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<CarTagConfig,_bool>_set_Item__
                          + 0x18) + 0xc0) + 0x90);
            (*(code *)*puVar6)(pSVar5,(__this_01->fields).curRepairTag,1,1,puVar6);
            pCVar7 = (__this_01->fields).curWorker;
            if (pCVar7 != (CarRepairWorker_o *)0x0) {
              (pCVar7->fields).isWorking = false;
              (__this_01->fields).curWorker = (CarRepairWorker_o *)0x0;
            }
            if (*ppCVar16 == (CarRepirSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_00 = ((*ppCVar16)->fields).scene;
            if (__this_00 == (CarRepair_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            CarRepair__RemoveWorker(__this_00,(__this_01->fields).curStation,(MethodInfo *)0x0);
            bVar11 = CarRepairCar__IsFinishRepair(__this_01,(MethodInfo *)0x0);
            if (bVar11) {
              CarRepairCar__set_State(__this_01,7,(MethodInfo *)0x0);
              goto LAB_18053cff1;
            }
            bVar11 = false;
            pCVar8 = (__this_01->fields).curStation;
            if (pCVar8 != (CarRepairStation_o *)0x0) {
              if (*local_118 == (CarRepirSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar12 = CarRepirSystem__GetCanRepairTags(*local_118,pCVar8,(MethodInfo *)0x0);
              pSVar4 = (System_Collections_Generic_List_CarRepairCar__o *)(__this_01->fields).tags;
              if (pSVar4 == (System_Collections_Generic_List_CarRepairCar__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              uStack_fc = (pSVar4->fields)._version;
              lStack_d8 = (ulonglong)uStack_fc << 0x20;
              local_d0 = 0;
              uStack_100 = 0;
              local_f8 = (CarTagConfig_o *)0x0;
              local_108 = pSVar4;
              local_e0 = pSVar4;
              do {
                do {
                  cVar10 = FUN_180c27ae0(&local_108,
                                         Method_System_Collections_Generic_List_Enumerator<CarTagConfig>_MoveNext__
                                        );
                  pCVar9 = local_f8;
                  if (cVar10 == '\0') {
                    *(undefined4 *)(puVar15 + lVar14 * 4 + 4) = 0x2b6;
                    goto LAB_18053d4a4;
                  }
                  if (pSVar12 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  cVar10 = System_Collections_Generic_List<Node>__Contains(pSVar12,local_f8);
                } while (cVar10 == '\0');
                pSVar5 = (__this_01->fields).tagsStateDic;
                if (pSVar5 == (System_Collections_Generic_Dictionary_CarTagConfig__bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                cVar10 = FUN_180014500(pSVar5,pCVar9);
              } while (cVar10 != '\0');
              (__this_01->fields).nextRepairTag = pCVar9;
              (__this_01->fields).curRepairTag = pCVar9;
              (__this_01->fields).totalSingleTime = 10.0;
              (__this_01->fields).curSingleTime = 0.0;
              bVar11 = true;
              *(undefined4 *)(puVar15 + lVar14 * 4 + 4) = 0x2b6;
LAB_18053d4a4:
              iVar13 = local_res18 + 1;
              if (((iVar13 != -1) && (*(int *)(puVar15 + (longlong)iVar13 * 4) == 0x2b6)) &&
                 (-1 < iVar13)) {
                iVar13 = local_res18;
              }
              local_res18 = iVar13;
              ppCVar16 = local_118;
              if (bVar11) goto LAB_18053cff1;
            }
            CarRepairCar__set_State(__this_01,3,(MethodInfo *)0x0);
            ppCVar16 = local_118;
          }
        }
        goto LAB_18053cff1;
      }
      bVar11 = CarRepairUIPanel__<UpdateCarState>g__repairTimeOut_41_0(__this_01,(MethodInfo *)0x0);
    } while (!bVar11);
    *(undefined4 *)(puVar15 + lVar14 * 4 + 4) = 0x2e8;
  }
  return;
}


// ==== CarRepairUIPanel$$Update @ 18053d670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__Update(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  CarRepirSystem_o *pCVar2;
  CarRepair_o *pCVar3;
  System_Collections_Generic_List_CarRepairCar__o *pSVar4;
  float fVar5;
  float fVar6;
  undefined8 *puVar7;
  float fVar8;
  char cVar9;
  uint uVar10;
  int32_t index;
  code *pcVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_GameObject_o *pUVar16;
  longlong lVar17;
  undefined4 local_f8 [4];
  undefined8 local_e8;
  float local_e0;
  System_Collections_Generic_List_GameObject__o *local_d8;
  float fStack_d0;
  uint uStack_cc;
  undefined8 local_c8;
  UnityEngine_Vector3_Fields local_b8;
  UnityEngine_Vector3_Fields local_a8;
  UnityEngine_Vector3_Fields local_98;
  System_Collections_Generic_List_GameObject__o *local_88;
  longlong lStack_80;
  longlong local_78;
  undefined4 *local_70;
  
  if (DAT_1826c373a == '\0') {
    local_88 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf278 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf27c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c373a = '\x01';
  }
  local_70 = local_f8;
  CarRepairUIPanel__UpdateCarState(__this,(MethodInfo *)0x0);
  fVar5 = DAT_182365f50;
  pSVar1 = (__this->fields)._stationInfoList;
  if (pSVar1 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    fStack_d0 = 0.0;
    uStack_cc = (pSVar1->fields)._version;
    local_c8 = 0;
    lStack_80 = (ulonglong)uStack_cc << 0x20;
    local_78 = 0;
    local_d8 = pSVar1;
    local_88 = pSVar1;
    while (cVar9 = FUN_180c27ae0(&local_88,
                                 Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                ), lVar14 = local_78, fVar6 = DAT_18236609c, cVar9 != '\0') {
      if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cc8b0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
        if (pcVar11 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cc8b0 = pcVar11;
      }
      cVar9 = (*DAT_1826cc8b0)(lVar14);
      if (cVar9 != '\0') {
        uVar12 = UnityEngine_Object__get_name(lVar14,0);
        if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar10 = System_Convert__ToInt32(uVar12,0);
        pCVar2 = (__this->fields)._sys;
        if (pCVar2 == (CarRepirSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pCVar3 = (pCVar2->fields).scene;
        if (pCVar3 == (CarRepair_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar1 = (pCVar3->fields).carStationList;
        if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar1->fields)._size <= uVar10) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pUVar16 = ((pSVar1->fields)._items)->m_Items[(int)uVar10];
        if (pUVar16 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar13 = UnityEngine_GameObject__get_transform(pUVar16,0);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_e8 = 0;
        local_e0 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar11 == (code *)0x0) {
            uVar12 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cade8 = pcVar11;
        }
        (*DAT_1826cade8)(lVar13,&local_e8);
        fVar6 = local_e0;
        local_b8.x = (float)local_e8;
        local_b8.y = local_e8._4_4_ + fVar5;
        lVar14 = UnityEngine_GameObject__get_transform(lVar14,0);
        local_a8.x = local_b8.x;
        local_a8.y = local_b8.y;
        local_a8.z = fVar6;
        pUVar15 = CarRepairUIPanel__WorldToUILocal
                            ((UnityEngine_Vector3_o *)&local_d8,__this,
                             (UnityEngine_Vector3_o *)&local_a8,(MethodInfo *)0x0);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_98.x = (pUVar15->fields).x;
        local_98.y = (pUVar15->fields).y;
        local_98.z = (pUVar15->fields).z;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar11 == (code *)0x0) {
            uVar12 = FUN_180116240(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ca9c0 = pcVar11;
        }
        (*DAT_1826ca9c0)(lVar14,&local_98);
      }
    }
    local_f8[0] = 0x8c;
    pSVar1 = (__this->fields)._carUiList;
    if (pSVar1 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      fStack_d0 = 0.0;
      uStack_cc = (pSVar1->fields)._version;
      local_c8 = 0;
      lStack_80 = (ulonglong)uStack_cc << 0x20;
      local_78 = 0;
      local_d8 = pSVar1;
      local_88 = pSVar1;
      while( true ) {
        do {
          cVar9 = FUN_180c27ae0(&local_88);
          lVar14 = local_78;
          if (cVar9 == '\0') {
            return;
          }
          if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cc8b0 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
            if (pcVar11 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cc8b0 = pcVar11;
          }
          cVar9 = (*DAT_1826cc8b0)(lVar14);
        } while (cVar9 == '\0');
        lVar13 = FUN_18011e230(CarRepairUIPanel_<>c__DisplayClass42_0_TypeInfo);
        uVar12 = UnityEngine_Object__get_name(lVar14);
        if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        index = System_Convert__ToInt32(uVar12);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(int32_t *)(lVar13 + 0x10) = index;
        pCVar2 = (__this->fields)._sys;
        if (pCVar2 == (CarRepirSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pCVar3 = (pCVar2->fields).scene;
        if (pCVar3 == (CarRepair_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar16 = CarRepair__GetCarObj(pCVar3,(CarRepairCar_o *)0x0,index,(MethodInfo *)0x0);
        if (pUVar16 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar17 = UnityEngine_GameObject__get_transform(pUVar16,0);
        if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_e8 = 0;
        local_e0 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar11 == (code *)0x0) {
            uVar12 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cade8 = pcVar11;
        }
        (*DAT_1826cade8)(lVar17,&local_e8);
        fVar8 = local_e0;
        local_98.x = (float)local_e8;
        local_98.y = local_e8._4_4_ + fVar6;
        lVar17 = UnityEngine_GameObject__get_transform(lVar14,0);
        local_a8.x = local_98.x;
        local_a8.y = local_98.y;
        local_a8.z = fVar8;
        pUVar15 = CarRepairUIPanel__WorldToUILocal
                            ((UnityEngine_Vector3_o *)&local_d8,__this,
                             (UnityEngine_Vector3_o *)&local_a8,(MethodInfo *)0x0);
        if (lVar17 == 0) break;
        local_b8.x = (pUVar15->fields).x;
        local_b8.y = (pUVar15->fields).y;
        local_b8.z = (pUVar15->fields).z;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar11 == (code *)0x0) {
            uVar12 = FUN_180116240(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ca9c0 = pcVar11;
        }
        (*DAT_1826ca9c0)(lVar17,&local_b8);
        pCVar2 = (__this->fields)._sys;
        if (pCVar2 == (CarRepirSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar4 = (pCVar2->fields).carList;
        lVar17 = FUN_18011e230(System_Predicate<CarRepairCar>_TypeInfo);
        puVar7 = Method_CarRepairUIPanel_<>c__DisplayClass42_0_<Update>b__0__;
        *(undefined8 *)(lVar17 + 0x10) =
             *Method_CarRepairUIPanel_<>c__DisplayClass42_0_<Update>b__0__;
        *(undefined8 **)(lVar17 + 0x28) = puVar7;
        *(longlong *)(lVar17 + 0x20) = lVar13;
        if (pSVar4 == (System_Collections_Generic_List_CarRepairCar__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar13 = System_Collections_Generic_List<ulong>__Find
                           (pSVar4,lVar17,
                            Method_System_Collections_Generic_List<CarRepairCar>_Find__);
        lVar14 = UnityEngine_GameObject__get_transform(lVar14,0);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar14 = UnityEngine_Transform__Find(lVar14,STR_Image_2704190,0);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar14 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar14,Method_UnityEngine_Component_GetComponent<Image>__);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_UI_Image__set_fillAmount
                  (lVar14,fVar5 - *(float *)(lVar13 + 0x2c) / *(float *)(lVar13 + 0x28),0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$.ctor @ 18053dd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel___ctor(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3721 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf288 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf28c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3721 = '\x01';
  }
  (__this->fields)._lastTimeScale = 1.0;
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._stationInfoList = pSVar1;
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._carUiList = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== CarRepairUIPanel$$<OnOpenOrClose>g__closeFun|34_0 @ 18053de60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__<OnOpenOrClose>g__closeFun_34_0
               (CarRepairUIPanel_o *__this,MethodInfo *method)

{
  CarRepirSystem_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *__this_01;
  UnityEngine_UI_Text_o *pUVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  
  if (DAT_1826c371c == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf228 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c371c = '\x01';
  }
  __this_00 = (__this->fields)._sys;
  if (__this_00 != (CarRepirSystem_o *)0x0) {
    CarRepirSystem__CloseDoor(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_TimerManager, __this_01 != (FrameWork_TimerManager_o *)0x0))
    {
      FrameWork_TimerManager__RemoveTimer
                (__this_01,STR_restaurantUiTimeUpdate_270be70,false,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).openState;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((STR_____270cd28 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR_____270cd28,(((pSVar4->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar4->m_Items[0] = STR_____270cd28;
        if ((pLVar3 != (LanguageTools_o *)0x0) &&
           (pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0),
           pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar6);
          pUVar2 = (__this->fields).openBtnState;
          pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar4 != (System_Object_array *)0x0) {
            if ((STR____270bd30 != (Il2CppObject *)0x0) &&
               (lVar5 = FUN_18011e180(STR____270bd30,(((pSVar4->obj).klass)->_1).element_class),
               lVar5 == 0)) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((int)pSVar4->max_length == 0) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pSVar4->m_Items[0] = STR____270bd30;
            if ((pLVar3 != (LanguageTools_o *)0x0) &&
               (pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0),
               pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018053e070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                        (pUVar2,pSVar6,(pUVar2->klass->vtable)._75_set_text.method);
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


// ==== CarRepairUIPanel$$<OnOpenOrClose>b__34_1 @ 18053e0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__<OnOpenOrClose>b__34_1(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  CarRepairUIPanel__<OnOpenOrClose>g__closeFun_34_0(__this,(MethodInfo *)0x0);
  return;
}


// ==== CarRepairUIPanel$$<UpdateTime>b__36_0 @ 18053e0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__<UpdateTime>b__36_0(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  CarRepirSystem_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *__this_01;
  
  if (DAT_1826c3756 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 62000 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3756 = '\x01';
  }
  __this_00 = (__this->fields)._sys;
  if (__this_00 != (CarRepirSystem_o *)0x0) {
    CarRepirSystem__StopAllTimer(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_TimerManager, __this_01 != (FrameWork_TimerManager_o *)0x0))
    {
      FrameWork_TimerManager__RemoveTimer
                (__this_01,STR_CarRepairUiTimeUpdate_270c550,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairUIPanel$$<UpdateTime>b__36_1 @ 18053e190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairUIPanel__<UpdateTime>b__36_1(CarRepairUIPanel_o *__this,MethodInfo *method)

{
  CarRepairUIPanel__OnOpenOrClose(__this,true,(MethodInfo *)0x0);
  return;
}


// ==== CarRepairUIPanel$$<UpdateCarState>g__repairTimeOut|41_0 @ 18053e1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CarRepairUIPanel__<UpdateCarState>g__repairTimeOut_41_0(CarRepairCar_o *car,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  if (car == (CarRepairCar_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar1 = (car->fields).curTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb4a8 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb4a8)();
  fVar5 = fVar5 + fVar1;
  (car->fields).curTime = fVar5;
  bVar2 = (car->fields).totalTime <= fVar5;
  if (bVar2) {
    CarRepairCar__set_State(car,9,(MethodInfo *)0x0);
  }
  return bVar2;
}


