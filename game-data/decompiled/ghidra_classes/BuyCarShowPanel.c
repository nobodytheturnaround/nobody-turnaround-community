// ==== BuyCarShowPanel$$HidePanel @ 18087ca40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyCarShowPanel__HidePanel(BuyCarShowPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4adf == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd748 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4adf = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xc6,(MethodInfo *)0x0);
  return;
}


// ==== BuyCarShowPanel$$ShowPanel @ 18087caf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyCarShowPanel__ShowPanel
               (BuyCarShowPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  ResTools_o *__this_01;
  intptr_t *piVar2;
  undefined8 uVar3;
  char cVar4;
  ItemCarConfig_o *pIVar5;
  System_String_o *name;
  System_Action_Sprite__o *action;
  undefined8 uVar6;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  int32_t local_res10 [2];
  undefined8 uVar9;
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
  
  if (DAT_1826c4aa9 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd758 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd75c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aa9 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pIVar7 = objs->m_Items[0];
    pIVar8 = (Il2CppObject *)0x0;
    if ((pIVar7 != (Il2CppObject *)0x0) && (pIVar7->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar8 = pIVar7;
    }
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar9 = 0;
    cVar4 = System_Number__TryParseInt32(pIVar8);
    if (cVar4 == '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar7 = STR__________270b1d8;
LAB_18087cd36:
      Log__Error(pIVar7,(MethodInfo *)0x0);
      return;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)) {
      pIVar5 = FrameWork_DataManager__GetCarConfig
                         (__this_00,(__this->fields)._curCarId,(MethodInfo *)0x0);
      if (pIVar5 == (ItemCarConfig_o *)0x0) {
        local_res10[0] = (__this->fields)._curCarId;
        uVar6 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar3 = STR______ID____0___________270b6c8;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        FUN_181694ea0(&local_48,uVar6);
        local_28 = (undefined4)local_48;
        uStack_24 = local_48._4_4_;
        uStack_20 = (undefined4)uStack_40;
        uStack_1c = uStack_40._4_4_;
        local_18 = (undefined4)local_38;
        uStack_14 = local_38._4_4_;
        uStack_10 = (undefined4)uStack_30;
        uStack_c = uStack_30._4_4_;
        pIVar7 = (Il2CppObject *)System_String__FormatHelper(0,uVar3,&local_28,0,uVar9);
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        goto LAB_18087cd36;
      }
      Extension__SetEnable<Bloom>
                ((UnityStandardAssets_ImageEffects_Bloom_o *)(__this->fields).carImage,false,
                 Method_Extension_SetEnable<Image>__);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar1->fields).m_ResTools;
        local_res10[0] = (pIVar5->fields).itemID;
        uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
        name = (System_String_o *)System_String__Concat(STR_car__270c288,uVar9,0);
        action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
        piVar2 = Method_BuyCarShowPanel_<ShowPanel>b__4_0__;
        (action->fields).super.super.method_ptr = *Method_BuyCarShowPanel_<ShowPanel>b__4_0__;
        (action->fields).super.super.method = (intptr_t)piVar2;
        (action->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_01 != (ResTools_o *)0x0) {
          ResTools__LoadSprite(__this_01,name,action,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyCarShowPanel$$OnEsc @ 18087cd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyCarShowPanel__OnEsc(BuyCarShowPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4a9e == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd750 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd754 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a9e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xc6,(MethodInfo *)0x0);
  return;
}


// ==== BuyCarShowPanel$$<ShowPanel>b__4_0 @ 18087ce30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyCarShowPanel__<ShowPanel>b__4_0
               (BuyCarShowPanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a79 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd760 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd764 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a79 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).carImage;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,s,0);
    Extension__SetEnable<Bloom>
              ((UnityStandardAssets_ImageEffects_Bloom_o *)(__this->fields).carImage,true,
               Method_Extension_SetEnable<Image>__);
  }
  return;
}


