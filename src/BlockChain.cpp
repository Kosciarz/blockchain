#include "BlockChain.hpp"

#include <cstdint>

#include "Block.hpp"

BlockChain::BlockChain(const std::uint32_t difficulty)
    : m_Difficulty{difficulty}
{
    m_Chain.emplace_back(0, "Genesis block");
}

void BlockChain::AddBlock(Block newBlock)
{
    newBlock.SetPrevHash(m_Chain.back().Hash());
    newBlock.MineBlock(m_Difficulty);
    m_Chain.push_back(newBlock);
}
