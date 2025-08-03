#pragma once

#include <cstdint>
#include <string>
#include <ctime>

class Block
{
public:
    Block() = default;
    Block(const std::string& data);

    std::string Hash() const;
    std::string PrevHash() const;

    void SetPrevHash(std::string prevHash);

    void MineBlock(std::uint32_t s_Difficulty);

private:
    std::string CalculateHash() const;

private:
    std::string m_PrevHash;
    std::string m_Hash;
    std::int64_t m_Nonce;
    std::string m_Data;
    std::time_t m_Timestamp;
};
