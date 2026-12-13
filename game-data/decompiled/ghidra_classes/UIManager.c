// ==== FrameWork.UIManager.<ShowTopUI>d__27$$SetStateMachine @ 180002b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager_<ShowTopUI>d__27__SetStateMachine
               (FrameWork_UIManager__ShowTopUI_d__27_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  FUN_180c98230(&(__this->fields).__t__builder.fields.m_task);
  return;
}


// ==== FrameWork.UIManager.<LoadPanel>d__16$$SetStateMachine @ 180002cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager_<LoadPanel>d__16__SetStateMachine
               (FrameWork_UIManager__LoadPanel_d__16_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
                    /* 0x2cb0  79  il2cpp_custom_attrs_free
                       0x2cb0  85  il2cpp_debugger_set_agent_options
                       0x2cb0  118  il2cpp_gc_set_external_allocation_tracker
                       0x2cb0  119  il2cpp_gc_set_external_wbarrier_tracker
                       0x2cb0  183  il2cpp_register_debugger_agent_transport
                       0x2cb0  191  il2cpp_runtime_unhandled_exception_policy_set */
  return;
}


// ==== FrameWork.UIManager.<LoadPanel>d__16$$MoveNext @ 1800184d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager_<LoadPanel>d__16__MoveNext
               (FrameWork_UIManager__LoadPanel_d__16_o *__this,MethodInfo *method)

{
  FUN_1807723e0(&(__this->fields).__4__this);
  return;
}


// ==== FrameWork.UIManager.<PreLoadPanel>d__15$$MoveNext @ 1800184e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager_<PreLoadPanel>d__15__MoveNext
               (FrameWork_UIManager__PreLoadPanel_d__15_o *__this,MethodInfo *method)

{
  FUN_180772b10(&(__this->fields).__4__this);
  return;
}


// ==== FrameWork.UIManager.<ShowCatchTopUI>d__24$$MoveNext @ 1800184f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager_<ShowCatchTopUI>d__24__MoveNext
               (FrameWork_UIManager__ShowCatchTopUI_d__24_o *__this,MethodInfo *method)

