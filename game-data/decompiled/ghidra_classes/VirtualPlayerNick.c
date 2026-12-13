// ==== LOLMini.VirtualPlayerNick$$GetRandomNick @ 180ed07a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
LOLMini_VirtualPlayerNick__GetRandomNick(int32_t num,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  System_String_o *pSVar2;
  char cVar3;
  uint uVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c792b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57034 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c792b = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<string>__ctor__);
  if (0 < num) {
    if ((((LOLMini_VirtualPlayerNick_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_VirtualPlayerNick_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar1 = LOLMini_VirtualPlayerNick_TypeInfo->static_fields->nicks;
    if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) {
LAB_180ed091c:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (num <= (pSVar1->fields)._size) {
      do {
        do {
          if ((((LOLMini_VirtualPlayerNick_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LOLMini_VirtualPlayerNick_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar1 = LOLMini_VirtualPlayerNick_TypeInfo->static_fields->nicks;
          if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180ed091c;
          uVar4 = UnityEngine_Random__RandomRangeInt(0,(pSVar1->fields)._size,0);
          if ((uint)(pSVar1->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pSVar2 = ((pSVar1->fields)._items)->m_Items[(int)uVar4];
          if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180ed091c;
          cVar3 = System_Collections_Generic_List<Node>__Contains(pSVar5,pSVar2);
        } while (cVar3 != '\0');
        System_Collections_Generic_List<lossItemInfo>__Add(pSVar5,pSVar2);
        iVar6 = iVar6 + 1;
      } while (iVar6 < num);
    }
  }
  return pSVar5;
}


// ==== LOLMini.VirtualPlayerNick$$.cctor @ 180ed0930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_VirtualPlayerNick___cctor(MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7905 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5703c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7905 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e09c8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0cf8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0e18,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0a78,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e0168,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e0518,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26dfef0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0948,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e1218,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e03b8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_______26e13b0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1b98,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0340,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1c80,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26dfe18,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1978,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e03a0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0d00,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e18d8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1a88,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e08e8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0c78,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26dfc38,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e1400,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0ec0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0d98,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e0320,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_______26e15d0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR________26e0100,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0d78,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0370,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_______26e1b38,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0360,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26dfce0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e1a80,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0e10,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e17b0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0ff0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1b68,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dff20,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1698,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dfd28,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0ee8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dfc68,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e0d60,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26dfc30,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1410,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e11b0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e04c0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e0ec8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26dfc40,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0e88,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e1010,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e1950,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_________26e1ba8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_______26e1568,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1230,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26dffa0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0bc0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0b80,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dfcd0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e08f8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e12c0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1660,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e1098,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0f38,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e00a8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dfe08,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e1838,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0810,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0130,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1480,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0cc8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_________26e0b68,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1680,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0df0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1640,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26dffb8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0f30,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0390,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26dfd30,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dfd98,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0dc0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1970,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e04e8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dfea0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0908,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26dfcf8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0e38,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0a70,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0400,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e0db8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0a98,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dffe0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1290,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1000,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0d30,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26dfc88,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_______26e0f18,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1600,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e01a0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_________26e0c40,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0da0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e18f8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e1350,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1060,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e01a8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26dfec8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26dfc98,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e14d0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_________26e0428,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR__________26e00e0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e04b0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e19d8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_______26e0e78,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0c28,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1310,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e16e8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dfef8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e03d8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dfca8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0e50,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1918,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_________26e0ce8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR________26e0388,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0960,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0ed8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0b30,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_______26e0de8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e00b0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1a78,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e1760,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e1658,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0c60,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e0198,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0438,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1510,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e0018,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e1a90,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1170,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26dfdb0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e10a0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e0038,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e14c0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0eb8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR________26e02c8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e11d8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_______26e1840,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e1c70,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e0ac8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0820,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e10e8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_________26dfe70,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_______26e0c10,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e1518,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1a08,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0bf8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0b00,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0d28,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e08c8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1128,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0310,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e1bc0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26dfcc0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0d20,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0f00,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e09b0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e12f0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26dfc20,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e16f0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e09f0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1248,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e1a40,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_______26dfd48,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26dfdb8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1630,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_________26e0c20,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26dfc10,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_______26e19f8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e1498,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_________26e0410,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dfc90,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e0180,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e1538,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e1528,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26e0c48,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26dfcf0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0f20,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e0e58,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0f68,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_________26e10b0,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0510,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dfe88,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26dfdd8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0158,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e0ff8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR_____26e1ae8,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR____26dff28,Method_System_Collections_Generic_List<string>_Add__);
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,STR______26e1740,Method_System_Collections_Generic_List<string>_Add__);
  LOLMini_VirtualPlayerNick_TypeInfo->static_fields->nicks = pSVar1;
  return;
}


