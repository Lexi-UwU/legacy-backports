#pragma once

#include "MinecartContainer.h"
#include "java/Class.h"
#include "minecraft/world/entity/item/MinecartContainer.h"

class Entity;
class Level;

class MinecartCommandBlock : public MinecartContainer {
public:
    eINSTANCEOF GetType() { return eTYPE_MINECART_COMMAND_BLOCK; };
    static Entity* create(Level* level) { return new MinecartCommandBlock(level); }

public:
    MinecartCommandBlock(Level* level);
    MinecartCommandBlock(Level* level, double x, double y, double z);

    // 4J added
    virtual int getContainerType();

    virtual void destroy(DamageSource* source);
    virtual unsigned int getContainerSize();
    virtual int getType();
    virtual Tile* getDefaultDisplayTile();
    virtual int getDefaultDisplayOffset();
};