{
  FUN_180772e50(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FrameWork.UIManager.<ShowPanel>d__19$$MoveNext @ 180018500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager_<ShowPanel>d__19__MoveNext
               (FrameWork_UIManager__ShowPanel_d__19_o *__this,MethodInfo *method)

{
  FUN_180773130(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FrameWork.UIManager.<ShowPanel>d__23$$MoveNext @ 180018510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager_<ShowPanel>d__23__MoveNext
               (FrameWork_UIManager__ShowPanel_d__23_o *__this,MethodInfo *method)

{
  FUN_180773480(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FrameWork.UIManager.<ShowTopUI>d__27$$MoveNext @ 180018520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager_<ShowTopUI>d__27__MoveNext
               (FrameWork_UIManager__ShowTopUI_d__27_o *__this,MethodInfo *method)

{
  FUN_180773830(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FrameWork.UIManager$$get_CurrentCorePanel @ 1804438c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_UIManager__get_CurrentCorePanel(FrameWork_UIManager_o *__this,MethodInfo *method)

{
  return (__this->fields).currentCorePanel;
}


// ==== FrameWork.UIManager$$OnInitialize @ 180770300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__OnInitialize(FrameWork_UIManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4524 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4524 = '\x01';
  }
  uVar6 = STR_Canvas_2712ec8;
  if (DAT_1826cc5b8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
    if (pcVar2 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cc5b8 = pcVar2;
  }
  lVar3 = (*DAT_1826cc5b8)(uVar6);
  if (lVar3 != 0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(lVar3);
    (__this->fields).panelCanvasTransform = pUVar4;
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = (UnityEngine_Transform_o *)
               UnityEngine_Transform__Find(pUVar4,STR_tipsCanvas_2725cf8,0);
      (__this->fields).tipsCanvasTransform = pUVar4;
      pSVar5 = (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<PanelName,_BasePanel>_TypeInfo);
      if (pSVar5 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
        puVar1 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>__ctor__ +
                     0x18) + 0xc0);
        (*(code *)*puVar1)(pSVar5,0,0,puVar1);
        (__this->fields).panelInstanceDic = pSVar5;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UIManager$$PreLoadPanel @ 180770470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o * FrameWork_UIManager__PreLoadPanel(FrameWork_UIManager_o *__this,MethodInfo *method)

{
  ulonglong local_28;
  ET_ETAsyncTaskMethodBuilder_o local_20;
  FrameWork_UIManager_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c448f == '\0') {
    local_28 = 0;
    local_20.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_18 = (FrameWork_UIManager_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c448f = '\x01';
  }
  local_28 = local_28 & 0xffffffff;
  local_10 = 0;
  local_18 = __this;
  local_20 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_28 = CONCAT44(local_28._4_4_,0xffffffff);
  FUN_180772b10(&local_28);
  return local_20.fields.tcs.tcs;
}


// ==== FrameWork.UIManager$$LoadPanel @ 180770520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o *
FrameWork_UIManager__LoadPanel
          (FrameWork_UIManager_o *__this,int32_t panelName,bool isTips,
          System_Action_PanelName__object____o *loadComplete,bool isCommon,System_Object_array *objs
          ,MethodInfo *method)

{
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  ET_ETAsyncTaskMethodBuilder_o local_38;
  FrameWork_UIManager_o *local_30;
  int32_t local_28;
  undefined1 local_24;
  undefined2 local_23;
  undefined1 local_21;
  System_Action_PanelName__object____o *local_20;
  System_Object_array *local_18;
  undefined8 local_10;
  
  if (DAT_1826c44cf == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543a4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c44cf = '\x01';
  }
  local_3c = 0;
  local_23 = 0;
  local_21 = 0;
  local_10 = 0;
  local_18 = objs;
  local_30 = __this;
  local_28 = panelName;
  local_24 = isTips;
  local_20 = loadComplete;
  local_38 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_40 = 0xffffffff;
  FUN_1807723e0(&local_40);
  return local_38.fields.tcs.tcs;
}


// ==== FrameWork.UIManager$$Init @ 180770610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__Init(FrameWork_UIManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  System_Object_array *objs;
  undefined8 uVar3;
  
  if (DAT_1826c44bb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5439c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44bb = '\x01';
  }
  uVar3 = STR_LoginPanel_2726618;
  if (DAT_1826cc5b8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cc5b8 = pcVar1;
  }
  pUVar2 = (UnityEngine_GameObject_o *)(*DAT_1826cc5b8)(uVar3);
  (__this->fields).logonPanel = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
  (*DAT_1826ccce0)(pUVar2,0);
  objs = (System_Object_array *)
         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                   (Method_System_Array_Empty<object>__);
  FrameWork_UIManager__ShowPanel(__this,0x10,false,objs,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.UIManager$$ShowPanel @ 180770750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__ShowPanel
               (FrameWork_UIManager_o *__this,int32_t panelName,System_Action_o *act,
               System_Object_array *objs,MethodInfo *method)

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
  FrameWork_UIManager_o *local_40;
  System_Action_o *local_38;
  int32_t local_30;
  undefined4 local_2c;
  System_Object_array *local_28;
  undefined8 local_20;
  
  if (DAT_1826c455f == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54404 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c455f = '\x01';
  }
  local_64 = 0;
  local_2c = 0;
  local_20 = 0;
  local_40 = __this;
  local_38 = act;
  local_30 = panelName;
  local_28 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180770838;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180770838:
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
  FUN_180c1fc60(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<UIManager_<ShowPanel>d__19>__
               );
  return;
}


// ==== FrameWork.UIManager$$OpenBlankPanel @ 1807708a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__OpenBlankPanel(FrameWork_UIManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4540 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4540 = '\x01';
  }
  pSVar1 = (__this->fields).panelInstanceDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
    lVar2 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item(pSVar1,0x81);
    if (lVar2 != 0) {
      if (*(int *)(lVar2 + 0x1c) == 1) {
        FrameWork_UIManager__ChangeCorePanel(__this,0x81,(MethodInfo *)0x0);
      }
      else if (*(int *)(lVar2 + 0x1c) == 2) {
        FrameWork_UIManager__PushPanel(__this,0x81,(MethodInfo *)0x0);
      }
      pSVar1 = (__this->fields).panelInstanceDic;
      if (pSVar1 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
        plVar3 = (longlong *)
                 System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                           (pSVar1,0x81,
                            Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                           );
        uVar4 = Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x1d0))(plVar3,uVar4,*(undefined8 *)(*plVar3 + 0x1d8));
          (__this->fields).currentUI = 0x81;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UIManager$$isLockOpenPanel @ 1807709c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_UIManager__isLockOpenPanel(FrameWork_UIManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c455d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54424 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c455d = '\x01';
  }
  bVar5 = (__this->fields).________________ - 0x5eU < 2;
  if ((__this->fields).currentCorePanel == 0x5e) {
    pSVar1 = (__this->fields).panelInstanceDic;
    if (pSVar1 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0)
    goto LAB_180770b8b;
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,0x5e,puVar2);
    if (-1 < iVar3) {
      pSVar1 = (__this->fields).panelInstanceDic;
      if ((pSVar1 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) ||
         (lVar4 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                            (pSVar1,0x5e,
                             Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                            ), lVar4 == 0)) goto LAB_180770b8b;
      if (*(char *)(lVar4 + 0x25) != '\0') {
        bVar5 = true;
      }
    }
  }
  if ((__this->fields).currentCorePanel == 0x5f) {
    pSVar1 = (__this->fields).panelInstanceDic;
    if (pSVar1 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0)
    goto LAB_180770b8b;
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,0x5f,puVar2);
    if (-1 < iVar3) {
      pSVar1 = (__this->fields).panelInstanceDic;
      if ((pSVar1 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) ||
         (lVar4 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                            (pSVar1,0x5f,
                             Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                            ), lVar4 == 0)) goto LAB_180770b8b;
      if (*(char *)(lVar4 + 0x25) != '\0') {
        bVar5 = true;
      }
    }
  }
  if ((__this->fields).currentCorePanel == 0x44) {
    pSVar1 = (__this->fields).panelInstanceDic;
    if (pSVar1 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
LAB_180770b8b:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,0x44,puVar2);
    if (-1 < iVar3) {
      pSVar1 = (__this->fields).panelInstanceDic;
      if ((pSVar1 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) ||
         (lVar4 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                            (pSVar1,0x44,
                             Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                            ), lVar4 == 0)) goto LAB_180770b8b;
      if (*(char *)(lVar4 + 0x25) != '\0') {
        bVar5 = true;
      }
    }
  }
  return bVar5;
}


// ==== FrameWork.UIManager$$ExitPanel @ 180770ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__ExitPanel
               (FrameWork_UIManager_o *__this,int32_t panelName,MethodInfo *method)

{
  System_Object_array *objs;
  
  if (DAT_1826c447e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5438c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c447e = '\x01';
  }
  if ((__this->fields).currentCorePanel == panelName) {
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    FrameWork_UIManager__ShowPanel(__this,7,false,objs,(MethodInfo *)0x0);
  }
  return;
}


// ==== FrameWork.UIManager$$ShowPanel @ 180770c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__ShowPanel
               (FrameWork_UIManager_o *__this,int32_t panelName,bool isTip,System_Object_array *objs
               ,MethodInfo *method)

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
  FrameWork_UIManager_o *local_40;
  undefined1 local_38;
  undefined2 local_37;
  undefined1 local_35;
  int32_t local_34;
  System_Object_array *local_30;
  undefined8 local_28;
  
  if (DAT_1826c4503 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543fc + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4503 = '\x01';
  }
  local_64 = 0;
  local_37 = 0;
  local_35 = 0;
  local_28 = 0;
  local_40 = __this;
  local_38 = isTip;
  local_34 = panelName;
  local_30 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180770d3c;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180770d3c:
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
  FUN_180c1fd50(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<UIManager_<ShowPanel>d__23>__
               );
  return;
}


// ==== FrameWork.UIManager$$ShowCatchTopUI @ 180770da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__ShowCatchTopUI
               (FrameWork_UIManager_o *__this,int32_t panelName,bool istip,System_Object_array *objs
               ,MethodInfo *method)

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
  FrameWork_UIManager_o *local_30;
  int32_t local_28;
  undefined4 local_24;
  System_Object_array *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4481 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543f4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4481 = '\x01';
  }
  local_54 = 0;
  local_24 = 0;
  local_18 = 0;
  local_30 = __this;
  local_28 = panelName;
  local_20 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180770e78;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180770e78:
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
  FUN_180c1fb70(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<UIManager_<ShowCatchTopUI>d__24>__
               );
  return;
}


// ==== FrameWork.UIManager$$CloseCatchTopUI @ 180770ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__CloseCatchTopUI
               (FrameWork_UIManager_o *__this,int32_t panelName,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Queue_UIManager_CachUIInfo__o *pSVar2;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar3;
  undefined8 *puVar4;
  FrameWork_UIManager_CachUIInfo_array *pFVar5;
  FrameWork_UIManager_CachUIInfo_o *pFVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44ab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5437c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44ab = '\x01';
  }
  pSVar2 = (__this->fields).CacheTopUIQueue;
  if (pSVar2 != (System_Collections_Generic_Queue_UIManager_CachUIInfo__o *)0x0) {
    if (0 < (pSVar2->fields)._size) {
      System_Collections_Generic_Queue<object>__Dequeue
                (pSVar2,Method_System_Collections_Generic_Queue<UIManager_CachUIInfo>_Dequeue__);
    }
    pSVar3 = (__this->fields).panelInstanceDic;
    if (pSVar3 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar7 = (*(code *)*puVar4)(pSVar3,panelName,puVar4);
      if (-1 < iVar7) {
        pSVar3 = (__this->fields).panelInstanceDic;
        if ((pSVar3 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) ||
           (lVar8 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                              (pSVar3,panelName,
                               Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                              ), lVar8 == 0)) goto LAB_180771077;
        if (*(char *)(lVar8 + 0x18) != '\0') {
          pSVar3 = (__this->fields).panelInstanceDic;
          if ((pSVar3 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) ||
             (plVar9 = (longlong *)
                       System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                                 (pSVar3,panelName,
                                  Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                                 ), plVar9 == (longlong *)0x0)) goto LAB_180771077;
          (**(code **)(*plVar9 + 0x1e0))(plVar9,*(undefined8 *)(*plVar9 + 0x1e8));
        }
      }
      pSVar2 = (__this->fields).CacheTopUIQueue;
      if (pSVar2 != (System_Collections_Generic_Queue_UIManager_CachUIInfo__o *)0x0) {
        if ((pSVar2->fields)._size < 1) {
          return;
        }
        pFVar5 = (pSVar2->fields)._array;
        if (pFVar5 != (FrameWork_UIManager_CachUIInfo_array *)0x0) {
          uVar1 = (pSVar2->fields)._head;
          if ((uint)pFVar5->max_length <= uVar1) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pFVar6 = pFVar5->m_Items[(int)uVar1];
          pSVar3 = (__this->fields).panelInstanceDic;
          if (((pFVar6 != (FrameWork_UIManager_CachUIInfo_o *)0x0) &&
              (pSVar3 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0)) &&
             (plVar9 = (longlong *)
                       System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                                 (pSVar3,(pFVar6->fields).panel,
                                  Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                                 ), plVar9 != (longlong *)0x0)) {
            (**(code **)(*plVar9 + 0x1d0))
                      (plVar9,(pFVar6->fields).objs,*(undefined8 *)(*plVar9 + 0x1d8));
            return;
          }
        }
      }
    }
  }
LAB_180771077:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UIManager$$CloseAllTopUI @ 180771080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__CloseAllTopUI(FrameWork_UIManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PanelName__o *pSVar1;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Queue_UIManager_CachUIInfo__o *pSVar4;
  ulonglong uVar5;
  char cVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined4 local_78 [4];
  undefined4 *local_68;
  undefined8 local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  ulonglong local_30;
  
  if (DAT_1826c4519 == '\0') {
    local_58 = (System_Collections_Generic_List_PanelName__o *)0x0;
    lStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54374 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4519 = '\x01';
  }
  local_68 = local_78;
  pSVar1 = (__this->fields)._9___________;
  if (pSVar1 != (System_Collections_Generic_List_PanelName__o *)0x0) {
    if (0 < (pSVar1->fields)._size) {
      uStack_34 = (pSVar1->fields)._version;
      lStack_50 = (ulonglong)uStack_34 << 0x20;
      local_48 = 0;
      local_58._0_4_ = SUB84(pSVar1,0);
      local_58._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
      local_40 = (undefined4)local_58;
      uStack_3c = local_58._4_4_;
      uStack_38 = 0;
      local_30 = 0;
      local_58 = pSVar1;
      while (cVar6 = FUN_180c27a30(&local_40,
                                   Method_System_Collections_Generic_List_Enumerator<PanelName>_MoveNext__
                                  ), uVar5 = local_30, cVar6 != '\0') {
        pSVar2 = (__this->fields).panelInstanceDic;
        if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar3 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (
                      Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                      + 0x18) + 0xc0) + 0x88);
        iVar7 = (*(code *)*puVar3)(pSVar2,local_30 & 0xffffffff,puVar3);
        if (-1 < iVar7) {
          pSVar2 = (__this->fields).panelInstanceDic;
          if (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar8 = (longlong *)
                   System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                             (pSVar2,uVar5 & 0xffffffff,
                              Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                             );
          if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0);
          }
          (**(code **)(*plVar8 + 0x1e0))(plVar8,*(undefined8 *)(*plVar8 + 0x1e8));
        }
      }
      local_78[0] = 0x94;
    }
    while (pSVar4 = (__this->fields).CacheTopUIQueue,
          pSVar4 != (System_Collections_Generic_Queue_UIManager_CachUIInfo__o *)0x0) {
      if ((pSVar4->fields)._size < 1) {
        return;
      }
      pSVar4 = (__this->fields).CacheTopUIQueue;
      if (pSVar4 == (System_Collections_Generic_Queue_UIManager_CachUIInfo__o *)0x0) break;
      lVar9 = System_Collections_Generic_Queue<object>__Dequeue
                        (pSVar4,
                         Method_System_Collections_Generic_Queue<UIManager_CachUIInfo>_Dequeue__);
      pSVar2 = (__this->fields).panelInstanceDic;
      if ((lVar9 == 0) ||
         (pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0)) break;
      puVar3 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar7 = (*(code *)*puVar3)(pSVar2,*(undefined4 *)(lVar9 + 0x10),puVar3);
      if (-1 < iVar7) {
        pSVar2 = (__this->fields).panelInstanceDic;
        if ((pSVar2 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) ||
           (plVar8 = (longlong *)
                     System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                               (pSVar2,*(undefined4 *)(lVar9 + 0x10),
                                Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                               ), plVar8 == (longlong *)0x0)) break;
        (**(code **)(*plVar8 + 0x1e0))(plVar8,*(undefined8 *)(*plVar8 + 0x1e8));
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UIManager$$ShowTopUI @ 1807712f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__ShowTopUI
               (FrameWork_UIManager_o *__this,int32_t panelName,bool istip,System_Object_array *objs
               ,MethodInfo *method)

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
  FrameWork_UIManager_o *local_30;
  int32_t local_28;
  undefined4 local_24;
  System_Object_array *local_20;
  undefined8 local_18;
  
  if (DAT_1826c44af == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5440c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44af = '\x01';
  }
  local_54 = 0;
  local_24 = 0;
  local_18 = 0;
  local_30 = __this;
  local_28 = panelName;
  local_20 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1807713c8;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1807713c8:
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
  FUN_180c1fe40(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<UIManager_<ShowTopUI>d__27>__
               );
  return;
}


// ==== FrameWork.UIManager$$CloseTopUI @ 180771430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__CloseTopUI
               (FrameWork_UIManager_o *__this,int32_t panelName,MethodInfo *method)

{
  System_Collections_Generic_List_PanelName__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4508 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54384 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4508 = '\x01';
  }
  pSVar1 = (__this->fields)._9___________;
  if (pSVar1 != (System_Collections_Generic_List_PanelName__o *)0x0) {
    cVar4 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                      (pSVar1,panelName,Method_System_Collections_Generic_List<PanelName>_Contains__
                      );
    lVar6 = Method_System_Collections_Generic_List<PanelName>_Remove__;
    if (cVar4 != '\0') {
      pSVar1 = (__this->fields)._9___________;
      if (pSVar1 == (System_Collections_Generic_List_PanelName__o *)0x0) goto LAB_1807715a8;
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<PanelName>_Remove__ + 0x18)
                  + 0xc0) + 0x110);
      iVar5 = (*(code *)*puVar2)(pSVar1,panelName,puVar2);
      if (-1 < iVar5) {
        puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar2)(pSVar1,iVar5,puVar2);
      }
    }
    pSVar3 = (__this->fields).panelInstanceDic;
    if (pSVar3 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar5 = (*(code *)*puVar2)(pSVar3,panelName,puVar2);
      if (iVar5 < 0) {
        return;
      }
      pSVar3 = (__this->fields).panelInstanceDic;
      if ((pSVar3 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) &&
         (lVar6 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                            (pSVar3,panelName,
                             Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                            ), lVar6 != 0)) {
        if (*(char *)(lVar6 + 0x18) == '\0') {
          return;
        }
        pSVar3 = (__this->fields).panelInstanceDic;
        if ((pSVar3 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) &&
           (plVar7 = (longlong *)
                     System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                               (pSVar3,panelName,
                                Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                               ), plVar7 != (longlong *)0x0)) {
          (**(code **)(*plVar7 + 0x1e0))(plVar7,*(undefined8 *)(*plVar7 + 0x1e8));
          return;
        }
      }
    }
  }
