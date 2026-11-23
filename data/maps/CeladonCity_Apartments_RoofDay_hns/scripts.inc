CeladonCity_Apartments_RoofDay_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_Apartments_RoofDay_OnTransition
	.byte 0

CeladonCity_Apartments_RoofDay_OnTransition:
	call_if_set FLAG_DAY_POKEMON, CeladonCity_Apartments_RoofDay_EventScript_SetNight
	call_if_unset FLAG_DAY_POKEMON, CeladonCity_Apartments_RoofDay_EventScript_SetDay
	end

CeladonCity_Apartments_RoofDay_EventScript_SetNight::
	setmaplayoutindex LAYOUT_CELADON_CITY_APARTMENTS_ROOF_NIGHT_HNS
	return

CeladonCity_Apartments_RoofDay_EventScript_SetDay::
	setmaplayoutindex LAYOUT_CELADON_CITY_APARTMENTS_ROOF_DAY_HNS
	return

CeladonCity_Apartments_RoofDay_EventScript_Fisher::
	lock
    faceplayer
    msgbox AbsoliteFisher_Text_Intro, MSGBOX_YESNO
    goto_if_eq VAR_RESULT, FALSE, AbsoliteFisher_EventScript_Declined
    special ChoosePartyMon
    waitstate
    lock
    goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, AbsoliteFisher_EventScript_Declined
    specialvar VAR_RESULT, ScriptGetPartyMonSpecies
    goto_if_eq VAR_RESULT, SPECIES_ABSOL, AbsoliteFisher_EventScript_Correct
    msgbox AbsoliteFisher_Text_Wrong, MSGBOX_DEFAULT
    release
    end

AbsoliteFisher_EventScript_Correct::
    goto_if_set FLAG_DAY_POKEMON, AbsoliteFisher_EventScript_GiveAbsoliteZ
    checkitemspace ITEM_ABSOLITE
    goto_if_eq VAR_RESULT, FALSE, AbsoliteFisher_EventScript_BagFull
    msgbox AbsoliteFisher_Text_Received, MSGBOX_DEFAULT
    giveitem ITEM_ABSOLITE
    release
    end

AbsoliteFisher_EventScript_GiveAbsoliteZ::
    checkitemspace ITEM_ABSOLITE_Z
    goto_if_eq VAR_RESULT, FALSE, AbsoliteFisher_EventScript_BagFull
    msgbox AbsoliteFisher_Text_Received, MSGBOX_DEFAULT
    giveitem ITEM_ABSOLITE_Z
    release
    end

AbsoliteFisher_EventScript_BagFull::
    msgbox AbsoliteFisher_Text_BagFull, MSGBOX_DEFAULT
    release
    end

AbsoliteFisher_EventScript_Declined::
    msgbox AbsoliteFisher_Text_Declined, MSGBOX_DEFAULT
    release
    end

CeladonCity_Apartments_RoofDay_EventScript_Sign::
	msgbox CeladonMansionRoof_Text_Graffiti, MSGBOX_NPC
	end

AbsoliteFisher_Text_Intro:
	.string "My ABSOL and I share a very\n"
    .string "special bond. It loves me so much!\p"
    .string "I'd love to see an ABSOL that feels\n"
    .string "that same way about its TRAINER.\p"
    .string "Would you show me yours?$"

AbsoliteFisher_Text_Wrong:
    .string "That's not an ABSOL!\p"
    .string "I'd really like to meet yours!$"

AbsoliteFisher_Text_Received:
    .string "Wonderful! I can tell your ABSOL\n"
    .string "really cares about you!\p"
    .string "It reminds me of my own ABSOL!$"

AbsoliteFisher_Text_BagFull:
    .string "Your BAG is full!\p"
    .string "Come back when you have room.$"

AbsoliteFisher_Text_Declined:
    .string "No worries! Perhaps another time.$"

CeladonMansionRoof_Text_Graffiti:
	.string "There's graffiti on the wall…\p"
	.string "{PLAYER} added a moustache!$"
