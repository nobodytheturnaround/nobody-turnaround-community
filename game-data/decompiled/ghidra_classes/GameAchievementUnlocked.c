// ==== GameAchievementUnlocked.<ShowPanel>d__3$$MoveNext @ 1800185b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameAchievementUnlocked_<ShowPanel>d__3__MoveNext
               (GameAchievementUnlocked__ShowPanel_d__3_o *__this,MethodInfo *method)

{
  FUN_180787c80(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GameAchievementUnlocked$$OnInit @ 1807879a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameAchievementUnlocked__OnInit(GameAchievementUnlocked_o *__this,MethodInfo *method)

{
  GameAchievementUnlockedViewCom_o *pGVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25464 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44e3 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.panelType = 2;
  pGVar1 = (GameAchievementUnlockedViewCom_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,
                      Method_UnityEngine_Component_GetComponent<GameAchievementUnlockedViewCom>__);
  (__this->fields).viewCom = pGVar1;
  return;
}


// ==== GameAchievementUnlocked$$ShowPanel @ 180787a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameAchievementUnlocked__ShowPanel
               (GameAchievementUnlocked_o *__this,System_Object_array *objs,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  GameAchievementUnlocked_o *local_20;
  System_Object_array *local_18;
  undefined8 local_10;
  
  if (DAT_1826c450a == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2546c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c450a = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180787afa;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180787afa:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c203e0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameAchievementUnlocked_<ShowPanel>d__3>__
               );
  return;
}


// ==== GameAchievementUnlocked$$<ShowPanel>b__3_0 @ 180787b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameAchievementUnlocked__<ShowPanel>b__3_0
               (GameAchievementUnlocked_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  GameAchievementUnlockedViewCom_o *pGVar1;
  char cVar2;
  UnityEngine_UI_Image_o *pUVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c448d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25474 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c448d = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pGVar1 = (__this->fields).viewCom;
  if (pGVar1 != (GameAchievementUnlockedViewCom_o *)0x0) {
    pUVar3 = GameAchievementUnlockedViewCom__get_UPic_Image(pGVar1,(MethodInfo *)0x0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar3,0,0);
    if (cVar2 != '\0') {
      return;
    }
    pGVar1 = (__this->fields).viewCom;
    if ((pGVar1 != (GameAchievementUnlockedViewCom_o *)0x0) &&
       (pUVar3 = GameAchievementUnlockedViewCom__get_UPic_Image(pGVar1,(MethodInfo *)0x0),
       pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(pUVar3,s,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


