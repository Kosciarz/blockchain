#pragma once

#include <cstdint>
#include <string>
#include <ctime>

#include <nlohmann/json.hpp>

class Block
{
public:
    Block() = default;
    Block(const std::string& data);

    std::string Hash() const;
    std::string PrevHash() const;
    std::time_t Timestamp() const;
    std::int64_t Nonce() const;
    std::string Data() const;

    void SetPrevHash(std::string prevHash);

    void MineBlock(std::uint32_t s_Difficulty);

    friend void to_json(nlohmann::json& j, const Block& b);
    friend void from_json(const nlohmann::json& j, Block& b);

private:
    std::string CalculateHash() const;

private:
    std::string m_Hash;
    std::string m_PreviousHash;
    std::time_t m_Timestamp;
    std::int64_t m_Nonce;
    std::string m_Data;
};

void to_json(nlohmann::json& j, const Block& b);
void from_json(const nlohmann::json& j, Block& b);
