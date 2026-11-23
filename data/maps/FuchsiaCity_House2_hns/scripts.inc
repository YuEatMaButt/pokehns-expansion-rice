FuchsiaCity_House2_hns_MapScripts::
	.byte 0

FuchsiaCity_House2_EventScript_Granddaughter::	
	Carvanha_EventScript_Check::
    lock
    faceplayer
    msgbox Carvanha_Text_Intro, MSGBOX_YESNO
    goto_if_eq VAR_RESULT, FALSE, Carvanha_EventScript_Declined
    special ChoosePartyMon
    waitstate
    lock
    goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, Carvanha_EventScript_Declined
    specialvar VAR_RESULT, ScriptGetPartyMonSpecies
    goto_if_eq VAR_RESULT, SPECIES_CARVANHA, Carvanha_EventScript_Correct
    msgbox Carvanha_Text_Wrong, MSGBOX_DEFAULT
    release
    end

Carvanha_EventScript_Correct::
    checkitemspace ITEM_SHARPEDONITE
    goto_if_eq VAR_RESULT, FALSE, Carvanha_EventScript_BagFull
    msgbox Carvanha_Text_Received, MSGBOX_DEFAULT
	giveitem ITEM_SHARPEDONITE
    release
    end

Carvanha_EventScript_BagFull::
    msgbox Carvanha_Text_BagFull, MSGBOX_DEFAULT
    release
    end

Carvanha_EventScript_Declined::
    msgbox Carvanha_Text_Declined, MSGBOX_DEFAULT
    release
    end

FuchsiaCity_House2_EventScript_Photo::
	msgbox FuchsiaCity_House2_Text_WardenPhoto, MSGBOX_NPC
	end

Carvanha_Text_Intro:
    .string "I have a POKéMON out back that\n"
    .string "I've raised since it was little.\p"
    .string "If you can show me its pre-evolved\n"
    .string "form, I'll give you\p"
    .string "something special!$"

Carvanha_Text_Wrong:
    .string "That's not it!\p"
    .string "Show me what I asked and I'll make\n"
    .string "it worth your while!$"

Carvanha_Text_Received:
    .string "That's it! A CARVANHA!\p"
    .string "Just as promised, here's something\n"
    .string "special for you!$"

Carvanha_Text_BagFull:
    .string "Your BAG is full!\p"
    .string "Come back when you have room.$"

Carvanha_Text_Declined:
    .string "No rush! Come back when you're\n"
    .string "ready to show me one.$"

FuchsiaCity_House2_Text_WardenPhoto:
	.string "It's a photo of a grinning old man\n"
	.string "who's surrounded by POKéMON.$"

FuchsiaCity_House2_Text_SafariZonePhoto:
	.string "It's a photo of a huge grassy plain\n"
	.string "with rare POKéMON frolicking in it.$"
