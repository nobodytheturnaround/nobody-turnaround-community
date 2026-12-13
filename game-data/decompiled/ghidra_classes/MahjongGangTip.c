// ==== MahjongGangTip$$Show @ 180704ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongGangTip__Show
               (MahjongGangTip_o *__this,System_Collections_Generic_List_Card__o *list,
               MethodInfo *method)

{
  ScrollView_LoopScrollView_o *pSVar1;
  System_Collections_Generic_List_Card__o *pSVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31208 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3120c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42ac = '\x01';
  }
  (__this->fields)._list = list;
  pSVar1 = (__this->fields).loopScrollView;
  lVar4 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
  puVar3 = Method_MahjongGangTip_ItemUpdate__;
  *(undefined8 *)(lVar4 + 0x10) = *Method_MahjongGangTip_ItemUpdate__;
  *(undefined8 **)(lVar4 + 0x28) = puVar3;
  *(MahjongGangTip_o **)(lVar4 + 0x20) = __this;
  if (pSVar1 != (ScrollView_LoopScrollView_o *)0x0) {
    (*(pSVar1->klass->vtable)._7_Init.methodPtr)
              (pSVar1,lVar4,(pSVar1->klass->vtable)._7_Init.method);
    pSVar1 = (__this->fields).loopScrollView;
    pSVar2 = (__this->fields)._list;
    if ((pSVar2 != (System_Collections_Generic_List_Card__o *)0x0) &&
       (pSVar1 != (ScrollView_LoopScrollView_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000180704bb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pSVar1->klass->vtable)._12_ShowList.methodPtr)
                (pSVar1,(ulonglong)(uint)(pSVar2->fields)._size,
                 (pSVar1->klass->vtable)._12_ShowList.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MahjongGangTip$$ItemUpdate @ 180704bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongGangTip__ItemUpdate
               (MahjongGangTip_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_Card__o *pSVar2;
  SiChuanMahjongPanel_o *pSVar3;
  byte bVar4;
  undefined8 *puVar5;
  char cVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  System_Collections_Generic_List_Sprite__o *pSVar12;
  UnityEngine_Sprite_o *pUVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pUVar13 = (UnityEngine_Sprite_o *)0x0;
  if (DAT_1826c4237 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31200 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31204 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4237 = '\x01';
  }
  lVar7 = FUN_18011e230(MahjongGangTip_<>c__DisplayClass5_0_TypeInfo);
  if (lVar7 == 0) goto LAB_180704e47;
  *(MahjongGangTip_o **)(lVar7 + 0x10) = __this;
  pSVar2 = (__this->fields)._list;
  if (pSVar2 == (System_Collections_Generic_List_Card__o *)0x0) goto LAB_180704e47;
  if ((uint)(pSVar2->fields)._size <= (uint)index) goto LAB_180704e3f;
  bVar1 = ((pSVar2->fields)._items)->m_Items[index].fields._value;
  *(byte *)(lVar7 + 0x18) = bVar1;
  bVar4 = bVar1 >> 4;
  if (bVar4 == 1) {
    pSVar3 = (__this->fields).siChuanMahjongPanel;
    if (pSVar3 == (SiChuanMahjongPanel_o *)0x0) goto LAB_180704e47;
    pSVar12 = (pSVar3->fields).tongSps;
LAB_180704cdd:
    if (pSVar12 == (System_Collections_Generic_List_Sprite__o *)0x0) goto LAB_180704e47;
    if ((uint)(pSVar12->fields)._size <= (bVar1 & 0xf) - 1) {
LAB_180704e3f:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar13 = ((pSVar12->fields)._items)->m_Items[(ulonglong)(bVar1 & 0xf) - 1];
  }
  else {
    if (bVar4 == 2) {
      pSVar3 = (__this->fields).siChuanMahjongPanel;
      if (pSVar3 == (SiChuanMahjongPanel_o *)0x0) goto LAB_180704e47;
      pSVar12 = (pSVar3->fields).tiaoSps;
      goto LAB_180704cdd;
    }
    if (bVar4 == 3) {
      pSVar3 = (__this->fields).siChuanMahjongPanel;
      if (pSVar3 == (SiChuanMahjongPanel_o *)0x0) goto LAB_180704e47;
      pSVar12 = (pSVar3->fields).wanSps;
      goto LAB_180704cdd;
    }
  }
  if (go != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar9 = (*DAT_1826cbf40)(go);
    if (lVar9 != 0) {
      lVar9 = UnityEngine_Transform__Find(lVar9,STR_MahjongPic_Pattern_2736b98,0);
      if (lVar9 != 0) {
        lVar9 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar9,Method_UnityEngine_Component_GetComponent<Image>__);
        if (lVar9 != 0) {
          UnityEngine_UI_Image__set_sprite(lVar9,pUVar13,0);
          lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                            (go,Method_UnityEngine_GameObject_GetComponent<Button>__);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar6 = UnityEngine_Object__op_Equality(lVar9,0,0);
          if (cVar6 != '\0') {
            lVar9 = UnityEngine_GameObject__AddComponent<object>
                              (go,Method_UnityEngine_GameObject_AddComponent<Button>__);
          }
          if ((lVar9 != 0) && (*(longlong *)(lVar9 + 0xf8) != 0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar9 + 0xf8),0);
            lVar9 = *(longlong *)(lVar9 + 0xf8);
            lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar5 = Method_MahjongGangTip_<>c__DisplayClass5_0_<ItemUpdate>b__0__;
            *(undefined8 *)(lVar10 + 0x10) =
                 *Method_MahjongGangTip_<>c__DisplayClass5_0_<ItemUpdate>b__0__;
            *(undefined8 **)(lVar10 + 0x28) = puVar5;
            *(longlong *)(lVar10 + 0x20) = lVar7;
            if (lVar9 != 0) {
              UnityEngine_Events_UnityEvent__AddListener(lVar9,lVar10,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180704e47:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MahjongGangTip.<>c__DisplayClass5_0$$<ItemUpdate>b__0 @ 180704e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongGangTip_<>c__DisplayClass5_0__<ItemUpdate>b__0
               (MahjongGangTip___c__DisplayClass5_0_o *__this,MethodInfo *method)

{
  MahjongGangTip_o *pMVar1;
  SiChuanMahjongPanel_o *__this_00;
  
  pMVar1 = (__this->fields).__4__this;
  if ((pMVar1 == (MahjongGangTip_o *)0x0) ||
     (__this_00 = (pMVar1->fields).siChuanMahjongPanel, __this_00 == (SiChuanMahjongPanel_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SiChuanMahjongPanel__Gang
            (__this_00,(Mahjong_Card_o)(__this->fields).card.fields._value,(MethodInfo *)0x0);
  return;
}


