#include "Block.hpp"

#include <cstdint>
#include <string>
#include <ctime>

Block::Block(std::uint32_t index, const std::string& data)
{
}

std::string Block::Hash() const
{
    return m_Hash;
}

std::string Block::PrevHash() const
{
    return m_PrevHash;
}

void Block::MineBlock(const std::uint32_t difficulty)
{

}

std::string Block::CalculateHash() const
{

}