LAB_1807715a8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UIManager$$Release @ 1807715b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__Release(FrameWork_UIManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_UIManager_CachUIInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c455c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c455c = '\x01';
  }
  (__this->fields).________________ = 0;
  pSVar1 = (__this->fields).CacheTopUIQueue;
  if (pSVar1 == (System_Collections_Generic_Queue_UIManager_CachUIInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_Queue<EventDispatcher_EventRecord>__Clear
            (pSVar1,Method_System_Collections_Generic_Queue<UIManager_CachUIInfo>_Clear__);
  return;
}


// ==== FrameWork.UIManager$$ChangeCorePanel @ 180771640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__ChangeCorePanel
               (FrameWork_UIManager_o *__this,int32_t corePanel,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *pSVar2;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar3;
  undefined8 *puVar4;
  int iVar5;
  System_Collections_Generic_Stack_PanelName__o *stack;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44ea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5436c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44ea = '\x01';
  }
  iVar1 = (__this->fields).currentCorePanel;
  if (iVar1 != 0) {
    if (DAT_1826c4493 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543c0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543c4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4493 = '\x01';
    }
    pSVar2 = (__this->fields).__________;
    if ((pSVar2 == (System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *)0x0) ||
       (stack = (System_Collections_Generic_Stack_PanelName__o *)
                System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                          (pSVar2,iVar1,
                           Method_System_Collections_Generic_Dictionary<PanelName,_Stack<PanelName>>_get_Item__
                          ), stack == (System_Collections_Generic_Stack_PanelName__o *)0x0))
    goto LAB_180771876;
    while (0 < (stack->fields)._size) {
      FrameWork_UIManager__PopPanel(__this,iVar1,stack,(MethodInfo *)0x0);
    }
    pSVar3 = (__this->fields).panelInstanceDic;
    if ((pSVar3 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) ||
       (plVar6 = (longlong *)
                 System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                           (pSVar3,(__this->fields).currentCorePanel,
                            Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                           ), plVar6 == (longlong *)0x0)) goto LAB_180771876;
    (**(code **)(*plVar6 + 0x1a0))(plVar6,*(undefined8 *)(*plVar6 + 0x1a8));
    pSVar3 = (__this->fields).panelInstanceDic;
    if ((pSVar3 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) ||
       (plVar6 = (longlong *)
                 System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                           (pSVar3,(__this->fields).currentCorePanel,
                            Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                           ), plVar6 == (longlong *)0x0)) goto LAB_180771876;
    (**(code **)(*plVar6 + 0x1e0))(plVar6,*(undefined8 *)(*plVar6 + 0x1e8));
  }
  (__this->fields).currentCorePanel = corePanel;
  pSVar2 = (__this->fields).__________;
  if (pSVar2 != (System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *)0x0) {
    puVar4 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<PanelName,_Stack<PanelName>>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar5 = (*(code *)*puVar4)(pSVar2,corePanel,puVar4);
    if (-1 < iVar5) {
      return;
    }
    pSVar2 = (__this->fields).__________;
    iVar1 = (__this->fields).currentCorePanel;
    lVar7 = FUN_18011e230(System_Collections_Generic_Stack<PanelName>_TypeInfo);
    if (lVar7 != 0) {
      puVar4 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)(Method_System_Collections_Generic_Stack<PanelName>__ctor__ + 0x18) +
                 0xc0);
      uVar8 = (*(code *)*puVar4)(puVar4);
      *(undefined8 *)(lVar7 + 0x10) = uVar8;
      if (pSVar2 != (System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *)0x0) {
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (
                      Method_System_Collections_Generic_Dictionary<PanelName,_Stack<PanelName>>_Add__
                      + 0x18) + 0xc0) + 0x90);
        (*(code *)*puVar4)(pSVar2,iVar1,lVar7,2,puVar4);
        return;
      }
    }
  }
