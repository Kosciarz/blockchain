#include "Block.hpp"
#include "Block.hpp"

#include <cstdint>
#include <string>
#include <ctime>

Block::Block(std::uint32_t index, const std::string& data)
    : m_Index{index}, m_Data{data}
{
    m_Nonce = -1;
    m_Time = std::time(nullptr);
}

std::string Block::Hash() const
{
    return m_Hash;
}

std::string Block::PrevHash() const
{
    return m_PrevHash;
}

void Block::SetPrevHash(std::string prevHash)
{
    m_PrevHash = prevHash;
}

void Block::MineBlock(const std::uint32_t difficulty)
{

}

std::string Block::CalculateHash() const
{

}
