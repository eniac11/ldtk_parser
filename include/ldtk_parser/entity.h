// JSON parser for ldtk project files
// Copyright (C) 2026. Hadley Epstein
//
// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU Lesser General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.
//
// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU Lesser General Public License for more details.
//
// You should have received a copy of the GNU Lesser General Public License
// along with this program.  If not, see <https://www.gnu.org/licenses/>.

#pragma once
#include <ldtk_parser/field.h>            // for IFieldInstance
#include <ldtk_parser/types.h>            // for TileRect

#include <uuid.h>                         // for uuid

#include <glm/vec2.hpp>                   // for ivec2, vec2

#include <beman/indirect/polymorphic.hpp> // for polymorphic

#include <cstdint>                        // for uint32_t
#include <vector>                         // for vector
#include <string>                         // for string


namespace ldtk {
    struct EntityDef;

    struct EntityInstance {
        uuid iid;
        std::string name;
        glm::ivec2 grid_position;
        glm::vec2 pivot;
        TileRect tile_rect;

        uint32_t entity_def_uid;
        const EntityDef* def;

        std::vector<beman::indirect::polymorphic<IFieldInstance>> fields;

    };
}