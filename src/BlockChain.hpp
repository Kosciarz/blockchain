#pragma once

#include <cstdint>
#include <vector>

#include "Block.hpp"

class BlockChain
{
public:
    BlockChain(std::uint32_t difficulty);

    void AddBlock(Block newBlock);

private:
    std::uint32_t m_Difficulty;
    std::vector<Block> m_Chain;
};
