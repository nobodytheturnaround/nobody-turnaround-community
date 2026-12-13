// ==== SmallGame.EventAnimator$$get_SP @ 18048cca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_EventAnimator_o * SmallGame_EventAnimator__get_SP(MethodInfo *method)

{
  SmallGame_EventAnimator_o *pSVar1;
  System_Collections_Generic_List_BrickAnimator__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34bc = '\x01';
  }
  if (SmallGame_EventAnimator_TypeInfo->static_fields->_event == (SmallGame_EventAnimator_o *)0x0) {
    pSVar1 = (SmallGame_EventAnimator_o *)FUN_18011e230();
    SmallGame_EventAnimator_TypeInfo->static_fields->_event = pSVar1;
    pSVar1 = SmallGame_EventAnimator_TypeInfo->static_fields->_event;
    if (pSVar1 == (SmallGame_EventAnimator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c3453 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21350 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21354 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3453 = '\x01';
    }
    pSVar2 = (System_Collections_Generic_List_BrickAnimator__o *)
             FUN_18011e230(System_Collections_Generic_List<BrickAnimator>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar2,Method_System_Collections_Generic_List<BrickAnimator>__ctor__);
    (pSVar1->fields).animators = pSVar2;
  }
  return SmallGame_EventAnimator_TypeInfo->static_fields->_event;
}


// ==== SmallGame.EventAnimator$$Init @ 18048cdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_EventAnimator__Init(SmallGame_EventAnimator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BrickAnimator__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3453 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3453 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BrickAnimator__o *)
           FUN_18011e230(System_Collections_Generic_List<BrickAnimator>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BrickAnimator>__ctor__);
  (__this->fields).animators = pSVar1;
  return;
}


// ==== SmallGame.EventAnimator$$AddAnimator @ 18048ce90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_EventAnimator__AddAnimator
               (SmallGame_EventAnimator_o *__this,BrickAnimator_o *anima,int32_t start,int32_t end,
               MethodInfo *method)

{
  System_Collections_Generic_List_BrickAnimator__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c349d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21344 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c349d = '\x01';
  }
  pSVar1 = (__this->fields).animators;
  if (pSVar1 != (System_Collections_Generic_List_BrickAnimator__o *)0x0) {
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar1,anima,Method_System_Collections_Generic_List<BrickAnimator>_Add__);
    if (anima != (BrickAnimator_o *)0x0) {
      (anima->fields).start = start;
      (anima->fields).end = end;
      BrickAnimator__Init(anima,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGame.EventAnimator$$ClearAnimator @ 18048cf50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_EventAnimator__ClearAnimator(SmallGame_EventAnimator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_BrickAnimator__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c349e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2134c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c349e = '\x01';
  }
  pSVar3 = (__this->fields).animators;
  if (pSVar3 == (System_Collections_Generic_List_BrickAnimator__o *)0x0) {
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


// ==== SmallGame.EventAnimator$$OrderPlayAnimator @ 18048cff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_EventAnimator__OrderPlayAnimator
               (SmallGame_EventAnimator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BrickAnimator__o *pSVar1;
  BrickAnimator_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2135c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34be = '\x01';
  }
  pSVar1 = (__this->fields).animators;
  if (pSVar1 != (System_Collections_Generic_List_BrickAnimator__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return;
    }
    __this_00 = ((pSVar1->fields)._items)->m_Items[0];
    System_Collections_Generic_List<SerieData>__RemoveAt
              (pSVar1,0,Method_System_Collections_Generic_List<BrickAnimator>_RemoveAt__);
    if (__this_00 != (BrickAnimator_o *)0x0) {
      BrickAnimator__Show(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGame.EventAnimator$$PlayEnd @ 18048d0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_EventAnimator__PlayEnd(SmallGame_EventAnimator_o *__this,MethodInfo *method)

{
  SmallGame_EventAnimator__OrderPlayAnimator(__this,(MethodInfo *)0x0);
  return;
}