LAB_180771876:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UIManager$$PushPanel @ 180771880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__PushPanel(FrameWork_UIManager_o *__this,int32_t panel,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *pSVar2;
  longlong lVar3;
  undefined8 *puVar4;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4518 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4518 = '\x01';
  }
  pSVar2 = (__this->fields).__________;
  if (pSVar2 != (System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *)0x0) {
    lVar6 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                      (pSVar2,(__this->fields).currentCorePanel,
                       Method_System_Collections_Generic_Dictionary<PanelName,_Stack<PanelName>>_get_Item__
                      );
    if (lVar6 != 0) {
      lVar3 = *(longlong *)(lVar6 + 0x10);
      if (lVar3 != 0) {
        if (*(int *)(lVar6 + 0x18) == *(int *)(lVar3 + 0x18)) {
          if (*(longlong *)(lVar3 + 0x18) == 0) {
            iVar9 = 4;
          }
          else {
            iVar9 = *(int *)(lVar3 + 0x18) * 2;
          }
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Stack<PanelName>_Push__ + 0x18) + 0xc0) +
                    0x38);
          (*(code *)*puVar4)(lVar6 + 0x10,iVar9,puVar4);
        }
        lVar3 = *(longlong *)(lVar6 + 0x10);
        uVar1 = *(uint *)(lVar6 + 0x18);
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        if (lVar3 != 0) {
          if (*(uint *)(lVar3 + 0x18) <= uVar1) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          *(int32_t *)(lVar3 + 0x20 + (longlong)(int)uVar1 * 4) = panel;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          pSVar5 = (__this->fields).panelInstanceDic;
          if (pSVar5 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
            plVar7 = (longlong *)
                     System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                               (pSVar5,(__this->fields).currentCorePanel,
                                Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                               );
            if (plVar7 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001807719b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar7 + 400))(plVar7,*(undefined8 *)(*plVar7 + 0x198));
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


// ==== FrameWork.UIManager$$����������� @ 1807719e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager_____________
               (FrameWork_UIManager_o *__this,int32_t corePanel,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *pSVar1;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar2;
  System_Collections_Generic_Stack_PanelName__o *stack;
  longlong *plVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4493 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4493 = '\x01';
  }
  pSVar1 = (__this->fields).__________;
  if (pSVar1 != (System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *)0x0) {
    stack = (System_Collections_Generic_Stack_PanelName__o *)
            System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                      (pSVar1,corePanel,
                       Method_System_Collections_Generic_Dictionary<PanelName,_Stack<PanelName>>_get_Item__
                      );
    if (stack != (System_Collections_Generic_Stack_PanelName__o *)0x0) {
      while (0 < (stack->fields)._size) {
        FrameWork_UIManager__PopPanel(__this,corePanel,stack,(MethodInfo *)0x0);
      }
      pSVar2 = (__this->fields).panelInstanceDic;
      if (pSVar2 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
        plVar3 = (longlong *)
                 System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                           (pSVar2,(__this->fields).currentCorePanel,
                            Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                           );
        if (plVar3 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180771ac1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar3 + 0x1a0))(plVar3,*(undefined8 *)(*plVar3 + 0x1a8));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UIManager$$PopPanel @ 180771ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__PopPanel(FrameWork_UIManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *pSVar1;
  System_Collections_Generic_Stack_PanelName__o *stack;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4509 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4509 = '\x01';
  }
  pSVar1 = (__this->fields).__________;
  if (pSVar1 == (System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  stack = (System_Collections_Generic_Stack_PanelName__o *)
          System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                    (pSVar1,(__this->fields).currentCorePanel,
                     Method_System_Collections_Generic_Dictionary<PanelName,_Stack<PanelName>>_get_Item__
                    );
  FrameWork_UIManager__PopPanel(__this,(__this->fields).currentCorePanel,stack,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.UIManager$$PopPanel @ 180771b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__PopPanel
               (FrameWork_UIManager_o *__this,int32_t corePanel,
               System_Collections_Generic_Stack_PanelName__o *stack,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_PanelName_array *pFVar3;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4501 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4501 = '\x01';
  }
  if (stack == (System_Collections_Generic_Stack_PanelName__o *)0x0) goto LAB_180771cd1;
  iVar2 = (stack->fields)._size;
  if (0 < iVar2) {
    piVar1 = &(stack->fields)._version;
    *piVar1 = *piVar1 + 1;
    pFVar3 = (stack->fields)._array;
    (stack->fields)._size = iVar2 + -1;
    if (pFVar3 == (FrameWork_PanelName_array *)0x0) goto LAB_180771cd1;
    if ((uint)pFVar3->max_length <= iVar2 - 1U) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pSVar4 = (__this->fields).panelInstanceDic;
    if (pSVar4 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0)
    goto LAB_180771cd1;
    plVar5 = (longlong *)
             System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                       (pSVar4,pFVar3->m_Items[(longlong)iVar2 + -1],
                        Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                       );
    if (plVar5 == (longlong *)0x0) goto LAB_180771cd1;
    (**(code **)(*plVar5 + 0x1e0))(plVar5,*(undefined8 *)(*plVar5 + 0x1e8));
  }
  iVar2 = (stack->fields)._size;
  if (iVar2 < 1) {
    (__this->fields).currentUI = corePanel;
    pSVar4 = (__this->fields).panelInstanceDic;
    if (pSVar4 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
      plVar5 = (longlong *)
               System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                         (pSVar4,corePanel,
                          Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                         );
      if (plVar5 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180771c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar5 + 0x1a0))(plVar5,*(undefined8 *)(*plVar5 + 0x1a8));
        return;
      }
    }
  }
  else {
    pFVar3 = (stack->fields)._array;
    if (pFVar3 != (FrameWork_PanelName_array *)0x0) {
      if ((uint)pFVar3->max_length <= iVar2 - 1U) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      (__this->fields).currentUI = pFVar3->m_Items[(longlong)iVar2 + -1];
      return;
    }
  }
LAB_180771cd1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UIManager$$OnReset @ 180771cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__OnReset(FrameWork_UIManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar2;
  System_Collections_Generic_List_PanelName__o *pSVar3;
  System_Int32_array *pSVar4;
  ulonglong uVar5;
  char cVar6;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  undefined4 local_b8 [4];
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *local_80;
  undefined4 *local_78;
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  if (DAT_1826c448e == '\0') {
    local_a8 = (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x543b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c448e = '\x01';
  }
  local_78 = local_b8;
  pSVar7 = (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)
           FUN_18011e230(System_Collections_Generic_List<PanelName>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<PanelName>__ctor__);
  pSVar2 = (__this->fields).panelInstanceDic;
  local_80 = pSVar7;
  if (pSVar2 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
    local_88 = 2;
    uStack_a0 = (ulonglong)(uint)(pSVar2->fields).version;
    uStack_68 = uStack_a0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 2;
    local_a8 = pSVar2;
    local_70 = pSVar2;
    while (cVar6 = FUN_180c84870(&local_70,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<PanelName,_BasePanel>_MoveNext__
                                ), uVar5 = local_60, cVar6 != '\0') {
      pSVar3 = (__this->fields).staticLoadList;
      if (pSVar3 == (System_Collections_Generic_List_PanelName__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar6 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                        (pSVar3,local_60 & 0xffffffff);
      if (cVar6 == '\0') {
        if (pSVar7 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<ParticleSystemVertexStream>__Add(pSVar7,uVar5 & 0xffffffff);
      }
    }
    local_b8[0] = 0x5c;
    if (pSVar7 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
      uVar1 = *(uint *)((longlong)&(pSVar7->fields).entries + 4);
      uStack_68 = (ulonglong)uVar1 << 0x20;
      uStack_a0 = (ulonglong)uVar1 << 0x20;
      uVar10 = 0;
      local_a8 = pSVar7;
      local_70 = pSVar7;
      while( true ) {
        if (pSVar7 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uVar1 != *(uint *)((longlong)&(pSVar7->fields).entries + 4)) ||
           (*(uint *)&(pSVar7->fields).entries <= uVar10)) {
          if ((*(byte *)(*(longlong *)
                          (Method_System_Collections_Generic_List_Enumerator<PanelName>_MoveNext__ +
                          0x18) + 0x12e) & 1) == 0) {
            FUN_180114120();
          }
          if (uVar1 != *(uint *)((longlong)&(pSVar7->fields).entries + 4)) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowInvalidOperationException(0x20);
          }
          return;
        }
        pSVar4 = (pSVar7->fields).buckets;
        if (pSVar4 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar9 = (longlong)(int)uVar10;
        if ((uint)pSVar4->max_length <= uVar10) break;
        uVar10 = uVar10 + 1;
        FrameWork_UIManager__UnloadPanel(__this,pSVar4->m_Items[lVar9],(MethodInfo *)0x0);
      }
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UIManager$$UnloadPanel @ 180771f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__UnloadPanel(FrameWork_UIManager_o *__this,int32_t name,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c451f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c451f = '\x01';
  }
  pSVar1 = (__this->fields).panelInstanceDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,name,puVar2);
    if (iVar3 < 0) {
      return;
    }
    pSVar1 = (__this->fields).panelInstanceDic;
    if ((pSVar1 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) &&
       (plVar4 = (longlong *)
                 System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                           (pSVar1,name,
                            Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                           ), plVar4 != (longlong *)0x0)) {
      (**(code **)(*plVar4 + 0x1f0))(plVar4,*(undefined8 *)(*plVar4 + 0x1f8));
      pSVar1 = (__this->fields).panelInstanceDic;
      if (pSVar1 != (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
        System_Collections_Generic_Dictionary<Int32Enum,_object>__Remove
                  (pSVar1,name,
                   Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_Remove__);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UIManager$$.ctor @ 180772070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager___ctor(FrameWork_UIManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_List_PanelName__o *pSVar2;
  System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *pSVar3;
  System_Collections_Generic_Queue_UIManager_CachUIInfo__o *pSVar4;
  FrameWork_UIManager_CachUIInfo_array *pFVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4521 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5441c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4521 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_PanelName__o *)
           FUN_18011e230(System_Collections_Generic_List<PanelName>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<PanelName>__ctor__);
  if (pSVar2 != (System_Collections_Generic_List_PanelName__o *)0x0) {
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0x1a,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,3,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,8,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,5,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0xb,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0xc,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0xd,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0xe,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0x10,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0x11,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0x18,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0x19,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0x46,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0x53,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0x51,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0x71,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0x70,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0x81,Method_System_Collections_Generic_List<PanelName>_Add__);
    System_Collections_Generic_List<ParticleSystemVertexStream>__Add
              (pSVar2,0x99,Method_System_Collections_Generic_List<PanelName>_Add__);
    (__this->fields).staticLoadList = pSVar2;
    pSVar3 = (System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *)
             FUN_18011e230(
                          System_Collections_Generic_Dictionary<PanelName,_Stack<PanelName>>_TypeInfo
                          );
    if (pSVar3 != (System_Collections_Generic_Dictionary_PanelName__Stack_PanelName___o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (
                   Method_System_Collections_Generic_Dictionary<PanelName,_Stack<PanelName>>__ctor__
                   + 0x18) + 0xc0);
      (*(code *)*puVar1)(pSVar3,0,0,puVar1);
      (__this->fields).__________ = pSVar3;
      pSVar2 = (System_Collections_Generic_List_PanelName__o *)
               FUN_18011e230(System_Collections_Generic_List<PanelName>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar2,Method_System_Collections_Generic_List<PanelName>__ctor__);
      (__this->fields)._9___________ = pSVar2;
      pSVar4 = (System_Collections_Generic_Queue_UIManager_CachUIInfo__o *)
               FUN_18011e230(System_Collections_Generic_Queue<UIManager_CachUIInfo>_TypeInfo);
      if (pSVar4 != (System_Collections_Generic_Queue_UIManager_CachUIInfo__o *)0x0) {
        puVar1 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Queue<UIManager_CachUIInfo>__ctor__ + 0x18)
                   + 0xc0);
        pFVar5 = (FrameWork_UIManager_CachUIInfo_array *)(*(code *)*puVar1)(puVar1);
        (pSVar4->fields)._array = pFVar5;
        (__this->fields).CacheTopUIQueue = pSVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UIManager$$<ShowCatchTopUI>b__24_0 @ 180772330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__<ShowCatchTopUI>b__24_0
               (FrameWork_UIManager_o *__this,int32_t _panelName,System_Object_array *prms,
               MethodInfo *method)

{
  FrameWork_UIManager__ShowCatchTopUI(__this,_panelName,true,prms,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.UIManager$$<ShowTopUI>b__27_0 @ 180772350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager__<ShowTopUI>b__27_0
               (FrameWork_UIManager_o *__this,int32_t _panelName,System_Object_array *prms,
               MethodInfo *method)

{
  FrameWork_UIManager__ShowTopUI(__this,_panelName,true,prms,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.UIManager.<>c__DisplayClass19_0$$<ShowPanel>b__0 @ 180772370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager_<>c__DisplayClass19_0__<ShowPanel>b__0
               (FrameWork_UIManager___c__DisplayClass19_0_o *__this,int32_t _panelName,
               System_Object_array *prms,MethodInfo *method)

{
  FrameWork_UIManager_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(__this_00,_panelName,(__this->fields).act,prms,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.UIManager.<>c__DisplayClass23_0$$<ShowPanel>b__0 @ 1807723a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UIManager_<>c__DisplayClass23_0__<ShowPanel>b__0
               (FrameWork_UIManager___c__DisplayClass23_0_o *__this,int32_t _panelName,
               System_Object_array *prms,MethodInfo *method)

{
  FrameWork_UIManager_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(__this_00,_panelName,(__this->fields).isTip,prms,(MethodInfo *)0x0)
  ;
  return;
}


// ==== FrameWork.UIManager$$GetPanel<TransitionPanel> @ 181caba20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TransitionPanel_o *
FrameWork_UIManager__GetPanel<TransitionPanel>
          (FrameWork_UIManager_o *__this,int32_t name,MethodInfo_1CABA20 *method)

{
  System_Collections_Generic_Dictionary_PanelName__BasePanel__o *pSVar1;
  undefined8 *puVar2;
  Il2CppClass *pIVar3;
  Il2CppClass *pIVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  TransitionPanel_o *pTVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pTVar8 = (TransitionPanel_o *)0x0;
  if (DAT_1826d5556 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5556 = '\x01';
  }
  pSVar1 = (__this->fields).panelInstanceDic;
  if (pSVar1 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0) {
LAB_181cabb6e:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_ContainsKey__ +
                0x18) + 0xc0) + 0x88);
  iVar5 = (*(code *)*puVar2)(pSVar1,name,puVar2);
  if (iVar5 < 0) {
    pTVar8 = (TransitionPanel_o *)0x0;
  }
  else {
    pSVar1 = (__this->fields).panelInstanceDic;
    if (pSVar1 == (System_Collections_Generic_Dictionary_PanelName__BasePanel__o *)0x0)
    goto LAB_181cabb6e;
    uVar6 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                      (pSVar1,name,
                       Method_System_Collections_Generic_Dictionary<PanelName,_BasePanel>_get_Item__
                      );
    pIVar3 = method->rgctx_data->_0_T;
    if (((pIVar3->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar3);
    }
    pIVar4 = method->rgctx_data->_0_T;
    if (((pIVar4->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar4);
    }
    lVar7 = FUN_18011e180(uVar6,pIVar4);
    if ((lVar7 != 0) &&
       (pTVar8 = (TransitionPanel_o *)FUN_18011e180(lVar7,pIVar3),
       pTVar8 == (TransitionPanel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(lVar7,pIVar3);
    }
  }
  return pTVar8;
}


