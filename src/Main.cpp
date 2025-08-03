#include <print>
#include <format>

#include "BlockChain.hpp"

static constexpr auto s_Difficulty = 4;

int main()
{
    Blockchain blockchain{s_Difficulty};

    for (std::uint32_t i = 1; i <= 3; ++i)
    {
        std::println("Mining block {}...", i);
        blockchain.AddBlock(Block{std::format("Block {} data", i)});
    }

    std::println("\nBlockchain is valid: {}", blockchain.IsValid());
    std::println("\n{}", blockchain.ToJSON().dump(4));
}
