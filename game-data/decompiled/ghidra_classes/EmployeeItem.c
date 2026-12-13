// ==== EmployeeItem.<SetInfo>d__3$$MoveNext @ 180022690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmployeeItem_<SetInfo>d__3__MoveNext(EmployeeItem__SetInfo_d__3_o *__this,MethodInfo *method)

{
  FUN_180abaac0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== EmployeeItem$$SetInfo @ 180aba7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmployeeItem__SetInfo
               (EmployeeItem_o *__this,EmployeeMgrPanel_o *_employeeMgrPanel,int32_t _index,
               RecruitEmployeInfo_o *_info,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  EmployeeMgrPanel_o *local_40;
  EmployeeItem_o *local_38;
  int32_t local_30;
  undefined4 local_2c;
  RecruitEmployeInfo_o *local_28;
  
  if (DAT_1826c58d4 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4ac + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58d4 = '\x01';
  }
  local_64 = 0;
  local_2c = 0;
  local_40 = _employeeMgrPanel;
  local_38 = __this;
  local_30 = _index;
  local_28 = _info;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180aba8d1;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180aba8d1:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_88._0_4_ = SUB84(plVar2,0);
  local_88._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_60 = (undefined4)local_88;
  uStack_5c = local_88._4_4_;
  uStack_58 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_68 = 0xffffffff;
  local_88 = plVar2;
  FUN_180c1e6d0(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<EmployeeItem_<SetInfo>d__3>__
               );
  return;
}


// ==== EmployeeItem.<>c__DisplayClass3_0$$<SetInfo>b__0 @ 180aba940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmployeeItem_<>c__DisplayClass3_0__<SetInfo>b__0
               (EmployeeItem___c__DisplayClass3_0_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  EmployeeMgrPanel_o *pEVar2;
  UCEmployeeDetails_o *pUVar3;
  EmployeeItem_o *pEVar4;
  RecruitEmployeInfo_o *pRVar5;
  longlong lVar6;
  longlong *plVar7;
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
  
  pEVar2 = (__this->fields)._employeeMgrPanel;
  if (pEVar2 == (EmployeeMgrPanel_o *)0x0) {
LAB_180abaab3:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar3 = (pEVar2->fields).employeeDetails;
  pEVar4 = (__this->fields).__4__this;
  if (pEVar4 == (EmployeeItem_o *)0x0) goto LAB_180abaab3;
  pEVar2 = (pEVar4->fields).mgrPanel;
  pRVar5 = (pEVar4->fields).employeeinfo;
  iVar1 = (__this->fields)._index;
  if (pUVar3 == (UCEmployeeDetails_o *)0x0) goto LAB_180abaab3;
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
  local_50 = pUVar3;
  local_48 = iVar1;
  local_40 = pEVar2;
  local_38 = pRVar5;
  lVar6 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar6 + 0x40) == 0) ||
     (plVar7 = *(longlong **)(*(longlong *)(lVar6 + 0x40) + 0x18), plVar7 == (longlong *)0x0)) {
    plVar7 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar7 == (longlong *)0x0) goto LAB_180abaa50;
  }
  (**(code **)(*plVar7 + 400))(plVar7,*(undefined8 *)(*plVar7 + 0x198));
LAB_180abaa50:
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_98._0_4_ = SUB84(plVar7,0);
  local_98._4_4_ = (undefined4)((ulonglong)plVar7 >> 0x20);
  local_70 = (undefined4)local_98;
  uStack_6c = local_98._4_4_;
  uStack_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  local_78 = 0xffffffff;
  local_98 = plVar7;
  FUN_181ca1f70(&local_98,&local_78,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<UCEmployeeDetails_<OpenPanel>d__4>__
               );
  return;
}


