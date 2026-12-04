#include "global.h"
#include "test/battle.h"

SINGLE_BATTLE_TEST("Ghost Game sets Trick Room when its user faints")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET) { HP(1); Ability(ABILITY_SPIRIT_ATTACHMENT); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(opponent, MOVE_SCRATCH); }
    } SCENE {
        ABILITY_POPUP(player, ABILITY_SPIRIT_ATTACHMENT);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_SCRATCH, opponent);
        ABILITY_POPUP(player, ABILITY_SPIRIT_ATTACHMENT);
        ANIMATION(ANIM_TYPE_GENERAL, B_ANIM_TRICK_ROOM, player);
        MESSAGE("Trick Room is set for a couple turns!");
        MESSAGE("Wobbuffet fainted!");
    } THEN {
        EXPECT(gFieldStatuses & STATUS_FIELD_TRICK_ROOM);
        EXPECT(gFieldTimers.trickRoomTimer > 0);
    }
}
