MamaHole_1F_MapScripts::
	.byte 0

@ ---------- BATALHA CONTRA MOTT ----------

MamaHole_1F_EventScript_Mott::
	trainerbattle_single TRAINER_GOBLIN_STORE_MOTT, MamaHole_1F_Text_MottIntro, MamaHole_1F_Text_MottDefeat
	msgbox MamaHole_1F_Text_MottPostBattle, MSGBOX_AUTOCLOSE
	end

MamaHole_1F_Text_MottIntro:
	.string "Mott intro$"

MamaHole_1F_Text_MottDefeat:
	.string "Mott lost$"

MamaHole_1F_Text_MottPostBattle:
	.string "Mott post battle$"