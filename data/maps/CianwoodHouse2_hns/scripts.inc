CianwoodHouse2_hns_MapScripts::
	.byte 0

CianwoodHouse2_EventScript_Teacher::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTeacher, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse2_EventScript_Lass::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseLass, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse2_EventScript_Twin::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTwin, MSGBOX_DEFAULT
	giveitem ITEM_STARMINITE
	release
	end
	
CianwoodCity_Text_LugiaHouseTeacher:
	.string "You came from OLIVINE?\p"
	.string "Do you remember the four islands\n"
	.string "along the way?\p"
	.string "I heard that a mythical sea crea-\n"
	.string "ture is hiding in them.$"

CianwoodCity_Text_LugiaHouseLass:
	.string "I heard that you can only see it\n"
	.string "if you have a SILVER WING.\p"
	.string "It must have the same scent as\n"
	.string "the creature.$"

CianwoodCity_Text_LugiaHouseTwin:
	.string "I really like STARMIE!\p"
	.string "I have an extra STARMINITE, but\l"
	.string "you look like you could make\l"
	.string "better use of it than me!\p"
	.string "Here, take care of it!$"
