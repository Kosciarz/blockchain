#pragma once

#include <cstdint>
#include <vector>

#include "Block.hpp"

#include <nlohmann/json.hpp>

class Blockchain
{
public:
    Blockchain(std::uint32_t s_Difficulty);

    void AddBlock(Block newBlock);

    bool IsValid() const;

    nlohmann::json ToJSON() const;

private:
    std::uint32_t m_Difficulty;
    std::vector<Block> m_Chain;
};
