#include "BlockChain.hpp"

#include <cstdint>
#include <print>

#include "Block.hpp"

Blockchain::Blockchain(const std::uint32_t s_Difficulty)
    : m_Difficulty{s_Difficulty}
{
    m_Chain.emplace_back("Genesis block");
}

void Blockchain::AddBlock(Block newBlock)
{
    newBlock.SetPrevHash(m_Chain.back().Hash());
    newBlock.MineBlock(m_Difficulty);
    m_Chain.push_back(newBlock);
}

bool Blockchain::IsValid() const
{
    Block currentBlock;
    Block previousBlock;

    for (std::size_t i = 1; i < m_Chain.size(); ++i)
    {
        currentBlock = m_Chain[i];
        previousBlock = m_Chain[i - 1];

        if (previousBlock.Hash() != currentBlock.PrevHash())
        {
            std::println("Previous hashes are not equal");
            return false;
        }
    }

    return true;
}

nlohmann::json Blockchain::ToJSON() const
{
    using json = nlohmann::json;
    json blockchain = json::array();

    for (const auto& block : m_Chain)
        blockchain.push_back(block);
    return blockchain;
}
