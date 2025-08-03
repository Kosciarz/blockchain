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
    return m_PreviousHash;
}

std::time_t Block::Timestamp() const
{
    return m_Timestamp;
}

std::int64_t Block::Nonce() const
{
    return m_Nonce;
}

std::string Block::Data() const
{
    return m_Data;
}

void Block::SetPrevHash(std::string prevHash)
{
    m_PreviousHash = prevHash;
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
    ss << m_PreviousHash << m_Timestamp << m_Nonce << m_Data;
    return sha256(ss.str());
}

void to_json(nlohmann::json& j, const Block& b)
{
    j = nlohmann::json{
        {"hash", b.m_Hash},
        {"previousHash", b.m_PreviousHash},
        {"timestamp", b.m_Timestamp},
        {"nonce", b.m_Nonce},
        {"data", b.m_Data}};
}

void from_json(const nlohmann::json& j, Block& b)
{
    j.at("hash").get_to(b.m_Hash);
    j.at("previousHash").get_to(b.m_PreviousHash);
    j.at("timestamp").get_to(b.m_Timestamp);
    j.at("nonce").get_to(b.m_Nonce);
    j.at("data").get_to(b.m_Data);
}
