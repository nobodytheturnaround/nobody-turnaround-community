// ==== UCEmployeeDetails.<OpenPanel>d__4$$MoveNext @ 18001e350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeDetails_<OpenPanel>d__4__MoveNext
               (UCEmployeeDetails__OpenPanel_d__4_o *__this,MethodInfo *method)

{
  FUN_18097df00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== UCEmployeeDetails$$OpenPanel @ 18097d730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeDetails__OpenPanel
               (UCEmployeeDetails_o *__this,EmployeeMgrPanel_o *_employeeMgrPanel,
               RecruitEmployeInfo_o *_info,int32_t index,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  UCEmployeeDetails_o *local_50;
  int32_t local_48;
  undefined4 local_44;
  EmployeeMgrPanel_o *local_40;
  RecruitEmployeInfo_o *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  if (DAT_1826c5097 == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53d60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53d64 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5097 = '\x01';
  }
  local_74 = 0;
  local_44 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_50 = __this;
  local_48 = index;
  local_40 = _employeeMgrPanel;
  local_38 = _info;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18097d81c;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18097d81c:
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_98._0_4_ = SUB84(plVar2,0);
  local_98._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_70 = (undefined4)local_98;
  uStack_6c = local_98._4_4_;
  uStack_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  local_78 = 0xffffffff;
  local_98 = plVar2;
  FUN_181ca1f70(&local_98,&local_78,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<UCEmployeeDetails_<OpenPanel>d__4>__
               );
  return;
}


// ==== UCEmployeeDetails.<>c__DisplayClass4_0$$<OpenPanel>b__1 @ 18097d8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeDetails_<>c__DisplayClass4_0__<OpenPanel>b__1
               (UCEmployeeDetails___c__DisplayClass4_0_o *__this,MethodInfo *method)

{
  Examination_o *__this_00;
  UCEmployeeDetails_o *pUVar1;
  EmployeeMgrPanel_o *_employeeMgrPanel;
  UCEmployeeJiangjin_o *__this_01;
  
  __this_00 = (Examination_o *)(__this->fields).__4__this;
  if (__this_00 != (Examination_o *)0x0) {
    Examination__HidePanel(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).__4__this;
    if (((pUVar1 != (UCEmployeeDetails_o *)0x0) &&
        (_employeeMgrPanel = (pUVar1->fields).mgrPanel,
        _employeeMgrPanel != (EmployeeMgrPanel_o *)0x0)) &&
       (__this_01 = (_employeeMgrPanel->fields).employeeJiangjin,
       __this_01 != (UCEmployeeJiangjin_o *)0x0)) {
      UCEmployeeJiangjin__OpenPanel
                (__this_01,_employeeMgrPanel,(pUVar1->fields).employeeinfo,(__this->fields).index,
                 (MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeDetails.<>c__DisplayClass4_0$$<OpenPanel>b__2 @ 18097d900

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeDetails_<>c__DisplayClass4_0__<OpenPanel>b__2
               (UCEmployeeDetails___c__DisplayClass4_0_o *__this,MethodInfo *method)

{
  Examination_o *__this_00;
  UnityEngine_UI_Text_o *pUVar1;
  UCEmployeeDetails_o *pUVar2;
  EmployeeMgrPanel_o *_employeeMgrPanel;
  UCEmployeeShenZhi_o *__this_01;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_02;
  System_Object_array *objs;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  
  if (DAT_1826c50b8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50b8 = '\x01';
  }
  __this_00 = (Examination_o *)(__this->fields).__4__this;
  if ((__this_00 != (Examination_o *)0x0) &&
     (pUVar1 = (__this_00->fields).desc, pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
    if ((int)(pUVar1->fields).super.super.m_Color.fields.g < 5) {
      Examination__HidePanel(__this_00,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).__4__this;
      if (((pUVar2 != (UCEmployeeDetails_o *)0x0) &&
          (_employeeMgrPanel = (pUVar2->fields).mgrPanel,
          _employeeMgrPanel != (EmployeeMgrPanel_o *)0x0)) &&
         (__this_01 = (_employeeMgrPanel->fields).employeeShenZhi,
         __this_01 != (UCEmployeeShenZhi_o *)0x0)) {
        UCEmployeeShenZhi__OpenPanel
                  (__this_01,_employeeMgrPanel,(pUVar2->fields).employeeinfo,(__this->fields).index,
                   (MethodInfo *)0x0);
        return;
      }
    }
    else {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        __this_02 = (pFVar3->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR____________26ed888 != (Il2CppObject *)0x0) &&
             (lVar4 = FUN_18011e180(STR____________26ed888,(((pars->obj).klass)->_1).element_class),
             lVar4 == 0)) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((int)pars->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pars->m_Items[0] = STR____________26ed888;
          if ((__this_03 != (LanguageTools_o *)0x0) &&
             (pSVar5 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar5 != (System_String_o *)0x0) &&
               (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0))
            {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            if ((int)objs->max_length == 0) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar5;
            if (__this_02 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_02,0x9a,true,objs,(MethodInfo *)0x0);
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


// ==== UCEmployeeDetails.<>c__DisplayClass4_0$$<OpenPanel>b__3 @ 18097db50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeDetails_<>c__DisplayClass4_0__<OpenPanel>b__3
               (UCEmployeeDetails___c__DisplayClass4_0_o *__this,MethodInfo *method)

{
  Examination_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 uVar6;
  
  if (DAT_1826c5079 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5079 = '\x01';
  }
  __this_00 = (Examination_o *)(__this->fields).__4__this;
  if (__this_00 == (Examination_o *)0x0) goto LAB_18097dd72;
  Examination__HidePanel(__this_00,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18097dd72;
  __this_01 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_18097dd72;
  if ((STR___________270c760 != (Il2CppObject *)0x0) &&
     (lVar3 = FUN_18011e180(STR___________270c760,(((pars->obj).klass)->_1).element_class),
     lVar3 == 0)) {
    uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  if ((int)pars->max_length == 0) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  pars->m_Items[0] = STR___________270c760;
  if ((__this_02 == (LanguageTools_o *)0x0) ||
     (pSVar4 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_18097dd72;
  if ((pSVar4 != (System_String_o *)0x0) &&
     (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
    uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  if ((int)objs->max_length == 0) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar4;
  pUVar5 = (__this->fields).__9__4;
  if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar5 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_UCEmployeeDetails_<>c__DisplayClass4_0_<OpenPanel>b__4__;
    (pUVar5->fields).super.super.method_ptr =
         *Method_UCEmployeeDetails_<>c__DisplayClass4_0_<OpenPanel>b__4__;
    (pUVar5->fields).super.super.method = (intptr_t)piVar2;
    (pUVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__4 = pUVar5;
    if (pUVar5 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18097dd09;
  }
  else {
LAB_18097dd09:
    lVar3 = FUN_18011e180(pUVar5,(((objs->obj).klass)->_1).element_class);
    if (lVar3 == 0) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar5;
  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_01,0x9a,true,objs,(MethodInfo *)0x0);
    return;
  }
LAB_18097dd72:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeDetails.<>c__DisplayClass4_0$$<OpenPanel>b__4 @ 18097ddd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeDetails_<>c__DisplayClass4_0__<OpenPanel>b__4
               (UCEmployeeDetails___c__DisplayClass4_0_o *__this,MethodInfo *method)

{
  UCEmployeeDetails_o *pUVar1;
  EmployeeMgrPanel_o *__this_00;
  
  pUVar1 = (__this->fields).__4__this;
  if ((pUVar1 == (UCEmployeeDetails_o *)0x0) ||
     (__this_00 = (pUVar1->fields).mgrPanel, __this_00 == (EmployeeMgrPanel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  EmployeeMgrPanel__DeleteIndexData
            (__this_00,(__this->fields).index,(pUVar1->fields).employeeinfo,(MethodInfo *)0x0);
  return;
}


// ==== UCEmployeeDetails.<>c__DisplayClass4_0$$<OpenPanel>b__5 @ 18097de10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeDetails_<>c__DisplayClass4_0__<OpenPanel>b__5
               (UCEmployeeDetails___c__DisplayClass4_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  UCEmployeeDetails_o *pUVar1;
  UCEmployeeDetailsViewCom_o *__this_00;
  char cVar2;
  UnityEngine_UI_Image_o *pUVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50f8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50f8 = '\x01';
  }
  pUVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).__4__this;
  if (((pUVar1 == (UCEmployeeDetails_o *)0x0) ||
      (__this_00 = (pUVar1->fields).viewCom, __this_00 == (UCEmployeeDetailsViewCom_o *)0x0)) ||
     (pUVar3 = UCEmployeeDetailsViewCom__get_UHead_Image(__this_00,(MethodInfo *)0x0),
     pUVar3 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_sprite(pUVar3,s,0);
  return;
}


