#include "Block.hpp"

#include <cstdint>
#include <string>
#include <ctime>
#include <sstream>
#include <print>

#include <sha256.hpp>

Block::Block(const std::string& data)
    : m_Data{data}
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

void Block::MineBlock(const std::uint32_t s_Difficulty)
{
    std::string target(s_Difficulty, '0');

    while (m_Hash.substr(0, s_Difficulty) != target)
    {
        ++m_Nonce;
        m_Hash = CalculateHash();
    }
    std::println("Block mined: {}", m_Hash);
}

std::string Block::CalculateHash() const
{
    std::stringstream ss;
    ss << m_PrevHash << m_Timestamp << m_Nonce << m_Data;
    return sha256(ss.str());
}
