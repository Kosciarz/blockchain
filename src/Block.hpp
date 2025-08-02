#pragma once

#include <cstdint>
#include <string>
#include <ctime>

class Block
{
public:
    Block(std::uint32_t index, const std::string& data);

    std::string Hash() const;
    std::string PrevHash() const;

    void SetPrevHash(std::string prevHash);

    void MineBlock(std::uint32_t difficulty);

private:
    std::string CalculateHash() const;

private:
    std::uint32_t m_Index;
    std::int64_t m_Nonce;
    std::string m_Data;
    std::string m_Hash;
    std::string m_PrevHash;
    std::time_t m_Timestamp;
};
