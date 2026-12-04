ScythersLair_1F_MapScripts::
	.byte 0


@ ---------- INTERAÇÃO COM O SCYTHER ----------

ScythersLair_1F_EventScript_Scyther::
	clearflag FLAG_HIDE_FB_SCLAIR
	addobject LOCALID_SCYTHERSLAIR_FABAS
	applymovement LOCALID_SCYTHERSLAIR_FABAS, Common_Movement_ExclamationMark
	waitmovement 0
	delay 60
	applymovement LOCALID_SCYTHERSLAIR_FABAS, ScythersLair_1F_Movement_Fabas
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
	waitmovement 0
	msgbox ScythersLair_1F_Text_FabasThanks, MSGBOX_NPC
	trainerbattle_single TRAINER_SCYTHERS_LAIR_FABAS, ScythersLair_1F_Text_FabasIntro, ScythersLair_1F_Text_FabasDefeat, ScythersLair_1F_EventScript_FabasPostBattle
	end

ScythersLair_1F_Movement_Fabas::
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	step_end

ScythersLair_1F_Text_FabasThanks:
	.string "Ohh, there you are!$"

ScythersLair_1F_Text_FabasIntro:
	.string "INTRO TEXT$"

ScythersLair_1F_Text_FabasDefeat:
	.string "DEFEAT TEXT$"

ScythersLair_1F_EventScript_FabasPostBattle::
	msgbox ScythersLair_1F_Text_Debug, MSGBOX_NPC
	end

ScythersLair_1F_Text_Debug:
	.string "DEBUG TEXT$"