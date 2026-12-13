// ==== TanBanPanel.<ShowPanel>d__4$$MoveNext @ 180019ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TanBanPanel_<ShowPanel>d__4__MoveNext(TanBanPanel__ShowPanel_d__4_o *__this,MethodInfo *method)

{
  FUN_1808029d0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== TanBanPanel$$OnInit @ 180802770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TanBanPanel__OnInit(TanBanPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  undefined8 local_18;
  undefined8 uStack_10;
  
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).mask;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = 0;
  uStack_10 = 0;
  (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
            (pUVar1,&local_18,(pUVar1->klass->vtable)._23_set_color.method);
  return;
}


// ==== TanBanPanel$$HidePanel @ 1808027c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TanBanPanel__HidePanel(TanBanPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c486a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c486a = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xb4,(MethodInfo *)0x0);
  return;
}


// ==== TanBanPanel$$ShowPanel @ 180802870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TanBanPanel__ShowPanel(TanBanPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  longlong *plStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  TanBanPanel_o *pTStack_50;
  System_Object_array *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c482e == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1bc + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c482e = '\x01';
  }
  local_78 = 0;
  plStack_70 = (longlong *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  pTStack_50 = __this;
  local_48 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180802962;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180802962:
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_78 = CONCAT44(local_78._4_4_,0xffffffff);
  local_98 = plVar2;
  plStack_70 = plVar2;
  FUN_181ca1430(&local_98,&local_78,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TanBanPanel_<ShowPanel>d__4>__
               );
  return;
}


