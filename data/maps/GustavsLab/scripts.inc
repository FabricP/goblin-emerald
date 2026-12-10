GustavsLab_MapScripts::
	.byte 0

GustavsLab_EventScript_RandomEncounter::
	lock
	faceplayer
	goto_if_unset FLAG_GUSTAVS_LAB_ENCOUNTERS_UNLOCKED, GustavsLab_EventScript_EncountersLocked
	random 6
	goto_if_eq VAR_RESULT, 0, GustavsLab_EventScript_EncounterMagnemite5
	goto_if_eq VAR_RESULT, 1, GustavsLab_EventScript_EncounterMagnemite6
	goto_if_eq VAR_RESULT, 2, GustavsLab_EventScript_EncounterMagnemite7
	goto_if_eq VAR_RESULT, 3, GustavsLab_EventScript_EncounterPikachu
	goto_if_eq VAR_RESULT, 4, GustavsLab_EventScript_EncounterGrimer
	setwildbattle SPECIES_MEW, 2
	goto GustavsLab_EventScript_StartBattle

GustavsLab_EventScript_EncounterMagnemite5::
	setwildbattle SPECIES_MAGNEMITE, 5
	goto GustavsLab_EventScript_StartBattle

GustavsLab_EventScript_EncounterMagnemite6::
	setwildbattle SPECIES_MAGNEMITE, 6
	goto GustavsLab_EventScript_StartBattle

GustavsLab_EventScript_EncounterMagnemite7::
	setwildbattle SPECIES_MAGNEMITE, 7
	goto GustavsLab_EventScript_StartBattle

GustavsLab_EventScript_EncounterPikachu::
	setwildbattle SPECIES_PIKACHU, 5
	goto GustavsLab_EventScript_StartBattle

GustavsLab_EventScript_EncounterGrimer::
	setwildbattle SPECIES_GRIMER, 5

GustavsLab_EventScript_StartBattle::
	dowildbattle
	release
	end

GustavsLab_EventScript_EncountersLocked::
	release
	end
