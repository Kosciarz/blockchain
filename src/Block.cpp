#include "Block.hpp"

#include <cstdint>
#include <string>
#include <ctime>
#include <sstream>
#include <print>

#include <sha256.hpp>

Block::Block(std::uint32_t index, const std::string& data)
    : m_Index{index}, m_Data{data}
{
    m_Nonce = -1;
    m_Timestamp = std::time(nullptr);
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
    std::string baseStr(difficulty, '0');

    while (m_Hash.substr(0, difficulty) != baseStr)
    {
        m_Nonce++;
        m_Hash = CalculateHash();
    }
    std::println("Block mined: {}", m_Hash);
}

std::string Block::CalculateHash() const
{
    std::stringstream ss;
    ss << m_Index << m_Timestamp << m_Data << m_Nonce << m_PrevHash;
    return sha256(ss.str());
}
