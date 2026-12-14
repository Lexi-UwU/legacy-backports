#include "MinecartCommandBlock.h"

#include "minecraft/network/packet/ContainerOpenPacket.h"
#include "minecraft/world/entity/item/MinecartContainer.h"
#include "minecraft/world/level/tile/ChestTile.h"
#include "minecraft/world/level/tile/Tile.h"

class Level;

MinecartCommandBlock::MinecartCommandBlock(Level* level) : MinecartContainer(level) {
    // 4J Stu - This function call had to be moved here from the Entity ctor to
    // ensure that the derived version of the function is called
    this->defineSynchedData();
}

MinecartCommandBlock::MinecartCommandBlock(Level* level, double x, double y, double z)
    : MinecartContainer(level, x, y, z) {
    // 4J Stu - This function call had to be moved here from the Entity ctor to
    // ensure that the derived version of the function is called
    this->defineSynchedData();
}

// 4J Added
int MinecartCommandBlock::getContainerType() {
    return ContainerOpenPacket::MINECART_CHEST;
}

void MinecartCommandBlock::destroy(DamageSource* source) {
    MinecartContainer::destroy(source);

    spawnAtLocation(Tile::chest_Id, 1, 0);
}

unsigned int MinecartCommandBlock::getContainerSize() { return 9 * 3; }

int MinecartCommandBlock::getType() { return TYPE_CHEST; }

Tile* MinecartCommandBlock::getDefaultDisplayTile() { return Tile::chest; }

int MinecartCommandBlock::getDefaultDisplayOffset() { return 8; }
